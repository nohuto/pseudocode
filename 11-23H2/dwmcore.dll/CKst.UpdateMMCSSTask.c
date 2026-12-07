/*
 * XREFs of ?UpdateMMCSSTask@CKst@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Apply@CMmcssTask@@QEAAJ_N@Z
 *     ?get@?$static_lazy@VInputTraceLogging@@@details@wil@@QEAAPEAVInputTraceLogging@@P6AXXZ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Revert@CMmcssTask@@QEAAXXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 */

__int64 __fastcall CKst::UpdateMMCSSTask(CKst *this)
{
  char v2; // bl
  _DWORD *v3; // rcx
  _RTL_CRITICAL_SECTION *v4; // rcx
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  char v9; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v10; // [rsp+38h] [rbp-40h] BYREF
  char *v11; // [rsp+58h] [rbp-20h]
  int v12; // [rsp+60h] [rbp-18h]
  int v13; // [rsp+64h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v2 = *(_BYTE *)(*((_QWORD *)this + 5) + 416LL);
  v3 = (_DWORD *)wil::details::static_lazy<InputTraceLogging>::get(
                   (__int64)this,
                   (void (__cdecl *)())_lambda_a8e7baa2fca040c17c3e795f3590cb07_::_lambda_invoker_cdecl_)[1];
  if ( *v3 > 4u )
  {
    if ( tlgKeywordOn((__int64)v3, 2LL) )
    {
      v13 = 0;
      v11 = &v9;
      v9 = v2;
      v12 = 1;
      tlgWriteTransfer_EventWriteTransfer(v6, (unsigned __int8 *)dword_1803828D5, 0LL, 0LL, 3u, &v10);
    }
  }
  v4 = (_RTL_CRITICAL_SECTION *)*((_QWORD *)this + 6);
  if ( !v2 )
  {
    CMmcssTask::Revert(v4);
    return 0LL;
  }
  v7 = CMmcssTask::Apply(v4, 1);
  v8 = v7;
  if ( v7 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    70LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\input\\kst.cpp",
    (const char *)(unsigned int)v7);
  return v8;
}
