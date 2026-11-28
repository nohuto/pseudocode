/*
 * XREFs of ?SetComponentPointerActivationPolicy@ComponentUIPlugin@@UEAAJKII@Z @ 0x180192310
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CheckHostAndGetComponentViewWrapper@ComponentUIPlugin@@AEAAJIIPEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180193288 (-_CheckHostAndGetComponentViewWrapper@ComponentUIPlugin@@AEAAJIIPEAPEAUIViewWrapper@ViewManagerI.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ComponentUIPlugin::SetComponentPointerActivationPolicy(
        ComponentUIPlugin *this,
        unsigned int a2,
        unsigned int a3,
        int a4)
{
  unsigned int v7; // ebp
  ComponentUIPlugin *v8; // rbx
  int v9; // eax
  int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v15; // [rsp+40h] [rbp+8h] BYREF

  v7 = 0;
  v15 = 0LL;
  v8 = (ComponentUIPlugin *)((char *)this - 112);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v15);
  v9 = ComponentUIPlugin::_CheckHostAndGetComponentViewWrapper(v8, a2, a3, &v15);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 471LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v9);
LABEL_10:
    v7 = v10;
    goto LABEL_11;
  }
  if ( a4 )
  {
    v12 = 1LL;
    if ( a4 != 1 )
    {
      v10 = -2147418113;
      goto LABEL_10;
    }
  }
  else
  {
    v12 = 0LL;
  }
  v9 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, __int64))(*(_QWORD *)v15 + 520LL))(
         v15,
         v12);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 487LL;
    goto LABEL_8;
  }
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v15);
  return v7;
}
