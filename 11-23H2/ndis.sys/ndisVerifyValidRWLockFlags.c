/*
 * XREFs of ?ndisVerifyValidRWLockFlags@@YAXE@Z
 * Callers:
 *     ?ndisVerifyNdisAcquireRWLockRead@@YAXPEAU_NDIS_RW_LOCK_EX@@PEAU_LOCK_STATE_EX@@E@Z
 *     ?ndisVerifyNdisAcquireRWLockWrite@@YAXPEAU_NDIS_RW_LOCK_EX@@PEAU_LOCK_STATE_EX@@E@Z
 *     ?ndisVerifyNdisTryAcquireRWLockRead@@YAEPEAU_NDIS_RW_LOCK_EX@@PEAU_LOCK_STATE_EX@@E@Z
 *     ?ndisVerifyNdisTryAcquireRWLockWrite@@YAEPEAU_NDIS_RW_LOCK_EX@@PEAU_LOCK_STATE_EX@@E@Z
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 */

void __fastcall ndisVerifyValidRWLockFlags(unsigned __int8 a1)
{
  ULONG_PTR v1; // rbx
  KIRQL CurrentIrql; // al

  v1 = a1;
  if ( (a1 & 1) != 0 && KeGetCurrentIrql() != 2 )
  {
    CurrentIrql = KeGetCurrentIrql();
    ndisBugCheckEx(0x2EuLL, 0LL, CurrentIrql, 0LL);
  }
  if ( (v1 & 0xFE) != 0 )
  {
    ndisBugCheckEx(0x2DuLL, 0LL, v1, 0LL);
  }
}
