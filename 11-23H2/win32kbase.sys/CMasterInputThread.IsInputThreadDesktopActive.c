/*
 * XREFs of ?IsInputThreadDesktopActive@CMasterInputThread@@QEBA_NXZ
 * Callers:
 *     ?InformUMObservers@CMouseProcessor@@AEAAXAEBVCMouseEvent@1@AEBUtagPOINT@@1@Z
 *     ?IsUMSuppressed@CBaseProcessor@@QEBA_NXZ
 * Callees:
 *     ?IsEmpty@InputThreadState@CInputThreadBase@@QEBA_NXZ
 */

bool __fastcall CMasterInputThread::IsInputThreadDesktopActive(CMasterInputThread *this)
{
  unsigned __int64 *v1; // rsi
  bool v2; // di

  v1 = gpInputThread;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(v1 + 1, 0);
  v2 = 0;
  if ( !CInputThreadBase::InputThreadState::IsEmpty((CInputThreadBase::InputThreadState *)(v1 + 3)) )
  {
    v2 = *(_QWORD *)(v1[4] + 464) == (_QWORD)grpdeskRitInput;
  }
  ExReleasePushLockSharedEx(v1 + 1, 0);
  KeLeaveCriticalRegion();
  return v2;
}
