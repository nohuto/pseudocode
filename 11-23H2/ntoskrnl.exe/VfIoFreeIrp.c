/*
 * XREFs of VfIoFreeIrp
 * Callers:
 *     IovFreeIrpPrivate
 * Callees:
 *     _guard_dispatch_icall
 *     ExFreePoolWithTag
 *     ObfDereferenceObjectWithTag
 *     PsReturnProcessNonPagedPoolQuota
 *     VfIrpDatabaseEntryFindAndLock
 *     VfIrpDatabaseEntryReleaseLock
 *     VfUtilAddressRangeRemoveCheckEmpty
 *     ViErrorReport1
 *     ViIrpDatabaseAcquireLockExclusive
 *     ViIrpDatabaseReleaseLockExclusive
 */

__int64 __fastcall VfIoFreeIrp(char *P, const void *a2)
{
  volatile signed __int32 *v4; // rax
  volatile signed __int32 *v5; // rdi
  int v7; // eax
  unsigned int v8; // esi
  bool v9; // zf
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rbx
  KIRQL v12; // [rsp+40h] [rbp+8h] BYREF

  if ( (P[71] & 0x21) != 0x21 )
  {
    v4 = VfIrpDatabaseEntryFindAndLock((unsigned __int64)P);
    v5 = v4;
    if ( v4 )
    {
      if ( *((char **)P + 4) != P + 32 )
      {
        ViErrorReport1(524, a2, P);
        VfIrpDatabaseEntryReleaseLock(v5);
        return 1LL;
      }
      v7 = *((_DWORD *)v4 + 14);
      if ( *((_QWORD *)v5 + 30) )
      {
        if ( (v7 & 0x400000) == 0 )
        {
          ViErrorReport1(523, a2, P);
        }
        v8 = 1;
      }
      else
      {
        if ( (v7 & 0x200000) != 0 )
        {
          if ( (v7 & 8) != 0 )
          {
            v8 = 1;
            *(_WORD *)P = 0;
            if ( (P[71] & 1) != 0 )
            {
              PsReturnProcessNonPagedPoolQuota(*((_QWORD *)v5 + 11), *((unsigned int *)v5 + 21));
              ObfDereferenceObjectWithTag(*((PVOID *)v5 + 11), 'IfrV');
            }
            v9 = (*((_DWORD *)v5 + 6))-- == 1;
            v12 = 0;
            if ( v9 )
            {
              ViIrpDatabaseAcquireLockExclusive(&v12);
              v11 = *(_QWORD *)v5;
              (*((void (__fastcall **)(volatile signed __int32 *, _QWORD, __int64))v5 + 6))(v5, *(_QWORD *)v5, 1LL);
              *(_QWORD *)v5 = 0LL;
              VfUtilAddressRangeRemoveCheckEmpty(
                (__int64 *)(ViIrpDatabaseAddressRanges + 16LL * (unsigned __int8)(-125 * (v11 >> 12))),
                v11);
              ViIrpDatabaseReleaseLockExclusive(v12);
            }
            _InterlockedDecrement(v5 + 5);
            VfIrpDatabaseEntryReleaseLock(v5);
            ExFreePoolWithTag(P, 0);
            return v8;
          }
          v9 = (*((_DWORD *)v5 + 6))-- == 1;
          v12 = 0;
          if ( v9 )
          {
            ViIrpDatabaseAcquireLockExclusive(&v12);
            v10 = *(_QWORD *)v5;
            (*((void (__fastcall **)(volatile signed __int32 *, _QWORD, __int64))v5 + 6))(v5, *(_QWORD *)v5, 1LL);
            *(_QWORD *)v5 = 0LL;
            VfUtilAddressRangeRemoveCheckEmpty(
              (__int64 *)(ViIrpDatabaseAddressRanges + 16LL * (unsigned __int8)(-125 * (v10 >> 12))),
              v10);
            ViIrpDatabaseReleaseLockExclusive(v12);
          }
          _InterlockedDecrement(v5 + 5);
        }
        v8 = 0;
      }
      VfIrpDatabaseEntryReleaseLock(v5);
      return v8;
    }
  }
  return 0LL;
}
