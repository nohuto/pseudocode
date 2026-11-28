/*
 * XREFs of PciKsrRestorePersistentContext @ 0x1C007BE54
 * Callers:
 *     DriverEntry @ 0x1C007AA2C (DriverEntry.c)
 * Callees:
 *     PciKsrGetCachedData @ 0x1C00272E0 (PciKsrGetCachedData.c)
 */

__int64 __fastcall PciKsrRestorePersistentContext(__int64 a1)
{
  __int64 result; // rax
  unsigned int CachedData; // ebx
  __int64 Pool2; // rax
  struct _MDL *v4; // rdi
  unsigned __int64 v5; // rdx
  unsigned int v6; // r9d
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rax
  __int64 v9; // rdx
  _DWORD *v10; // rax
  int v11; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int64 v12; // [rsp+50h] [rbp+18h] BYREF

  v12 = 0LL;
  v11 = 0;
  result = KsrClaimPersistedMemory(&GUID_PCI_KSR_CONTEXT, a1, &v12, 1LL, 1, &v11);
  CachedData = result;
  if ( (int)result >= 0 )
  {
    Pool2 = ExAllocatePool2(64LL, 8 * (v12 >> 40) + 48, 1265197904LL);
    v4 = (struct _MDL *)Pool2;
    if ( Pool2 )
    {
      v5 = v12;
      *(_QWORD *)Pool2 = 0LL;
      v6 = 0;
      *(_QWORD *)(Pool2 + 32) = 0LL;
      *(_DWORD *)(Pool2 + 44) = 0;
      v7 = (v5 >> 28) & 0xFFFFFF000LL;
      *(_DWORD *)(Pool2 + 40) = v7;
      *(_WORD *)(Pool2 + 10) = 2;
      *(_WORD *)(Pool2 + 8) = 8 * ((v7 >> 12) + 6);
      v8 = v12;
      if ( (v12 & 0xFFFFFF0000000000uLL) != 0 )
      {
        v9 = 0LL;
        do
        {
          ++v6;
          *((_QWORD *)&v4[1].Next + v9) = v9 + (v8 & 0xFFFFFFFFFFLL);
          v8 = v12;
          v9 = v6;
        }
        while ( v6 < v12 >> 40 );
      }
      v10 = MmMapLockedPagesSpecifyCache(v4, 0, MmCached, 0LL, 0, 0x40000010u);
      if ( v10 )
        CachedData = PciKsrGetCachedData(v10);
      else
        CachedData = -1073741670;
      ExFreePoolWithTag(v4, 0);
    }
    return CachedData;
  }
  return result;
}
