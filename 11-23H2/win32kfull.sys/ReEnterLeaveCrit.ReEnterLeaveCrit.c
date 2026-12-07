/*
 * XREFs of ??0ReEnterLeaveCrit@@QEAA@XZ
 * Callers:
 *     ?ValidateAndAttachQueueToInputWindow@@YAJPEAUHWND__@@PEAVIInputQueue@@@Z
 *     ?xxxUserBeep@@YAHKK_N@Z
 *     ?zzzUpdateGlobalCursorSize@CCursorSizes@@QEAAXPEBUtagPOINT@@_N@Z
 *     DestroyWindowStation
 *     EditionIsUsermodeRIMAccessAllowed
 *     FreeDesktop
 *     FreeWindowStation
 *     UserDetachQueueFromInputWindow
 *     UserJobCallout
 *     UserRedrawDesktop
 *     UserSetTimer
 *     xxxProcessHidInput
 * Callees:
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 */

ReEnterLeaveCrit *__fastcall ReEnterLeaveCrit::ReEnterLeaveCrit(ReEnterLeaveCrit *this, __int64 a2)
{
  PERESOURCE *v3; // rax

  v3 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(this, a2);
  if ( ExIsResourceAcquiredExclusiveLite(*v3) == 1 )
  {
    *(_BYTE *)this = 1;
  }
  else
  {
    *(_BYTE *)this = 0;
    EnterCrit(1LL, 0LL);
  }
  return this;
}
