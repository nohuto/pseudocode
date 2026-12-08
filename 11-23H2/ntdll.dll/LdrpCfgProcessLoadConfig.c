/*
 * XREFs of LdrpCfgProcessLoadConfig
 * Callers:
 *     AvrfMiniLoadDll
 *     LdrpProcessMappedModule
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     LdrControlFlowGuardEnforced
 *     LdrpAddLoadConfigFptrToBatch
 *     LdrpIsModuleUnderSystem32
 *     LdrpMakePermanentImageCommit
 *     memset$thunk$772440563353939046
 *     qsort
 *     RtlpImageDirectoryEntryToDataEx
 *     ZwProtectVirtualMemory
 */

int __fastcall LdrpCfgProcessLoadConfig(__int64 a1, PIMAGE_NT_HEADERS a2, __int64 a3)
{
  void (__fastcall **v6)(unsigned __int64); // r12
  void (__fastcall **v7)(); // r13
  char *v8; // rdx
  size_t v9; // r14
  int v10; // ecx
  int v11; // esi
  NTSTATUS v12; // eax
  __int64 v13; // r8
  size_t v14; // rsi
  unsigned int v15; // ecx
  __int64 v16; // rdx
  int result; // eax
  __int64 v18; // rdx
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // r9
  int v22; // r15d
  __int64 v23; // rdx
  __int64 v24; // r9
  __int64 v25; // rdx
  __int64 v26; // r9
  _OWORD *v27; // rbx
  PVOID v28; // r8
  int v29; // esi
  size_t NumOfElements; // [rsp+30h] [rbp-99h] BYREF
  __int64 v31; // [rsp+38h] [rbp-91h] BYREF
  ULONG NewProtection; // [rsp+40h] [rbp-89h] BYREF
  ULONG_PTR RegionSize; // [rsp+48h] [rbp-81h] BYREF
  PVOID BaseAddress; // [rsp+50h] [rbp-79h] BYREF
  void (__fastcall **v35)(unsigned __int64); // [rsp+58h] [rbp-71h] BYREF
  void (__fastcall **v36)(); // [rsp+60h] [rbp-69h] BYREF
  void (__fastcall **v37)(); // [rsp+68h] [rbp-61h] BYREF
  void (__fastcall **v38)(unsigned __int64); // [rsp+70h] [rbp-59h] BYREF
  char (__fastcall **v39)(__int64); // [rsp+78h] [rbp-51h]
  _OWORD Base[6]; // [rsp+80h] [rbp-49h] BYREF

  v39 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  memset_thunk_772440563353939046(Base, 0, 0x60uLL);
  NumOfElements = 0LL;
  v9 = 0LL;
  if ( !a3 || *(_DWORD *)a3 < 0x94u )
  {
    return 0;
  }
  v10 = (LdrpPolicyBits & 4 | 0x7B) << 8;
  v11 = (v10 | 0x8000) & *(unsigned __int16 *)(a3 + 78);
  *(_DWORD *)(a1 + 280) = v11;
  if ( (v11 & v10) != 0 && LdrpIsModuleUnderSystem32(a1) )
  {
    if ( a1 == LdrpImageEntry )
    {
      v29 = v11 | 0x200;
    }
    else
    {
      v29 = v11 | 0x100;
    }
    *(_DWORD *)(a1 + 280) = v29;
  }
  if ( (*(_DWORD *)(a3 + 144) & 0x1000) != 0
    && (*(_DWORD *)(a1 + 104) |= 0x8000u, (*(_DWORD *)(a3 + 144) & 0x2000) != 0) )
  {
    v12 = RtlpImageDirectoryEntryToDataEx(*(_QWORD *)(a1 + 48), 1, 0xDu, (unsigned int *)&v38, &v31);
    v13 = v31;
    v14 = 0LL;
    if ( v12 < 0 )
    {
      v13 = 0LL;
    }
    if ( v13 )
    {
      v8 = (char *)&a2->OptionalHeader + a2->FileHeader.SizeOfOptionalHeader;
      v15 = 0;
      if ( a2->FileHeader.NumberOfSections )
      {
        while ( (unsigned int)(*(_DWORD *)(v13 + 12) - *((_DWORD *)v8 + 3)) >= *((_DWORD *)v8 + 2) )
        {
          ++v15;
          v8 += 40;
          if ( v15 >= a2->FileHeader.NumberOfSections )
          {
            goto LABEL_14;
          }
        }
        BaseAddress = (PVOID)(*(_QWORD *)(a1 + 48) + *((unsigned int *)v8 + 3));
        RegionSize = *((unsigned int *)v8 + 2);
        LdrpMakePermanentImageCommit((__int64)BaseAddress, RegionSize);
        ZwProtectVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 2u, &NewProtection);
      }
    }
  }
  else
  {
    v14 = 0LL;
  }
