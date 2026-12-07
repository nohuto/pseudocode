/*
 * XREFs of ?ReleaseCrossChannelVisuals@CApplicationChannel@DirectComposition@@KAXPEAVCConnection@2@PEAUCrossChannelVisualData@2@@Z
 * Callers:
 *     ?Shutdown@CApplicationChannel@DirectComposition@@MEAAXXZ
 *     ?UnlockAndUnreference@CApplicationChannel@DirectComposition@@UEAAXXZ
 * Callees:
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?ReferenceHandleAndLock@CApplicationChannel@DirectComposition@@SAJIPEAPEAV12@@Z
 *     ?ReleaseCrossChannelVisualChild@CApplicationChannel@DirectComposition@@QEAAXVResourceHandle@@@Z
 *     ?ReleaseSystemResource@CConnection@DirectComposition@@QEAAXVResourceHandle@@@Z
 *     _guard_dispatch_icall_nop
 */

void __fastcall DirectComposition::CApplicationChannel::ReleaseCrossChannelVisuals(
        struct DirectComposition::CConnection *a1,
        struct DirectComposition::CrossChannelVisualData *a2,
        __int64 a3)
{
  __int64 v5; // rcx
  struct DirectComposition::CApplicationChannel *v6; // rbx
  struct DirectComposition::CrossChannelVisualData *v7; // rbx
  struct DirectComposition::CApplicationChannel *v8; // [rsp+38h] [rbp+10h] BYREF

  do
  {
    v5 = *((unsigned int *)a2 + 3);
    v8 = 0LL;
    if ( (int)DirectComposition::CApplicationChannel::ReferenceHandleAndLock(v5, &v8, a3) >= 0 )
    {
      v6 = v8;
      DirectComposition::CApplicationChannel::ReleaseCrossChannelVisualChild(v8, *((_DWORD *)a2 + 2));
      (**(void (__fastcall ***)(struct DirectComposition::CApplicationChannel *))v6)(v6);
    }
    DirectComposition::CConnection::ReleaseSystemResource((__int64)a1, *((_DWORD *)a2 + 2));
    v7 = *(struct DirectComposition::CrossChannelVisualData **)a2;
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)a2);
    a2 = v7;
  }
  while ( v7 );
}
