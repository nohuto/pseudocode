/*
 * XREFs of ?DestroyEventHandles@CKernelSensorThread@@QEAAXXZ
 * Callers:
 *     ??1CKernelSensorThread@@UEAA@XZ
 *     ?DeactivateInputProcessing@CKernelSensorThread@@UEAA_NXZ
 *     UserKSTInitialize
 * Callees:
 *     RIMLockExclusive
 */

void __fastcall CKernelSensorThread::DestroyEventHandles(CKernelSensorThread *this)
{
  unsigned __int64 *v1; // rbx
  HANDLE *v3; // rdi
  __int64 v4; // rsi

  v1 = (unsigned __int64 *)((char *)this + 8);
  RIMLockExclusive((PULONG_PTR)this + 1);
  v3 = (HANDLE *)((char *)this + 56);
  v4 = 5LL;
  do
  {
    if ( *v3 )
    {
      ZwClose(*v3);
      *v3 = 0LL;
    }
    ++v3;
    --v4;
  }
  while ( v4 );
  v1[1] = 0LL;
  ExReleasePushLockExclusiveEx(v1, 0);
  KeLeaveCriticalRegion();
}
