/*
 * XREFs of PsConvertToGuiThread
 * Callers:
 *     KiConvertToGuiThread
 *     PspEnsureGuiThreadAndBatchFlush
 * Callees:
 *     _guard_dispatch_icall
 *     EtwTimLogProhibitWin32kSystemCalls
 *     PsInvokeWin32Callout
 *     PsQuerySectionSignatureInformation
 *     SeCaptureAtomTableCallout
 */

__int64 PsConvertToGuiThread()
{
  struct _KTHREAD *CurrentThread; // rbx
  _KPROCESS *Process; // r14
  int Blink; // esi
  __int64 v3; // rdx
  __int64 v4; // rcx
  char v5; // al
  __int64 result; // rax
  int v7; // esi
  int v8; // edi
  _KPROCESS *v9; // [rsp+20h] [rbp-20h] BYREF
  __int64 v10; // [rsp+28h] [rbp-18h]
  struct _KTHREAD *v11; // [rsp+30h] [rbp-10h] BYREF
  int v12; // [rsp+38h] [rbp-8h]
  int v13; // [rsp+3Ch] [rbp-4h]
  char v14; // [rsp+60h] [rbp+20h] BYREF

  HIDWORD(v10) = 0;
  v13 = 0;
  CurrentThread = KeGetCurrentThread();
  v14 = 0;
  if ( !CurrentThread->PreviousMode )
  {
    return 3221225485LL;
  }
  if ( (*((_DWORD *)&CurrentThread->0 + 1) & 0x80u) != 0 )
  {
    return 1073741851LL;
  }
  Process = CurrentThread->ApcState.Process;
  Blink = (int)Process[2].ReadyListHead.Blink;
  if ( (Blink & 0x1000) != 0 || ((__int64)Process[2].ReadyListHead.Blink & 0x2000) != 0 )
  {
    EtwTimLogProhibitWin32kSystemCalls(((Blink & 0x1000) != 0) + 1, (__int64)CurrentThread->ApcState.Process);
    if ( (Blink & 0x1000) != 0 )
    {
      return 3221225506LL;
    }
  }
  v9 = Process;
  LODWORD(v10) = 1;
  if ( (int)PsQuerySectionSignatureInformation(Process, &v14) >= 0 )
  {
    v5 = (char)qword_140C37A40;
    if ( qword_140C37A40 )
    {
      LOBYTE(v4) = v14;
      LOBYTE(v3) = 12;
      v5 = qword_140C37A40(v4, v3);
    }
    LODWORD(v10) = ((unsigned __int8)v10 ^ (unsigned __int8)(2 * v5)) & 2 ^ v10;
  }
  result = PsInvokeWin32Callout(0, (__int64)&v9, 0, 0LL);
  if ( (int)result >= 0 )
  {
    _interlockedbittestandset((volatile signed __int32 *)&CurrentThread->116 + 1, 7u);
    v7 = Blink & 0xC000;
    if ( v7 )
    {
      _interlockedbittestandset((volatile signed __int32 *)&CurrentThread->116 + 1, 0x15u);
    }
    v12 = 0;
    v11 = CurrentThread;
    v8 = PsInvokeWin32Callout(1, (__int64)&v11, 0, 0LL, v9, v10);
    if ( v8 < 0 )
    {
      _interlockedbittestandreset((volatile signed __int32 *)&CurrentThread->116 + 1, 7u);
      if ( v7 )
      {
        _interlockedbittestandreset((volatile signed __int32 *)&CurrentThread->116 + 1, 0x15u);
      }
    }
    SeCaptureAtomTableCallout();
    return (unsigned int)v8;
  }
  return result;
}
