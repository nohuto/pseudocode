/*
 * XREFs of ?SetScreenBoundsComponent@ComponentUIPlugin@@UEAAJKIUtagRECT@@@Z @ 0x180192720
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x1800AAE69 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CheckHostAndGetComponentViewWrapper@ComponentUIPlugin@@AEAAJIIPEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180193288 (-_CheckHostAndGetComponentViewWrapper@ComponentUIPlugin@@AEAAJIIPEAPEAUIViewWrapper@ViewManagerI.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ComponentUIPlugin::SetScreenBoundsComponent(
        ComponentUIPlugin *this,
        unsigned int a2,
        unsigned int a3,
        struct tagRECT *a4)
{
  ComponentUIPlugin *v7; // rbx
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rax
  __int128 v13; // [rsp+20h] [rbp-39h] BYREF
  __int128 v14; // [rsp+30h] [rbp-29h]
  __int128 v15; // [rsp+40h] [rbp-19h]
  __int128 v16; // [rsp+50h] [rbp-9h]
  _OWORD v17[4]; // [rsp+60h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v19; // [rsp+C0h] [rbp+67h] BYREF

  v19 = 0LL;
  v7 = (ComponentUIPlugin *)((char *)this - 112);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v19);
  v8 = ComponentUIPlugin::_CheckHostAndGetComponentViewWrapper(v7, a2, a3, &v19);
  v9 = v8;
  if ( v8 >= 0 )
  {
    memset_0(&v13, 0, 0x40uLL);
    *(_QWORD *)&v14 = *(_QWORD *)&a4->left;
    LODWORD(v13) = a4->right - v14;
    DWORD1(v13) = a4->bottom - DWORD1(v14);
    v11 = *(_QWORD *)v19;
    v17[0] = v13;
    v17[1] = v14;
    v17[2] = v15;
    v17[3] = v16;
    v8 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, _OWORD *))(v11 + 448))(
           v19,
           v17);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v9 = 0;
      goto LABEL_7;
    }
    v10 = 257LL;
  }
  else
  {
    v10 = 251LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
    (const char *)(unsigned int)v8);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v19);
  return v9;
}
