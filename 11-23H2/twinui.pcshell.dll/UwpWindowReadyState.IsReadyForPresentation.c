/*
 * XREFs of ?IsReadyForPresentation@UwpWindowReadyState@@QEAA_NXZ
 * Callers:
 *     ?_WaitForUnfreezeIfNecessary@UwpWindowReadyState@@AEAAXXZ
 *     ?FrameworkKindChanged@UwpWindowReadyState@@QEAAXW4AppModelFrameworkKind@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 *     ?get_ClientWindowReadyForPresentation@UwpWindowWrapperBase@@UEAAJPEAE@Z
 *     ?PosChanged@UwpWindowReadyState@@QEAAXHH@Z
 *     ?SetWindow@UwpWindowReadyState@@QEAAXPEAUHWND__@@W4WindowCreatedType@@@Z
 *     ?VisibilityChanged@UwpWindowReadyState@@QEAAXW4EventPhase@@W4Visibility@@@Z
 * Callees:
 *     <none>
 */

char __fastcall UwpWindowReadyState::IsReadyForPresentation(UwpWindowReadyState *this)
{
  char result; // al

  result = 0;
  if ( *(_QWORD *)this )
  {
    if ( !*((_DWORD *)this + 2) )
    {
      return 1;
    }
  }
  return result;
}
