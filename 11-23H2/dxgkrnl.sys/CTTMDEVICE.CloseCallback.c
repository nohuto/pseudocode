/*
 * XREFs of ?CloseCallback@CTTMDEVICE@@CAX_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCTTMDEVICE@@QEAAPEAXI@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall CTTMDEVICE::CloseCallback(CTTMDEVICE *this)
{
  __int64 v2; // rax
  _KEVENT *v3; // rcx

  if ( !this )
  {
    WdLogSingleEntry1(1LL, 6145LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pThis != NULL", 6145LL, 0LL, 0LL, 0LL, 0LL);
  }
  v2 = _InterlockedExchangeAdd((volatile signed __int32 *)this + 156, 1u) & 0x1F;
  *((_DWORD *)this + 2 * v2 + 157) = 1073741826;
  *((_DWORD *)this + 2 * (unsigned int)v2 + 158) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL;
  if ( *((_BYTE *)this + 913) )
  {
    CTTMDEVICE::`scalar deleting destructor'(this);
  }
  else
  {
    ExReInitializeRundownProtection((PEX_RUNDOWN_REF)this + 6);
    v3 = (_KEVENT *)*((_QWORD *)this + 7);
    if ( v3 )
    {
      KeSetEvent(v3, 0, 0);
      *((_QWORD *)this + 7) = 0LL;
    }
  }
}
