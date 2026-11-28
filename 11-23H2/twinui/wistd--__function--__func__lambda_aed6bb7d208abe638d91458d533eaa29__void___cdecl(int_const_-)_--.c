/*
 * XREFs of wistd::__function::__func__lambda_aed6bb7d208abe638d91458d533eaa29__void___cdecl(int_const_&)_::operator() @ 0x1800784C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18008D138 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall wistd::__function::__func__lambda_aed6bb7d208abe638d91458d533eaa29__void___cdecl_int_const____::operator()(
        __int64 a1,
        _DWORD *a2)
{
  Microsoft::WRL::AgileRef *v3; // rbx
  int v4; // eax
  void *v5; // rcx
  wil::details::in1diag3 *v6; // rcx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v10; // [rsp+30h] [rbp+8h] BYREF

  v3 = (Microsoft::WRL::AgileRef *)(a1 + 8);
  v10 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
  if ( *(_QWORD *)v3 )
  {
    v4 = Microsoft::WRL::AgileRef::InternalResolve(v3, &GUID_ea8a389b_437d_4791_aa14_5dca004bc92a, &v10);
    v5 = v10;
  }
  else
  {
    v5 = 0LL;
    v10 = 0LL;
    v4 = -2147024809;
  }
  if ( v4 < 0 )
  {
    v8 = 267LL;
    v6 = retaddr;
LABEL_9:
    wil::details::in1diag3::_Log_Hr(
      v6,
      (void *)v8,
      (int)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)(unsigned int)v4);
    return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
  }
  v4 = (*(__int64 (__fastcall **)(void *, bool))(*(_QWORD *)v5 + 24LL))(v5, *a2 == 0);
  v6 = retaddr;
  if ( v4 < 0 )
  {
    v8 = 271LL;
    goto LABEL_9;
  }
  return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
}
