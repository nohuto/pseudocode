/*
 * XREFs of ?IsReadyForPresentation@WindowReadyState@@QEAA_NXZ
 * Callers:
 *     ?_WaitForUnfreezeIfNecessary@WindowReadyState@@AEAAXXZ
 *     ?get_ClientWindowReadyForPresentation@WindowWrapperBase@@UEAAJPEAE@Z
 *     ?HandleShellHook@WindowReadyState@@QEAAX_K@Z
 *     ?PosChanged@WindowReadyState@@QEAAXHH@Z
 *     ?SetWindow@WindowReadyState@@QEAAXPEAUHWND__@@W4WindowCreatedType@@@Z
 *     ?VisibilityChanged@WindowReadyState@@QEAAXW4EventPhase@@W4Visibility@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall WindowReadyState::IsReadyForPresentation(WindowReadyState *this)
{
  bool result; // al

  result = 0;
  if ( *(_QWORD *)this )
  {
    return *((_DWORD *)this + 2) == 0;
  }
  return result;
}
