/*
 * XREFs of _lambda_aa29745dfc78afaeeae955861b6021e2_::operator() @ 0x1800B4800
 * Callers:
 *     wistd::__function::__func__lambda_aa29745dfc78afaeeae955861b6021e2__void___cdecl(int_const_&)_::operator() @ 0x1800B48D0 (wistd--__function--__func__lambda_aa29745dfc78afaeeae955861b6021e2__void___cdecl(in_ea_1800B48D0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180099E38 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_aa29745dfc78afaeeae955861b6021e2_::operator()(Microsoft::WRL::AgileRef *this, _DWORD *a2)
{
  int v4; // eax
  void *v5; // rcx
  __int64 v6; // rdx
  wil::details::in1diag3 *v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v10; // [rsp+30h] [rbp+8h] BYREF

  v10 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
  if ( *(_QWORD *)this )
  {
    v4 = Microsoft::WRL::AgileRef::InternalResolve(this, &GUID_ea8a389b_437d_4791_aa14_5dca004bc92a, &v10);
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
    v6 = 257LL;
    v7 = retaddr;
LABEL_8:
    wil::details::in1diag3::_Log_Hr(
      v7,
      (void *)v6,
      (int)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)(unsigned int)v4);
    return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
  }
  v4 = (*(__int64 (__fastcall **)(void *, bool))(*(_QWORD *)v5 + 24LL))(v5, *a2 == 0);
  v7 = retaddr;
  if ( v4 < 0 )
  {
    v6 = 261LL;
    goto LABEL_8;
  }
  return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
}