LABEL_14:
  if ( (*(_DWORD *)(a3 + 144) & 0x1000000) != 0 )
  {
    v31 = *(_QWORD *)(a3 + 304);
    result = LdrpAddLoadConfigFptrToBatch(
               (__int64)Base,
               (__int64)v8,
               &NumOfElements,
               a1,
               (unsigned __int64 *)&v31,
               (__int64)LdrpCgRoutineCallback);
    if ( result < 0 )
    {
      return result;
    }
    v9 = NumOfElements;
    v39 = (char (__fastcall **)(__int64))v31;
  }
  if ( LdrControlFlowGuardEnforced()
    && (a2->OptionalHeader.DllCharacteristics & 0x4000) != 0
    && (*(_DWORD *)(a3 + 144) & 0x100) != 0 )
  {
    v38 = *(void (__fastcall ***)(unsigned __int64))(a3 + 112);
    result = LdrpAddLoadConfigFptrToBatch(
               (__int64)Base,
               v16,
               &NumOfElements,
               a1,
               (unsigned __int64 *)&v38,
               (__int64)LdrpCfgCheckRoutineCallback);
    if ( result < 0 )
    {
      return result;
    }
    v31 = *(_QWORD *)(a3 + 120);
    result = LdrpAddLoadConfigFptrToBatch(
               (__int64)Base,
               v18,
               &NumOfElements,
               v19,
               (unsigned __int64 *)&v31,
               (__int64)LdrpCfgDispatchRoutineCallback);
    if ( result < 0 )
    {
      return result;
    }
    v22 = 1;
    if ( *(_DWORD *)a3 >= 0x130u )
    {
      v35 = *(void (__fastcall ***)(unsigned __int64))(a3 + 280);
      result = LdrpAddLoadConfigFptrToBatch(
                 (__int64)Base,
                 v20,
                 &NumOfElements,
                 v21,
                 (unsigned __int64 *)&v35,
                 (__int64)LdrpXfgCheckRoutineCallback);
      if ( result < 0 )
      {
        return result;
      }
      v36 = *(void (__fastcall ***)())(a3 + 288);
      result = LdrpAddLoadConfigFptrToBatch(
                 (__int64)Base,
                 v23,
                 &NumOfElements,
                 v24,
                 (unsigned __int64 *)&v36,
                 (__int64)LdrpXfgDispatchRoutineCallback);
      if ( result < 0 )
      {
        return result;
      }
      v37 = *(void (__fastcall ***)())(a3 + 296);
      result = LdrpAddLoadConfigFptrToBatch(
                 (__int64)Base,
                 v25,
                 &NumOfElements,
                 v26,
                 (unsigned __int64 *)&v37,
                 (__int64)LdrpXfgTableDispatchRoutineCallback);
      if ( result < 0 )
      {
        return result;
      }
    }
    v7 = (void (__fastcall **)())v31;
    v6 = v38;
    v9 = NumOfElements;
  }
  else
  {
    v22 = 0;
  }
  qsort(Base, v9, 0x10uLL, (_CoreCrtNonSecureSearchSortCompareFunction)LdrpSortLoadConfigFptrs);
  if ( !v9 )
  {
LABEL_31:
    if ( v22
      && (!v6
       || *v6 != LdrpValidateUserCallTarget && *v6 != LdrpValidateUserCallTargetES
       || v7 && *v7 != LdrpDispatchUserCallTarget && *v7 != LdrpDispatchUserCallTargetES
       || v35
       && *v35 != LdrpValidateUserCallTarget
       && *v35 != LdrpValidateUserCallTargetES
       && (char *)*v35 != (char *)LdrpValidateUserCallTargetXFG
       || v36
       && *v36 != LdrpDispatchUserCallTarget
       && *v36 != LdrpDispatchUserCallTargetES
       && *v36 != LdrpDispatchUserCallTargetXFG
       || v37
       && *v37 != LdrpDispatchUserCallTarget
       && *v37 != LdrpDispatchUserCallTargetES
       && *v37 != LdrpTableDispatchUserCallTargetXFG)
      || v39 && *v39 != LdrpCgLogFailure )
    {
      return -1073741762;
    }
    return 0;
  }
  while ( 1 )
  {
    RegionSize = 8LL;
    v27 = &Base[v14];
    BaseAddress = *(PVOID *)v27;
    result = ZwProtectVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 4u, &NewProtection);
    if ( result < 0 )
    {
      return result;
    }
    v28 = *(PVOID *)v27;
    do
    {
      (*((void (__fastcall **)(PVOID, _QWORD))v27 + 1))(v28, *(unsigned int *)(a3 + 144));
      ++v14;
      ++v27;
      if ( v14 >= v9 )
      {
        break;
      }
      v28 = *(PVOID *)v27;
    }
    while ( *(_QWORD *)v27 + 8LL <= (unsigned __int64)BaseAddress + RegionSize );
    result = ZwProtectVirtualMemory(
               (HANDLE)0xFFFFFFFFFFFFFFFFLL,
               &BaseAddress,
               &RegionSize,
               NewProtection,
               &NewProtection);
    if ( result < 0 )
    {
      return result;
    }
    if ( v14 >= v9 )
    {
      goto LABEL_31;
    }
  }
}
