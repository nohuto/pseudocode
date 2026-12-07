/*
 * XREFs of ?ndisGetRWLockVerifierContext@@YAPEAUNDIS_VERIFY_RW_LOCK_EX@@PEAU_NDIS_RW_LOCK_EX@@@Z
 * Callers:
 *     ?ndisVerifyNdisAcquireRWLockRead@@YAXPEAU_NDIS_RW_LOCK_EX@@PEAU_LOCK_STATE_EX@@E@Z
 *     ?ndisVerifyNdisAcquireRWLockWrite@@YAXPEAU_NDIS_RW_LOCK_EX@@PEAU_LOCK_STATE_EX@@E@Z
 *     ?ndisVerifyNdisReleaseRWLock@@YAXPEAU_NDIS_RW_LOCK_EX@@PEAU_LOCK_STATE_EX@@@Z
 *     ?ndisVerifyNdisTryAcquireRWLockRead@@YAEPEAU_NDIS_RW_LOCK_EX@@PEAU_LOCK_STATE_EX@@E@Z
 *     ?ndisVerifyNdisTryAcquireRWLockWrite@@YAEPEAU_NDIS_RW_LOCK_EX@@PEAU_LOCK_STATE_EX@@E@Z
 *     ?ndisVerifyNdisTryPromoteRWLockFromReadToWrite@@YAEPEAU_NDIS_RW_LOCK_EX@@PEAU_LOCK_STATE_EX@@@Z
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 */

struct NDIS_VERIFY_RW_LOCK_EX *__fastcall ndisGetRWLockVerifierContext(struct _NDIS_RW_LOCK_EX *a1)
{
  if ( *(_DWORD *)a1 == 827086674 )
  {
    return 0LL;
  }
  if ( *(_DWORD *)a1 != 1447843666 )
  {
    ndisBugCheckEx(0x31uLL, 1uLL, 0LL, 0LL);
  }
  return a1;
}
