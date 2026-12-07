/*
 * XREFs of ?_WaitForUnfreezeIfNecessary@UwpWindowReadyState@@AEAAXXZ
 * Callers:
 *     ?HandleShellHook@UwpWindowReadyState@@QEAAX_K@Z
 *     ?SetWindow@UwpWindowReadyState@@QEAAXPEAUHWND__@@W4WindowCreatedType@@@Z
 *     ?VisibilityChanged@UwpWindowReadyState@@QEAAXW4EventPhase@@W4Visibility@@@Z
 * Callees:
 *     ?IsReadyForPresentation@UwpWindowReadyState@@QEAA_NXZ
 *     ?Set@WaitFlags@UwpWindowReadyState@@QEAAXPEBV2@W4UwpWindowReadinessWaitFlags@@@Z
 */

void __fastcall UwpWindowReadyState::_WaitForUnfreezeIfNecessary(UwpWindowReadyState *this)
{
  HWND *v2; // rcx
  HWND v3; // rcx
  int pvAttribute; // [rsp+38h] [rbp+10h] BYREF

  if ( UwpWindowReadyState::IsReadyForPresentation(this) )
  {
    v3 = *v2;
    pvAttribute = 0;
    DwmGetWindowAttribute(v3, 0xFu, &pvAttribute, 4u);
    if ( pvAttribute )
    {
      UwpWindowReadyState::WaitFlags::Set((int *)this + 2, (__int64 *)this, 4);
    }
  }
}
