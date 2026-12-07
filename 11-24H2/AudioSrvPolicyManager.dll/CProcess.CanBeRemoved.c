/*
 * XREFs of ?CanBeRemoved@CProcess@@QEAAHXZ
 * Callers:
 *     ?ProcessTerminated@CApplicationManager@@QEAAJPEAVCProcess@@@Z
 *     ?Unregister@CApplicationManager@@IEAAJPEAVCProcess@@@Z
 *     ?UnregisterSession@CProcess@@UEAAJPEAUIAudioSessionInfo@@@Z
 * Callees:
 *     ?TsSessionIdIsAScreenReaderProcess@@YA_NKKPEAM@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CProcess::CanBeRemoved(CProcess *this)
{
  _RTL_CRITICAL_SECTION *v2; // rsi
  int v3; // eax
  unsigned int v4; // edi

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 24);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  if ( *((_DWORD *)this + 114) != 2
    || *((_QWORD *)this + 10)
    || (v3 = *((_DWORD *)this + 122), v4 = 1, (v3 & 1) != 0)
    || (v3 & 0x1000) != 0
    || *((_DWORD *)this + 123)
    || *((_DWORD *)this + 124)
    || TsSessionIdIsAScreenReaderProcess(*((_DWORD *)this + 41), *((_DWORD *)this + 40), 0LL)
    || *((_DWORD *)this + 132)
    || *((_DWORD *)this + 137)
    || *((_DWORD *)this + 138)
    || *((_DWORD *)this + 139)
    || *((_DWORD *)this + 134) )
  {
    v4 = 0;
  }
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
  return v4;
}
