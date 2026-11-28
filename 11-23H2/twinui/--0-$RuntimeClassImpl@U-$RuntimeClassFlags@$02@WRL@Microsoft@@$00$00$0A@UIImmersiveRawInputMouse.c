/*
 * XREFs of ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIImmersiveRawInputMouseNotification@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18024B858
 * Callers:
 *     ??0Notification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QEAA@XZ @ 0x18024BAA4 (--0Notification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QEAA@XZ.c)
 * Callees:
 *     ??0IImmersiveRawInputTouchNotification@@QEAA@XZ @ 0x18005D4F4 (--0IImmersiveRawInputTouchNotification@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IImmersiveRawInputMouseNotification>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IImmersiveRawInputMouseNotification>(
        __int64 a1)
{
  __int64 result; // rax

  IImmersiveRawInputTouchNotification::IImmersiveRawInputTouchNotification((IImmersiveRawInputTouchNotification *)(a1 + 16));
  result = a1;
  *(_QWORD *)(a1 + 32) = 1LL;
  return result;
}
