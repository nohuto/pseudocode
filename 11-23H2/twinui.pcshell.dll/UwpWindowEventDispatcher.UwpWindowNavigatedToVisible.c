/*
 * XREFs of ?UwpWindowNavigatedToVisible@UwpWindowEventDispatcher@@EEAAJPEAUIUwpWindowContext@UwpWindowLifecycleManagement@Shell@Internal@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4PendingActivationResumeData@UwpWindowEventDispatcher@@QEAAAEAU01@$$QEAU01@@Z
 *     ?erase@?$vector@UPendingActivationResumeData@UwpWindowEventDispatcher@@V?$allocator@UPendingActivationResumeData@UwpWindowEventDispatcher@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UPendingActivationResumeData@UwpWindowEventDispatcher@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UPendingActivationResumeData@UwpWindowEventDispatcher@@@std@@@std@@@2@0@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_016357a68a66a38c92724bcadaa06521_::operator()_UwpWindowEventDispatcher::PendingActivationResumeData_&_
 */

__int64 __fastcall UwpWindowEventDispatcher::UwpWindowNavigatedToVisible(
        UwpWindowEventDispatcher *this,
        struct Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowContext *a2)
{
  int v3; // eax
  __int64 *v4; // rsi
  __int64 *v5; // rbx
  __int64 *v6; // rdi
  const char *v7; // r9
  __int64 result; // rax
  int v9; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v11; // [rsp+58h] [rbp+10h] BYREF
  __int64 *v12; // [rsp+60h] [rbp+18h] BYREF
  int *v13; // [rsp+68h] [rbp+20h] BYREF

  try
  {
    v3 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowContext *, int *))(*(_QWORD *)a2 + 80LL))(
           a2,
           &v11);
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1328LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v3,
        v9);
    }
    v4 = (__int64 *)*((_QWORD *)this + 64);
    v5 = (__int64 *)*((_QWORD *)this + 63);
    v13 = &v11;
    v12 = (__int64 *)&v11;
    while ( v5 != v4
         && !lambda_016357a68a66a38c92724bcadaa06521_::operator()_UwpWindowEventDispatcher::PendingActivationResumeData___(
               &v12,
               v5) )
    {
      v5 += 4;
    }
    v6 = v5;
    if ( v5 != v4 )
    {
      while ( 1 )
      {
        v5 += 4;
        if ( v5 == v4 )
        {
          break;
        }
        if ( !lambda_016357a68a66a38c92724bcadaa06521_::operator()_UwpWindowEventDispatcher::PendingActivationResumeData___(
                (_QWORD **)&v13,
                v5) )
        {
          UwpWindowEventDispatcher::PendingActivationResumeData::operator=(v6, v5);
          v6 += 4;
        }
      }
    }
    std::vector<UwpWindowEventDispatcher::PendingActivationResumeData>::erase(
      (__int64)this + 504,
      &v12,
      v6,
      *((__int64 **)this + 64));
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x542,
                           (unsigned int)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
                           v7);
  }
  return result;
}
