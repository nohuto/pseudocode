/*
 * XREFs of _lambda_4181134c5161f261fff3e61f273c9fd8_::operator()
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_829df63d4f4da6954880c71339f9350f___::Invoke
 * Callees:
 *     ?ContinueOnCurrentThread@?$ActivityBase@VMeetAndChatTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?Stop@?$ActivityBase@VApplicationViewManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
void __fastcall lambda_4181134c5161f261fff3e61f273c9fd8_::operator()(__int64 a1)
{
  BOOL v2; // edx
  unsigned int i; // ebx
  __int64 v4; // rcx
  _QWORD *v5; // rcx
  _QWORD *v6; // rax
  void *v7; // rbx
  HANDLE ProcessHeap; // rax
  _BYTE v9[16]; // [rsp+30h] [rbp-68h] BYREF
  LPVOID lpMem; // [rsp+40h] [rbp-58h]
  char v11; // [rsp+48h] [rbp-50h]
  _QWORD v12[3]; // [rsp+50h] [rbp-48h] BYREF
  int v13; // [rsp+68h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  unsigned int v15; // [rsp+A0h] [rbp+8h] BYREF
  __int64 v16; // [rsp+A8h] [rbp+10h] BYREF

  wil::ActivityBase<MeetAndChatTelemetryLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (struct wil::details::IFailureCallback *)(a1 + 32),
    (wil::ActivityThreadWatcher *)v9);
  if ( (*(int (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 24) + 24LL))(*(_QWORD *)(a1 + 24), &v15) >= 0 )
  {
    for ( i = 0; i < v15; ++i )
    {
      v16 = 0LL;
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, GUID *, __int64 *))(**(_QWORD **)(a1 + 24) + 32LL))(
             *(_QWORD *)(a1 + 24),
             i,
             &GUID_727f9e97_76ee_497b_a942_b6371328485c,
             &v16) >= 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v16 + 24LL))(
          v16,
          *(_QWORD *)a1,
          *(unsigned int *)(a1 + 8),
          *(_QWORD *)(a1 + 16));
      }
      v4 = v16;
      if ( v16 )
      {
        v16 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
      }
    }
  }
  wil::ActivityBase<ApplicationViewManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(a1 + 32, v2);
  if ( v13 )
  {
    if ( v13 != GetCurrentThreadId() )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        945LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result.h",
        (const char *)0x8007029CLL);
    }
    v13 = 0;
    v5 = (_QWORD *)v12[0];
    v6 = *(_QWORD **)v12[0];
    if ( *(_QWORD *)v12[0] )
    {
      while ( v6 != v12 )
      {
        v5 = v6 + 2;
        v12[0] = v6 + 2;
        v6 = (_QWORD *)v6[2];
        if ( !v6 )
        {
          goto LABEL_14;
        }
      }
      *v5 = v12[2];
    }
LABEL_14:
    v12[0] = 0LL;
  }
  if ( v11 )
  {
    v7 = lpMem;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v7);
  }
}
