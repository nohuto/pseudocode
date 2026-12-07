/*
 * XREFs of CanHitTestInDwm
 * Callers:
 *     ?MouseSpeedHitTest@CMouseProcessor@@CA?AUtagINPUTDEST@@PEAUtagPOINT@@PEBU_SUBPIXELS@@GG_KKPEAXW4DIT_HITTESTATTRIBUTES@@KKPEAHPEAU_InputHitTestResult@@@Z
 *     ?TouchHitTest@CTouchProcessor@@CA?AVCInputDest@@PEBUtagPOINTEREVENTINT@@W4DIT_HITTESTATTRIBUTES@@KKPEAHPEAU_InputHitTestResult@@@Z
 * Callees:
 *     ?IsInputThread@CInputThreadBase@@QEBA_NXZ
 */

char CanHitTestInDwm()
{
  char result; // al
  _QWORD *v1; // rdi
  unsigned __int64 *v2; // rbx

  if ( gbNoMoreDITHitTest )
  {
    return 0;
  }
  if ( !CInputThreadBase::IsInputThread((CInputThreadBase *)gpInputThread) )
  {
    return 0;
  }
  v1 = gpInputThread;
  v2 = gpInputThread + 1;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(v2, 0);
  LODWORD(v1) = *((_DWORD *)v1 + 6);
  ExReleasePushLockSharedEx(v2, 0);
  KeLeaveCriticalRegion();
  if ( (_DWORD)v1 != 2 )
  {
    return 0;
  }
  result = 1;
  if ( (*((_DWORD *)gptiCurrent + 124) & 1) != 0 )
  {
    return 0;
  }
  return result;
}
