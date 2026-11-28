/*
 * XREFs of ?IsCompactOverlayModeAvailable@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@HPEAH@Z @ 0x18018CFE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CompactOverlayPositioner::IsCompactOverlayModeAvailable(
        CompactOverlayPositioner *this,
        struct IApplicationView *a2,
        int a3,
        int *a4)
{
  int v8; // ebx
  __int64 v9; // rdx
  int (__fastcall *v11)(struct IApplicationView *, __int64 *); // rbx
  int v12; // [rsp+20h] [rbp-28h] BYREF
  __int64 v13[4]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v15; // [rsp+50h] [rbp+8h] BYREF
  int v16; // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0;
  v8 = (*(__int64 (__fastcall **)(CompactOverlayPositioner *, struct IApplicationView *, int *))(*(_QWORD *)this + 88LL))(
         this,
         a2,
         &v15);
  if ( v8 < 0 )
  {
    v9 = 269LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v8);
    return (unsigned int)v8;
  }
  if ( v15 && !*((_BYTE *)this + 112) )
  {
    if ( a3 )
      goto LABEL_10;
    v8 = (*(__int64 (__fastcall **)(struct IApplicationView *, int *))(*(_QWORD *)a2 + 88LL))(a2, &v16);
    if ( v8 < 0 )
    {
      v9 = 281LL;
      goto LABEL_3;
    }
    if ( v16 )
    {
LABEL_10:
      v8 = (*(__int64 (__fastcall **)(CompactOverlayPositioner *, struct IApplicationView *, int *))(*(_QWORD *)this + 72LL))(
             this,
             a2,
             &v12);
      if ( v8 < 0 )
      {
        v9 = 287LL;
        goto LABEL_3;
      }
      if ( !v12 )
      {
        v13[0] = 0LL;
        v11 = *(int (__fastcall **)(struct IApplicationView *, __int64 *))(*(_QWORD *)a2 + 264LL);
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v13);
        if ( v11(a2, v13) < 0
          || !(*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v13[0] + 32LL))(v13[0], 5LL) )
        {
          *a4 = 1;
        }
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v13);
      }
    }
  }
  return 0LL;
}
