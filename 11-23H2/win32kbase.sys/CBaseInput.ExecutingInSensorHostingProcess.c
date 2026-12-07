/*
 * XREFs of ?ExecutingInSensorHostingProcess@CBaseInput@@IEBA_NXZ
 * Callers:
 *     ?HandleDirectStartStopDeviceReadRequest@CHidInput@@QEAAXXZ
 *     ?HandleRemoteLocalDeviceDetached@CBaseInput@@AEAAJXZ
 * Callees:
 *     <none>
 */

bool __fastcall CBaseInput::ExecutingInSensorHostingProcess(CBaseInput *this, __int64 a2, __int64 a3)
{
  if ( *((_QWORD *)this + 2) )
  {
    return *(_QWORD *)(*((_QWORD *)this + 2) + 32LL) == PsGetCurrentProcess(this, a2, a3);
  }
  else
  {
    return *((_DWORD *)this + 334) == ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC);
  }
}
