/*
 * XREFs of ?HandleDirectStartStopDeviceReadRequest@CHidInput@@QEAAXXZ
 * Callers:
 *     rimObsStartStopDeviceRead
 * Callees:
 *     ?ExecutingInSensorHostingProcess@CBaseInput@@IEBA_NXZ
 *     ?GetDispatcherObjectByName@CRIMBase@@IEBAPEAXW4DispatcherHandleName@1@@Z
 *     ?OnDirectStartStopReadNotification@CHidInput@@EEAAJXZ
 */

void __fastcall CHidInput::HandleDirectStartStopDeviceReadRequest(CHidInput *this, __int64 a2, __int64 a3)
{
  _KEVENT *DispatcherObjectByName; // rax

  if ( *((_QWORD *)this + 1) != -1LL )
  {
    if ( CBaseInput::ExecutingInSensorHostingProcess(this, a2, a3) )
    {
      CHidInput::OnDirectStartStopReadNotification(this);
    }
    else
    {
      DispatcherObjectByName = (_KEVENT *)CRIMBase::GetDispatcherObjectByName((__int64)this);
      KeSetEvent(DispatcherObjectByName, 1, 0);
    }
  }
}
