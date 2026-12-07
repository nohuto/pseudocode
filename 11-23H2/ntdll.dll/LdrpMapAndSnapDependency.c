/*
 * XREFs of LdrpMapAndSnapDependency
 * Callers:
 *     LdrpInitializeProcess
 *     LdrpMapDllWithSectionHandle
 * Callees:
 *     LdrpFindDllActivationContext
 *     LdrpFreeUnicodeString
 *     LdrpGetImportDescriptorForSnap
 *     LdrpLoadDependentModuleA
 *     LdrpLoadDependentModuleW
 *     LdrpLogEtwHotPatchStatus
 *     LdrpPrepareImportAddressTableForSnap
 *     LdrpQueryCurrentPatch
 *     LdrpQueueWork
 *     LdrpShouldModuleImportBeRedirected
 *     LdrpSnapModule
 *     RtlAcquireSRWLockExclusive
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     RtlReleaseSRWLockExclusive
 */

int __fastcall LdrpMapAndSnapDependency(__int64 a1)
{
  __int64 v1; // r14
  bool v2; // zf
  char v4; // r15
  int DllActivationContext; // edi
  int v6; // esi
  PIMAGE_NT_HEADERS ImportDescriptorForSnap; // rax
  unsigned int v8; // r12d
  PIMAGE_NT_HEADERS v9; // r13
  unsigned int *p_NumberOfSymbols; // rsi
  unsigned int *v11; // r8
  int v12; // r9d
  unsigned int v13; // eax
  int v14; // edx
  PVOID Heap; // rax
  __int64 v16; // r9
  __int64 v17; // r12
  __int64 v18; // rdx
  __int64 v19; // rcx
  char *v20; // rcx
  unsigned __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rax
  int *v24; // rax
  __int64 v25; // rcx
  int v26; // eax
  __int128 v28; // [rsp+30h] [rbp-20h] BYREF
  ANSI_STRING SourceString; // [rsp+40h] [rbp-10h] BYREF
  int v30; // [rsp+90h] [rbp+40h]
  PVOID BaseAddress; // [rsp+98h] [rbp+48h] BYREF

  v1 = *(_QWORD *)(a1 + 56);
  v2 = (*(_DWORD *)(a1 + 32) & 0x800000) == 0;
  v4 = 0;
  v28 = 0LL;
  if ( v2 && *(_DWORD *)(v1 + 268) != 9 )
  {
    DllActivationContext = LdrpFindDllActivationContext((_QWORD *)v1);
    if ( DllActivationContext < 0 )
    {
      goto LABEL_41;
    }
  }
  DllActivationContext = LdrpPrepareImportAddressTableForSnap(a1);
  if ( DllActivationContext < 0 )
  {
    goto LABEL_41;
  }
  v6 = 0;
  v30 = 0;
  if ( LdrpIsHotPatchingEnabled )
  {
    v25 = *(_QWORD *)(a1 + 56);
    if ( v25 )
    {
      DllActivationContext = LdrpQueryCurrentPatch(*(_DWORD *)(v25 + 288), *(_DWORD *)(v25 + 128), (__int64)&v28);
      if ( DllActivationContext < 0 )
      {
        goto LABEL_41;
      }
      if ( (_WORD)v28 )
      {
        v4 = 1;
      }
    }
  }
  if ( *(_QWORD *)(a1 + 112) || v4 )
  {
    if ( LdrpShouldModuleImportBeRedirected(v1) )
    {
      *(_DWORD *)(a1 + 32) |= 0x2000000u;
    }
    ImportDescriptorForSnap = LdrpGetImportDescriptorForSnap(a1);
    v8 = 0;
    v9 = ImportDescriptorForSnap;
    p_NumberOfSymbols = &ImportDescriptorForSnap->FileHeader.NumberOfSymbols;
    if ( ImportDescriptorForSnap )
    {
      v11 = &ImportDescriptorForSnap->FileHeader.NumberOfSymbols;
      v12 = 0;
      do
      {
        if ( !*(v11 - 1) )
        {
          break;
        }
        v13 = *v11;
        if ( !*v11 )
        {
          break;
        }
        v14 = v12 + 1;
        v11 += 5;
        ++v8;
        if ( !*(_QWORD *)(v13 + *(_QWORD *)(v1 + 48)) )
        {
          v14 = v12;
        }
        v12 = v14;
      }
      while ( v11 != (unsigned int *)16 );
      v30 = v12;
      if ( v12 )
      {
        goto LABEL_17;
      }
    }
    if ( v4 )
    {
LABEL_17:
      Heap = RtlAllocateHeap(LdrpHeap, (NtdllBaseTag + 1572864) | 8, 8LL * v8);
      *(_QWORD *)(a1 + 88) = Heap;
      if ( Heap )
      {
        *(_DWORD *)(a1 + 104) = v8;
        *(_QWORD *)(a1 + 136) = v9;
        *(_DWORD *)(a1 + 108) = v30 + 1;
        if ( v4 )
        {
          *(_DWORD *)(a1 + 108) = v30 + 2;
        }
        BaseAddress = 0LL;
        v17 = 0LL;
        if ( v9 )
        {
          while ( *(p_NumberOfSymbols - 1) && *p_NumberOfSymbols )
          {
            v18 = *(_QWORD *)(v1 + 48);
            if ( *(_QWORD *)(*p_NumberOfSymbols + v18) )
            {
              v19 = *(p_NumberOfSymbols - 1);
              v2 = v18 + v19 == 0;
              v20 = (char *)(v18 + v19);
              *(_QWORD *)&SourceString.Length = 0LL;
              SourceString.Buffer = v20;
              if ( !v2 )
              {
                v21 = -1LL;
                do
                {
                  ++v21;
                }
                while ( v20[v21] );
                if ( v21 > 0xFFFE )
                {
                  DllActivationContext = -1073741562;
                  break;
                }
                SourceString.Length = v21;
                SourceString.MaximumLength = v21 + 1;
              }
              DllActivationContext = LdrpLoadDependentModuleA(
                                       &SourceString,
                                       a1,
                                       v1,
                                       0,
                                       (__int64 ***)(*(_QWORD *)(a1 + 88) + 8 * v17),
                                       &BaseAddress);
              if ( DllActivationContext < 0 )
              {
                break;
              }
            }
            p_NumberOfSymbols += 5;
            v17 = (unsigned int)(v17 + 1);
            if ( p_NumberOfSymbols == (unsigned int *)16 )
            {
              break;
            }
          }
        }
        if ( v4 )
        {
          v26 = LdrpLoadDependentModuleW((const void **)&v28, a1, v1, v16, (__int64 ***)(a1 + 96), &BaseAddress);
          DllActivationContext = v26;
          if ( v26 < 0 )
          {
            LdrpLogEtwHotPatchStatus((unsigned __int16 *)(LdrpImageEntry + 88), v1, (unsigned __int16 *)&v28, v26, 5);
          }
        }
        if ( BaseAddress )
        {
          RtlFreeHeap(LdrpHeap, 0, BaseAddress);
        }
        if ( DllActivationContext >= 0 )
        {
          RtlAcquireSRWLockExclusive(&LdrpModuleDatatableLock);
          v6 = --*(_DWORD *)(a1 + 108);
          RtlReleaseSRWLockExclusive(&LdrpModuleDatatableLock);
          goto LABEL_36;
        }
      }
      else
      {
        DllActivationContext = -1073741801;
      }
    }
    v6 = v30;
  }
LABEL_36:
  v22 = *(_QWORD *)(a1 + 112);
  if ( !v22 && v4 )
  {
    v23 = *(_QWORD *)(v1 + 152);
LABEL_49:
    *(_DWORD *)(v23 + 56) = 5;
    goto LABEL_41;
  }
  if ( v6 )
  {
    goto LABEL_41;
  }
  v23 = *(_QWORD *)(v1 + 152);
  if ( !v22 )
  {
    goto LABEL_49;
  }
  *(_DWORD *)(v23 + 56) = 4;
  if ( *(_QWORD *)(a1 + 48) )
  {
    LdrpQueueWork(a1);
  }
  else
  {
    DllActivationContext = LdrpSnapModule(a1);
  }
LABEL_41:
  LODWORD(v24) = LdrpFreeUnicodeString((__int64)&v28);
  if ( DllActivationContext < 0 )
  {
    v24 = *(int **)(a1 + 40);
    *v24 = DllActivationContext;
  }
  return (int)v24;
}
