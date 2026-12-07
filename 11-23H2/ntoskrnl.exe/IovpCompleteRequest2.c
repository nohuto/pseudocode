/*
 * XREFs of IovpCompleteRequest2
 * Callers:
 *     IovpLocalCompletionRoutine
 * Callees:
 *     _guard_dispatch_icall
 *     IovpSessionDataDereference
 *     IovpSessionDataReference
 *     IovpValidateStatusInformation
 *     KeAcquireSpinLockRaiseToDpc
 *     MdlInvariantPostProcessing1
 *     memset
 *     VfIrpDatabaseEntryReleaseLock
 *     VfMajorAdvanceIrpStatus
 *     VfMajorVerifyFinalIrpStack
 *     VfMajorVerifyIrpStackUpward
 *     VfUtilAddressRangeRemoveCheckEmpty
 *     ViErrorReport6
 *     ViIrpDatabaseAcquireLockExclusive
 *     ViIrpDatabaseReleaseLockExclusive
 *     ViWdIrpBeforeCompletionRoutine
 */

void __fastcall IovpCompleteRequest2(ULONG_PTR a1, __int64 **a2)
{
  __int64 *v2; // r14
  __int64 *v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // r13
  __int64 v8; // rcx
  int v9; // eax
  int v10; // esi
  BOOL v11; // r15d
  _BYTE *v12; // r12
  int v13; // eax
  _QWORD *v14; // r15
  _QWORD *v15; // rsi
  __int64 v16; // rax
  int v17; // ecx
  int v18; // edx
  __int64 v19; // rax
  bool v20; // zf
  unsigned __int64 v21; // rbx
  __int64 v22; // rax
  unsigned int i; // edx
  __int64 v24; // r8
  __int64 v25; // rcx
  int v26; // [rsp+78h] [rbp+10h] BYREF
  int v27; // [rsp+80h] [rbp+18h] BYREF
  __int64 v28; // [rsp+88h] [rbp+20h]

  v2 = *a2;
  if ( *a2 )
  {
    v5 = a2[1];
    *((_BYTE *)v5 + 16) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v5 + 1);
    if ( v5[31] )
    {
      ViWdIrpBeforeCompletionRoutine((__int64)(v5 + 31));
    }
    v6 = *(char *)(a1 + 67);
    v27 = *(_DWORD *)(a1 + 48);
    v7 = (__int64)&v2[15 * v6 - 5];
    v28 = 120 * v6;
    v8 = *(_QWORD *)(v7 + 8);
    v9 = *(_DWORD *)(v8 + 4);
    if ( (v9 & 0x40000000) != 0 )
    {
      v10 = 0;
    }
    else
    {
      v10 = 1;
      *(_DWORD *)(v8 + 4) = v9 | 0x40000000;
      LOBYTE(v6) = *(_BYTE *)(a1 + 67);
    }
    v11 = v7 == v8;
    v12 = (_BYTE *)(*(_QWORD *)(a1 + 184) - 72LL);
    if ( (char)v6 <= *(char *)(a1 + 66)
      && (unsigned __int8)(*v12 - 3) <= 1u
      && *(_QWORD *)(a1 + 8)
      && (MmVerifierData & 0x6000) != 0 )
    {
      MdlInvariantPostProcessing1((__int64)v5, a1, *(_QWORD *)(a1 + 184) - 72LL);
    }
    VfMajorVerifyIrpStackUpward((__int64)v5, v12, v7, v10, v11);
    v13 = *((_DWORD *)v2 + 8);
    v26 = v27;
    if ( (v13 & 2) == 0 && (*(_DWORD *)(v7 + 4) & 0x4000000) != 0 && !*(_BYTE *)(a1 + 65) )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x800) != 0 )
      {
        ViErrorReport6(574, (const void *)v2[(unsigned __int64)v28 / 8], (const void *)a1, v27);
      }
      *((_DWORD *)v2 + 8) |= 2u;
    }
    v14 = (_QWORD *)(v7 + 16);
    while ( 1 )
    {
      v15 = (_QWORD *)*v14;
      if ( (_QWORD *)*v14 == v14 )
      {
        break;
      }
      if ( (_QWORD *)v15[1] != v14 || (v16 = *v15, *(_QWORD **)(*v15 + 8LL) != v15) )
      {
        __fastfail(3u);
      }
      *v14 = v16;
      *(_QWORD *)(v16 + 8) = v14;
      v17 = *((_DWORD *)v15 - 2) | 0x40000000;
      *((_DWORD *)v15 - 2) = v17;
      *((_DWORD *)v15 + 6) = v27;
      if ( *(_BYTE *)(a1 + 65) )
      {
        *((_DWORD *)v15 - 2) = v17 | 0x2000000;
      }
      IovpValidateStatusInformation((__int64)v5, v15[5], (__int64)(v15 + 6), a2[4]);
      if ( (v5[7] & 0x20) == 0 )
      {
        if ( (unsigned int)VfMajorAdvanceIrpStatus(v12, v26, (__int64)&v27) )
        {
          *((_DWORD *)v15 - 2) |= 0x8000000u;
          *((_DWORD *)v15 + 7) = v27;
        }
      }
    }
    *(_DWORD *)(a1 + 48) = v27;
    memset((void *)v7, 0, 0x78uLL);
    *(_QWORD *)(v7 + 24) = v7 + 16;
    *v14 = v14;
    v18 = *((unsigned __int8 *)v5 + 184);
    *((_BYTE *)v5 + 186) = *(_BYTE *)(a1 + 67) + 1;
    if ( v18 == *(char *)(a1 + 67) )
    {
      *a2 = 0LL;
      a2[1] = 0LL;
      VfMajorVerifyFinalIrpStack((__int64)v5, (_BYTE *)(*(_QWORD *)(a1 + 184) - 72LL));
      v19 = *v2;
      *(_DWORD *)(v19 + 56) &= ~1u;
      *(_QWORD *)(v19 + 240) = 0LL;
      IovpSessionDataDereference((_SLIST_ENTRY *)v2);
      v20 = (*((_DWORD *)v5 + 6))-- == 1;
      LOBYTE(v26) = 0;
      if ( v20 )
      {
        ViIrpDatabaseAcquireLockExclusive((KIRQL *)&v26);
        v21 = *v5;
        ((void (__fastcall *)(__int64 *, __int64, __int64))v5[6])(v5, *v5, 1LL);
        *v5 = 0LL;
        VfUtilAddressRangeRemoveCheckEmpty(
          (__int64 *)(ViIrpDatabaseAddressRanges + 16LL * (unsigned __int8)(-125 * (v21 >> 12))),
          v21);
        ViIrpDatabaseReleaseLockExclusive(v26);
      }
      _InterlockedDecrement((volatile signed __int32 *)v5 + 5);
      v22 = v5[28];
      if ( v22 )
      {
        for ( i = 0; i < *(_DWORD *)v22; ++i )
        {
          v24 = *(_QWORD *)(v22 + 8);
          v25 = 32LL * i;
          if ( *(_QWORD *)(v25 + v24) )
          {
            *(_OWORD *)(v25 + v24) = 0LL;
            *(_OWORD *)(v25 + v24 + 16) = 0LL;
          }
          v22 = v5[28];
        }
        *(_QWORD *)(v22 + 16) = 0LL;
      }
    }
    else
    {
      IovpSessionDataReference(v2);
      _InterlockedAdd((volatile signed __int32 *)v5 + 5, 1u);
    }
    VfIrpDatabaseEntryReleaseLock(v5);
    --*((_DWORD *)a2 + 5);
  }
}
