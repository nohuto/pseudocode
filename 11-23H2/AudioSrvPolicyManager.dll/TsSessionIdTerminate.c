/*
 * XREFs of ?TsSessionIdTerminate@@YAJK@Z
 * Callers:
 *     ?TS_SessionChanged@@YAXKPEAUtagWTSSESSION_NOTIFICATION@@@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?Lock@CApplicationManager@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TsSessionFromSessionId@@YAJKHPEAPEAVTSSession@@@Z
 *     ?TsSessionUpdateAudioProtocol@@YAXPEAVTSSession@@I@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TsSessionIdTerminate(__int64 a1)
{
  DWORD v1; // ebx
  int v2; // eax
  unsigned int v3; // edi
  unsigned int v4; // ebx
  struct TSSession *v5; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct TSSession *v8; // [rsp+38h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v9; // [rsp+40h] [rbp+18h] BYREF

  v1 = a1;
  CApplicationManager::Lock(a1, &v9);
  v2 = TsSessionFromSessionId(v1, 0, &v8);
  v3 = v2;
  v4 = 0;
  if ( v2 >= 0 )
  {
    v5 = v8;
    *((_DWORD *)v8 + 8) = 1;
    *((_QWORD *)v5 + 124) = *((_QWORD *)v5 + 123);
    *((_DWORD *)v5 + 252) = 1065353216;
    *((_DWORD *)v5 + 268) = 0;
    *((_BYTE *)v5 + 1092) = 0;
    TsSessionUpdateAudioProtocol(v5, 0xFFFF);
  }
  else
  {
    v4 = -2147023728;
    if ( v2 != -2147023728 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1591LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
        (const char *)(unsigned int)v2);
      v4 = v3;
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v9);
  return v4;
}
