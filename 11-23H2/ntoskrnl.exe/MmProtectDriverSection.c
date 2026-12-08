/*
 * XREFs of MmProtectDriverSection
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     KeBugCheckEx
 *     memset
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiGetAnyMultiplexedVm
 *     MiGetSystemRegionType
 *     MiLockLoaderEntry
 *     MiLockWorkingSetShared
 *     MiLookupDataTableEntry
 *     MiMakeDriverPagesPrivate
 *     MiSetSystemCodeProtection
 *     MiSnapDriverRange
 *     MiUnlockLoaderEntry
 *     MiUnlockWorkingSetShared
 *     MiWalkPageTables
 *     MmAcquireLoadLock
 *     MmReleaseLoadLock
 *     RtlImageDirectoryEntryToData
 *     VslpEnterIumSecureMode
 */

NTSTATUS MmProtectDriverSection(PVOID AddressWithinSection, SIZE_T Size, ULONG Flags)
{
  NTSTATUS v6; // ebx
  _QWORD *v8; // rax
  __int64 v9; // rdi
  PVOID v10; // rsi
  _KPROCESS *v11; // r14
  unsigned __int64 v12; // r15
  _KPROCESS *v13; // rdx
  unsigned __int64 v14; // r14
  unsigned __int64 v15; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v16; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v17; // [rsp+48h] [rbp-B8h]
  __int64 v18; // [rsp+50h] [rbp-B0h]
  ULONG Sizea; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v20; // [rsp+60h] [rbp-A0h] BYREF
  struct _KTHREAD *Lock; // [rsp+68h] [rbp-98h]
  _KPROCESS *v22[22]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v23[14]; // [rsp+120h] [rbp+20h] BYREF

  v6 = 0;
  v15 = 0LL;
  v20 = 0LL;
  memset(v22, 0, sizeof(v22));
  Sizea = 0;
  v16 = 0LL;
  v17 = 0LL;
  LODWORD(v18) = 0;
  if ( (MiFlags & 0x4000) == 0 )
  {
    return STATUS_INVALID_DEVICE_STATE;
  }
  if ( (Flags & 0xFFFFFFFE) == 0 && !Size )
  {
    Lock = MmAcquireLoadLock();
    v8 = MiLookupDataTableEntry((unsigned __int64)AddressWithinSection, 1);
    v9 = (__int64)v8;
    if ( !v8 )
    {
      KeBugCheckEx(0x1Au, 0x1100uLL, (ULONG_PTR)AddressWithinSection, 0LL, 0LL);
    }
    v10 = (PVOID)v8[6];
    if ( (unsigned int)MiGetSystemRegionType((unsigned __int64)v10) != 1
      && !(unsigned int)MI_IS_PHYSICAL_ADDRESS((unsigned __int64)v10)
      && v10 != PsNtosImageBase
      && v10 != PsHalImageBase )
    {
      if ( (*(_DWORD *)(v9 + 104) & 0x80000) != 0 )
      {
        v6 = STATUS_SHARING_VIOLATION;
LABEL_30:
        MmReleaseLoadLock((__int64)Lock);
        return v6;
      }
      MiSnapDriverRange(v9, 0, 64, (__int64)AddressWithinSection, &v15, &v20);
      if ( !v15 )
      {
        v6 = STATUS_INVALID_ADDRESS;
        goto LABEL_30;
      }
      v11 = (_KPROCESS *)(((__int64)(v20 << 25) >> 16) + 4095);
      v12 = (__int64)(v15 << 25) >> 16;
      v13 = (_KPROCESS *)RtlImageDirectoryEntryToData(*(PVOID *)(v9 + 48), 1u, 0xCu, &Sizea);
      if ( !v13 || !Sizea || v13 > v11 || (unsigned __int64)v13 + Sizea - 1 < v12 )
      {
        DWORD1(v16) = 0;
        v22[19] = (_KPROCESS *)MiProtectDriverSectionPte;
        v17 = 0LL;
        v22[21] = (_KPROCESS *)&v16;
        v18 = 0LL;
        *((_QWORD *)&v16 + 1) = v9;
        v22[3] = (_KPROCESS *)MiGetAnyMultiplexedVm(1);
        v22[4] = (_KPROCESS *)v12;
        v22[5] = v11;
        LODWORD(v22[0]) = 39;
        HIBYTE(v22[0]) = MiLockWorkingSetShared(v22[3]);
        MiWalkPageTables((__int64)v22);
        MiUnlockWorkingSetShared((__int64)v22[3], HIBYTE(v22[0]));
        v14 = v20;
        if ( v17 == (unsigned int)((__int64)(v20 - v15) >> 3) + 1 )
        {
          if ( (Flags & 1) == 0 )
          {
            memset(v23, 0, 0x68uLL);
            v23[1] = v10;
            if ( (int)VslpEnterIumSecureMode(2u, 45, 0, (ULONGLONG)v23) < 0 )
            {
              KeBugCheckEx(0x1Au, 0x1105uLL, (ULONG_PTR)v10, 0LL, 0LL);
            }
          }
          MiMakeDriverPagesPrivate(v9, v15, v14, 0);
          *(_QWORD *)&v16 = 1LL;
          v17 = 0LL;
          v18 = 0LL;
          *((_QWORD *)&v16 + 1) = v9;
          MiLockLoaderEntry(v9 + 160, 0);
          HIBYTE(v22[0]) = MiLockWorkingSetShared(v22[3]);
          MiWalkPageTables((__int64)v22);
          MiUnlockWorkingSetShared((__int64)v22[3], HIBYTE(v22[0]));
          MiUnlockLoaderEntry(v9 + 160, 0);
          MiSetSystemCodeProtection(v9, v15, v14, 1u);
          if ( (dword_140C6B504 & 8) != 0 )
          {
            *(_QWORD *)&v16 = 2LL;
            v17 = 0LL;
            v18 = 0LL;
            *((_QWORD *)&v16 + 1) = v9;
            HIBYTE(v22[0]) = MiLockWorkingSetShared(v22[3]);
            MiWalkPageTables((__int64)v22);
            MiUnlockWorkingSetShared((__int64)v22[3], HIBYTE(v22[0]));
          }
          *(_QWORD *)&v16 = 3LL;
          v17 = 0LL;
          v18 = 0LL;
          *((_QWORD *)&v16 + 1) = v9;
          HIBYTE(v22[0]) = MiLockWorkingSetShared(v22[3]);
          MiWalkPageTables((__int64)v22);
          MiUnlockWorkingSetShared((__int64)v22[3], HIBYTE(v22[0]));
          *(_DWORD *)(v9 + 196) |= 0x200u;
        }
        else if ( (v18 & 1) != 0 )
        {
          v6 = STATUS_INVALID_PAGE_PROTECTION;
        }
        else
        {
          v6 = (v18 & 2) != 0 ? -1073741791 : -1073741819;
        }
        goto LABEL_30;
      }
    }
    v6 = STATUS_NOT_SUPPORTED;
    goto LABEL_30;
  }
  return STATUS_INVALID_PARAMETER;
}
