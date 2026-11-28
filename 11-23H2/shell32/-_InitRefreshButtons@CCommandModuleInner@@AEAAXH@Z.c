/*
 * XREFs of ?_InitRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x180452498
 * Callers:
 *     ?_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x18001914C (-_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18002AAB0 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_StartRefreshEvent@CCommandModuleInner@@AEAAXXZ @ 0x1801C37B4 (-_StartRefreshEvent@CCommandModuleInner@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CCommandModuleInner::_InitRefreshButtons(CCommandModuleInner *this, int a2)
{
  int v4; // esi
  bool v5; // zf
  _DWORD *v6; // rdi
  UINT v7; // r8d
  __int64 v8; // [rsp+20h] [rbp-40h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-38h] BYREF
  int v10; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v11[4]; // [rsp+34h] [rbp-2Ch] BYREF
  int v12; // [rsp+38h] [rbp-28h] BYREF
  CCommandModuleInner *v13; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v14; // [rsp+48h] [rbp-18h] BYREF

  v13 = this;
  v14 = 0;
  DirectUI::Element::StartDefer(this, &v14);
  DirectUI::Element::RemoveLocalValue(
    this,
    (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp);
  DirectUI::Element::RemoveLocalValue(
    this,
    (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::LayoutPosProp);
  v4 = 1;
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 27),
         &IID_IFolderView,
         &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
         &ppvOut) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppvOut + 56LL))(ppvOut, 1LL, &v10) >= 0
      && !v10
      && (**(int (__fastcall ***)(void *, GUID *, __int64 *))ppvOut)(
           ppvOut,
           &GUID_9365ff5e_c1f5_499e_b81f_586bfc067e48,
           &v8) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v8 + 24LL))(v8, v11) >= 0
        && (v11[0] & 2) != 0
        && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 32LL))(v8, &v12) >= 0 )
      {
        if ( v12 == *((_DWORD *)this + 90) )
          v4 = 0;
        else
          *((_DWORD *)this + 90) = v12;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    if ( !v4 )
    {
      if ( *((_DWORD *)this + 91) && a2 && !*((_DWORD *)this + 92) )
        SetTimer(*((HWND *)this + 33), 1uLL, 0, 0LL);
      goto LABEL_25;
    }
  }
  v5 = a2 == 0;
  v6 = (_DWORD *)((char *)this + 364);
  if ( v5 )
    goto LABEL_21;
  if ( !*v6 )
  {
    PostMessageW(*((HWND *)this + 33), 0x113u, 1uLL, 0LL);
    goto LABEL_23;
  }
  v7 = 20;
  if ( *((_DWORD *)this + 92) )
LABEL_21:
    v7 = 100;
  SetTimer(*((HWND *)this + 33), 1uLL, v7, 0LL);
LABEL_23:
  if ( !*v6 )
  {
    *v6 = 1;
    CCommandModuleInner::_StartRefreshEvent((IUnknown **)this);
  }
LABEL_25:
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v13);
}
