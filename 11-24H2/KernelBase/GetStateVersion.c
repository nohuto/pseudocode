/*
 * XREFs of GetStateVersion @ 0x18013F290
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180029414 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x1800450B4 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x1800AE4CC (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x1800AEB18 (-AppendString@StringBuilder@Common@@QEAAJPEBG@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800AED54 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AEFF4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800E7288 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18012361C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z @ 0x18014263C (-GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z.c)
 */

__int64 __fastcall GetStateVersion(StateSpace *this, unsigned int *a2, int *a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // r9
  int StateVersion; // eax
  char *v11[2]; // [rsp+28h] [rbp-19h] BYREF
  int v12; // [rsp+38h] [rbp-9h]
  _QWORD v13[3]; // [rsp+40h] [rbp-1h] BYREF
  __int64 (__fastcall **v14)(); // [rsp+58h] [rbp+17h] BYREF
  _BYTE v15[48]; // [rsp+60h] [rbp+1Fh] BYREF
  _QWORD *v16; // [rsp+90h] [rbp+4Fh]
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v12 = 0;
  v13[1] = v11;
  v13[0] = &Common::StringBufferBuilder::`vftable';
  v13[2] = v11;
  *(_OWORD *)v11 = 0LL;
  Common::StringBuilder::AppendString((Common::StringBuilder *)v13, L"GetStateVersion");
  Common::StringBuilder::AppendChar((Common::StringBuilder *)v13, 58);
  v14 = off_180235620;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v15,
    (struct wil::details::IFailureCallback *)&v14,
    0LL,
    1);
  v16 = v13;
  if ( this )
  {
    StateVersion = StateSpace::GetStateVersion(this, a2, a3);
    v6 = StateVersion;
    if ( StateVersion >= 0 )
    {
      SetLastError_0(0);
      wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v15);
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v11);
      return 1LL;
    }
    v8 = (unsigned int)StateVersion;
    v7 = 269LL;
  }
  else
  {
    v6 = -2147024890;
    v7 = 268LL;
    v8 = 2147942406LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)v8);
  Logging::LogApiSetError(v11[1], v6);
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x115,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)v6);
  if ( (v6 & 0x1FFF0000) != 0x70000 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      277LL,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v6,
      (int)v11[0]);
  SetLastError_0((unsigned __int16)v6);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v15);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v11);
  return 0LL;
}
