/*
 * XREFs of UNLOCK_ADDRESS_SPACE_SHARED_UNORDERED
 * Callers:
 *     MiLockVadRange
 * Callees:
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 */

int __fastcall UNLOCK_ADDRESS_SPACE_SHARED_UNORDERED(__int64 a1, __int64 a2)
{
  ULONG_PTR v3; // rdi
  _QWORD *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx

  v3 = a2 + 1224;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 1224), 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)(a2 + 1224));
  }
  LODWORD(v4) = KeAbPostRelease(v3);
  *(_BYTE *)(a1 + 1384) &= ~2u;
  if ( (*(_WORD *)(a1 + 486))++ == 0xFFFF )
  {
    v4 = (_QWORD *)(a1 + 152);
    if ( (_QWORD *)*v4 != v4 )
    {
      LODWORD(v4) = KiCheckForKernelApcDelivery(v6, v5);
    }
  }
  return (int)v4;
}
