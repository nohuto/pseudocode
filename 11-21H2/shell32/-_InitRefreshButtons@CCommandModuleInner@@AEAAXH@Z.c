/*
 * XREFs of ?_InitRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x1803D23D8
 * Callers:
 *     ?_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x1800C1394 (-_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800C11FC (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_StartRefreshEvent@CCommandModuleInner@@AEAAXXZ @ 0x1803D2C70 (-_StartRefreshEvent@CCommandModuleInner@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CCommandModuleInner::_InitRefreshButtons(CCommandModuleInner *this, int a2)
{
  int v4; // esi
  UINT v5; // r8d
  __int64 v6; // [rsp+20h] [rbp-40h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-38h] BYREF
  int v8; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v9[4]; // [rsp+34h] [rbp-2Ch] BYREF
  int v10; // [rsp+38h] [rbp-28h] BYREF
  CCommandModuleInner *v11; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v12; // [rsp+48h] [rbp-18h] BYREF

  v11 = this;
  v12 = 0;
  DirectUI::Element::StartDefer(this, &v12);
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
    if ( (*(int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppvOut + 56LL))(ppvOut, 1LL, &v8) >= 0
      && !v8
      && (**(int (__fastcall ***)(void *, GUID *, __int64 *))ppvOut)(
           ppvOut,
           &GUID_9365ff5e_c1f5_499e_b81f_586bfc067e48,
           &v6) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v6 + 24LL))(v6, v9) >= 0
        && (v9[0] & 2) != 0
        && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 32LL))(v6, &v10) >= 0 )
      {
        if ( v10 == *((_DWORD *)this + 90) )
          v4 = 0;
        else
          *((_DWORD *)this + 90) = v10;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    if ( !v4 )
    {
      if ( *((_DWORD *)this + 91) && a2 && !*((_DWORD *)this + 92) )
        SetTimer(*((HWND *)this + 33), 1uLL, 0, 0LL);
      goto LABEL_25;
    }
  }
  if ( !a2 )
    goto LABEL_21;
  if ( !*((_DWORD *)this + 91) )
  {
    PostMessageW(*((HWND *)this + 33), 0x113u, 1uLL, 0LL);
    goto LABEL_23;
  }
  v5 = 20;
  if ( *((_DWORD *)this + 92) )
LABEL_21:
    v5 = 100;
  SetTimer(*((HWND *)this + 33), 1uLL, v5, 0LL);
LABEL_23:
  if ( !*((_DWORD *)this + 91) )
  {
    *((_DWORD *)this + 91) = 1;
    CCommandModuleInner::_StartRefreshEvent(this);
  }
LABEL_25:
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v11);
}
