/*
 * XREFs of ??0InkDevice@@QEAA@XZ
 * Callers:
 *     ?OnDeviceAttached@InkProcessor@@QEAAJPEAURawInputManagerDeviceObject@@@Z
 * Callees:
 *     <none>
 */

InkDevice *__fastcall InkDevice::InkDevice(InkDevice *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  InkDevice *result; // rax

  *(_QWORD *)this = &Rim::RimBackedDeviceBase::`vftable';
  v5 = (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(SGDGetUserSessionState(this, a2, a3) + 16840));
  if ( !(_DWORD)v5 )
  {
    LODWORD(v5) = _InterlockedIncrement((volatile signed __int32 *)(SGDGetUserSessionState(v5, v4, v6) + 16840));
  }
  *((_DWORD *)this + 2) = v5;
  *((_BYTE *)this + 12) = 0;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 10) = "InkDevice";
  *((_QWORD *)this + 8) = (char *)this + 56;
  *((_QWORD *)this + 7) = (char *)this + 56;
  *(_QWORD *)this = &InkDevice::`vftable'{for `Rim::RimBackedDeviceBase'};
  *((_QWORD *)this + 4) = &InkDevice::`vftable'{for `InkFeedbackProviderBase'};
  *((_DWORD *)this + 18) = 0;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *(_OWORD *)((char *)this + 104) = 0LL;
  *(_OWORD *)((char *)this + 120) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  result = this;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  return result;
}
