/*
 * XREFs of CcGetVirtualAddressIfMapped
 * Callers:
 *     CcFlushCacheOneRange
 * Callees:
 *     CcGetVacbLargeOffset
 *     CcIncrementVacbActiveCount
 *     ExAcquirePushLockSharedEx
 *     ExReleasePushLockEx
 */

__int64 __fastcall CcGetVirtualAddressIfMapped(_QWORD *a1, __int64 a2, __int64 *a3, _DWORD *a4)
{
  unsigned int v6; // r14d
  __int64 v8; // rbx
  __int64 VacbLargeOffset; // rax

  v6 = a2 & 0x3FFFF;
  *a4 = 0x40000 - (a2 & 0x3FFFF);
  v8 = 0LL;
  ExAcquirePushLockSharedEx(a1 + 13, 0);
  if ( (__int64)a1[4] <= 0x2000000 )
  {
    VacbLargeOffset = *(_QWORD *)(a1[11] + 8 * ((unsigned __int64)(unsigned int)a2 >> 18));
  }
  else
  {
    VacbLargeOffset = CcGetVacbLargeOffset((__int64)a1, a2);
  }
  *a3 = VacbLargeOffset;
  if ( VacbLargeOffset )
  {
    CcIncrementVacbActiveCount(VacbLargeOffset);
    v8 = *(_QWORD *)*a3 + v6;
  }
  ExReleasePushLockEx(a1 + 13, 0LL);
  return v8;
}
