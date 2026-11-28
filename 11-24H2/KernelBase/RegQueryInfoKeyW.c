/*
 * XREFs of RegQueryInfoKeyW @ 0x180048A20
 * Callers:
 *     DuplicateKey @ 0x180045F74 (DuplicateKey.c)
 *     ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z @ 0x1800AE840 (-EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z.c)
 *     SHRegQueryInfoUSKeyW @ 0x1800ED8A0 (SHRegQueryInfoUSKeyW.c)
 *     _lambda_96bd7e45ae3d7f6e524465b5479287b2_::operator() @ 0x18014D41C (_lambda_96bd7e45ae3d7f6e524465b5479287b2_--operator().c)
 *     DeletePackageFullName @ 0x18014D84C (DeletePackageFullName.c)
 *     TelpReadUsersPolicySetting @ 0x18015AFF8 (TelpReadUsersPolicySetting.c)
 * Callees:
 *     BaseRegQueryInfoKeyOldInternal @ 0x1800483B0 (BaseRegQueryInfoKeyOldInternal.c)
 *     MapPredefinedHandleInternal @ 0x18004AB60 (MapPredefinedHandleInternal.c)
 *     EnumStateClear @ 0x18004C584 (EnumStateClear.c)
 *     RegCloseKey @ 0x18004C5F0 (RegCloseKey.c)
 *     RemoveUnitFromList @ 0x1800879A0 (RemoveUnitFromList.c)
 *     IsBaseRegCloseKeyPresent @ 0x180127320 (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __stdcall RegQueryInfoKeyW(
        HKEY hKey,
        LPWSTR lpClass,
        LPDWORD lpcchClass,
        LPDWORD lpReserved,
        LPDWORD lpcSubKeys,
        LPDWORD lpcbMaxSubKeyLen,
        LPDWORD lpcbMaxClassLen,
        LPDWORD lpcValues,
        LPDWORD lpcbMaxValueNameLen,
        LPDWORD lpcbMaxValueLen,
        LPDWORD lpcbSecurityDescriptor,
        PFILETIME lpftLastWriteTime)
{
  HKEY *v14; // rdi
  __int64 v15; // rcx
  LSTATUS v16; // ebx
  unsigned int *v17; // r14
  LPDWORD v18; // r12
  ULONG *v19; // rax
  LPDWORD v20; // r13
  unsigned __int64 v21; // r15
  __int64 v22; // rcx
  DWORD v23; // ecx
  HANDLE v24; // rcx
  HANDLE v25; // r14
  _QWORD *v26; // rcx
  _QWORD *v27; // rsi
  _QWORD *i; // rbx
  int v29; // eax
  __int64 v30; // rsi
  _QWORD *v32; // rax
  _QWORD *v34; // rax
  __int64 v35; // rcx
  _QWORD *v36; // rdx
  _QWORD *v37; // rax
  __int64 v38; // rax
  DWORD v39; // eax
  LSTATUS v40; // [rsp+50h] [rbp-88h]
  unsigned int v41; // [rsp+54h] [rbp-84h] BYREF
  DWORD v42; // [rsp+58h] [rbp-80h] BYREF
  __int64 v43; // [rsp+5Ch] [rbp-7Ch] BYREF
  HANDLE Handle; // [rsp+68h] [rbp-70h] BYREF
  DWORD v45; // [rsp+70h] [rbp-68h] BYREF
  _DWORD v46[3]; // [rsp+74h] [rbp-64h] BYREF
  void *v47; // [rsp+80h] [rbp-58h] BYREF
  __int64 v48; // [rsp+88h] [rbp-50h] BYREF
  _OWORD v49[4]; // [rsp+90h] [rbp-48h] BYREF
  HANDLE KeyHandle; // [rsp+E0h] [rbp+8h] BYREF
  LPDWORD v51; // [rsp+F0h] [rbp+18h]
  __int64 v52; // [rsp+F8h] [rbp+20h] BYREF

  v51 = lpcchClass;
  KeyHandle = hKey;
  v49[0] = 0LL;
  v14 = 0LL;
  v45 = 0;
  v42 = 0;
  memset(v46, 0, sizeof(v46));
  LODWORD(v52) = 0;
  v43 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v41 = 0;
  if ( lpReserved || lpClass && !lpcchClass )
    return 87;
  v16 = MapPredefinedHandleInternal(hKey, &KeyHandle, &v47, &v48);
  v40 = v16;
  if ( !v16 )
  {
    if ( !lpClass && lpcchClass )
      *lpcchClass = 0;
    v17 = &v41;
    v18 = lpcbMaxClassLen;
    if ( !lpcbMaxClassLen )
      v17 = 0LL;
    v19 = (ULONG *)&v43 + 1;
    v20 = lpcbSecurityDescriptor;
    if ( !lpcbSecurityDescriptor )
      v19 = 0LL;
    if ( lpcchClass )
    {
      v15 = *lpcchClass;
      if ( (_DWORD)v15 )
      {
        LOWORD(v15) = 2 * v15;
        WORD1(v49[0]) = v15;
        *((_QWORD *)&v49[0] + 1) = lpClass;
      }
    }
    v21 = (unsigned __int64)KeyHandle;
    if ( ((unsigned __int8)KeyHandle & 1) == 0 )
    {
      v16 = BaseRegQueryInfoKeyOldInternal(KeyHandle, (__int64)v49, &v45, &v42, v17, v46, &v52, &v43, v19, &v46[1]);
      v40 = v16;
      goto LABEL_14;
    }
    if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v15) )
      goto LABEL_14;
    v17 = &v41;
    Handle = &v41;
    v16 = RemoteRegQueryInfoKeyWrapper(
            v21 & 0xFFFFFFFFFFFFFFFEuLL,
            v49,
            &v45,
            &v42,
            &v41,
            v46,
            &v52,
            &v43,
            (char *)&v43 + 4,
            &v46[1]);
    v40 = v16;
    if ( v16 && v16 != 234 || v42 <= 0x7FFF0000 )
    {
      if ( v16 && v16 != 234 || v41 <= 0x7FFF0000 )
      {
        if ( !v16 || v16 == 234 )
        {
          v22 = (unsigned int)v52;
          if ( (unsigned int)v52 > 0x7FFF0000 )
          {
            v16 = 13;
            v40 = 13;
            goto LABEL_34;
          }
        }
        else
        {
          v22 = (unsigned int)v52;
        }
        if ( v16 && v16 != 234 || (unsigned int)v43 <= 0x7FFF0000 )
        {
          if ( v16 && v16 != 234 || HIDWORD(v43) <= 0x7FFF0000 )
          {
            if ( v16 )
              goto LABEL_15;
            LODWORD(Handle) = 0;
            if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v22)
              && !(unsigned int)BaseRegGetVersion(v21 & 0xFFFFFFFFFFFFFFFEuLL, &Handle)
              && (unsigned int)((_DWORD)Handle - 5) > 5 )
            {
              LODWORD(v22) = 2 * v52;
              LODWORD(v43) = 2 * v43;
              goto LABEL_15;
            }
LABEL_14:
            LODWORD(v22) = v52;
LABEL_15:
            v42 >>= 1;
            if ( v17 )
              v41 >>= 1;
            v23 = (unsigned int)v22 >> 1;
            LODWORD(v52) = v23;
            if ( lpcchClass )
            {
              if ( LOWORD(v49[0]) )
              {
                if ( (v49[0] & 0xFFFE) != 0 )
                  v39 = (LOWORD(v49[0]) >> 1) - 1;
                else
                  v39 = 0;
                *lpcchClass = v39;
              }
              else
              {
                *lpcchClass = 0;
              }
            }
            if ( lpcSubKeys )
              *lpcSubKeys = v45;
            if ( lpcbMaxSubKeyLen )
              *lpcbMaxSubKeyLen = v42;
            if ( v18 )
              *v18 = v41;
            if ( lpcValues )
              *lpcValues = v46[0];
            if ( lpcbMaxValueNameLen )
              *lpcbMaxValueNameLen = v23;
            if ( lpcbMaxValueLen )
              *lpcbMaxValueLen = v43;
            if ( v20 )
              *v20 = HIDWORD(v43);
            if ( lpftLastWriteTime )
              *lpftLastWriteTime = *(PFILETIME)&v46[1];
            goto LABEL_34;
          }
          v16 = 13;
          v40 = 13;
        }
        else
        {
          v16 = 13;
          v40 = 13;
        }
      }
      else
      {
        v16 = 13;
        v40 = 13;
      }
    }
    else
    {
      v16 = 13;
      v40 = 13;
    }
  }
LABEL_34:
  v24 = v47;
  Handle = v47;
  if ( v47 )
  {
    if ( v47 == (void *)-2147483644LL || v47 == (void *)-2147483568LL || v47 == (void *)-2147483552LL )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v47) )
        PerfRegCloseKey(&Handle);
    }
    else
    {
      if ( ((unsigned __int8)v47 & 2) != 0 )
      {
        RtlRunOnceExecuteOnce(&gClassesEnumTableInit, ClassesEnumTableInitFn, 0LL, 0LL);
        v25 = Handle;
        RtlEnterCriticalSection(&stru_1803B0348);
        v26 = (_QWORD *)qword_1803B0388;
        if ( qword_1803B0388 )
        {
          do
          {
            v27 = (_QWORD *)*v26;
            for ( i = (_QWORD *)v26[3]; i; i = (_QWORD *)*i )
            {
              if ( v25 == (HANDLE)i[2] )
              {
                if ( i != (_QWORD *)v26[3] )
                {
                  v36 = (_QWORD *)i[1];
                  v37 = (_QWORD *)*i;
                  if ( v36 )
                    *v36 = v37;
                  if ( v37 )
                    v37[1] = v36;
                  v38 = v26[3];
                  if ( v38 )
                  {
                    *i = v38;
                    *(_QWORD *)(v26[3] + 8LL) = i;
                  }
                  v26[3] = i;
                  i[1] = 0LL;
                }
                v32 = (_QWORD *)*i;
                v26[3] = *i;
                if ( v32 )
                  v32[1] = 0LL;
                EnumStateClear(i);
                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, i);
                break;
              }
            }
            v26 = v27;
          }
          while ( v27 );
          v16 = v40;
        }
        RtlLeaveCriticalSection(&stru_1803B0348);
        v24 = Handle;
      }
      v29 = NtClose(v24);
      if ( v29 < 0 )
        RtlNtStatusToDosError(v29);
      else
        Handle = 0LL;
    }
  }
  v30 = v48;
  if ( v48 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v30 + 8))-- == 1 )
    {
      v34 = *(_QWORD **)(v30 + 16);
      v35 = v34[1];
      if ( v30 != v35 || *(_QWORD *)v30 != *v34 )
      {
        v14 = (HKEY *)v30;
        *(_QWORD *)(*(_QWORD *)(v30 + 16) + 8LL) = RemoveUnitFromList(v35, v30);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v14 )
    {
      RegCloseKey(*v14);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
      return v40;
    }
  }
  return v16;
}
