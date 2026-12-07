/*
 * XREFs of ?Start@CPostBootReminder@@UEAAJIPEAPEAXPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellReminderManager@@UIShellServiceObject@@UIQueryContinue@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7cd3dcf5cc33d49e298dd54e085e01d3_____lambda_7cd3dcf5cc33d49e298dd54e085e01d3___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPostBootReminder::Start(CPostBootReminder *this, volatile int *a2, void **a3, unsigned int *a4)
{
  char *v4; // rbx
  Microsoft::WRL::Details *v5; // rcx
  volatile signed __int32 **v6; // rax
  __int64 v7; // rdi
  volatile signed __int32 *v8; // rcx
  DWORD CurrentThreadId; // eax
  volatile int *v10; // rdx
  int v11; // esi
  __int64 v13[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  volatile signed __int32 *v15; // [rsp+50h] [rbp+8h] BYREF

  *a4 = 0;
  v4 = (char *)this - 8;
  v5 = (CPostBootReminder *)((char *)this + 20);
  if ( v4 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference(v5, a2);
  }
  v13[0] = (__int64)v4;
  if ( v4 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference(v5, a2);
  }
  v13[1] = (__int64)v4;
  v6 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7cd3dcf5cc33d49e298dd54e085e01d3_____lambda_7cd3dcf5cc33d49e298dd54e085e01d3___(
         &v15,
         (volatile signed __int32 *)v13);
  v7 = (__int64)*v6;
  *v6 = 0LL;
  v8 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v8);
  }
  CurrentThreadId = GetCurrentThreadId();
  v11 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId, 0LL, v7, 0LL);
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( v13[0] )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellReminderManager,IShellServiceObject,IQueryContinue>::Release(
      v13[0],
      v10);
  }
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      203LL,
      (__int64)"shell\\shell32\\reminder.cpp",
      (const char *)(unsigned int)v11);
  }
  if ( v4 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellReminderManager,IShellServiceObject,IQueryContinue>::Release(
      (__int64)v4,
      v10);
  }
  return (unsigned int)v11;
}
