/*
 * XREFs of ?v_HitCornerOrEdge@CTitleBarInvoker@@MEAAJUtagPOINT@@_N@Z @ 0x180202FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YA_NXZ @ 0x1800E591A (-OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YA_NXZ.c)
 *     ?IUnknown_GetScaleFactor@@YAJPEAUIUnknown@@PEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x180120468 (-IUnknown_GetScaleFactor@@YAJPEAUIUnknown@@PEAW4DEVICE_SCALE_FACTOR@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTitleBarInvoker::v_HitCornerOrEdge(CTitleBarInvoker *this, struct tagPOINT a2)
{
  unsigned int v4; // ebx
  HRESULT v5; // eax
  void *v6; // rbx
  __int64 (__fastcall *v7)(void *, struct tagPOINT, __int64, __int64 *); // rsi
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *ppvOut; // [rsp+40h] [rbp+8h] BYREF
  __int64 v12; // [rsp+58h] [rbp+20h] BYREF

  if ( *((_BYTE *)this + 116) || TitlebarOverlayHelpers::OverlayTitlebarsInTabletMode(this) )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
    v5 = IUnknown_QueryService(
           *((IUnknown **)this + 2),
           (const GUID *const)&SID_EdgeUi,
           &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
           &ppvOut);
    v4 = v5;
    if ( v5 >= 0 )
    {
      IUnknown_GetScaleFactor(*((IUnknown **)this + 2), (enum DEVICE_SCALE_FACTOR *)this + 66);
      v12 = 0LL;
      v6 = ppvOut;
      v7 = *(__int64 (__fastcall **)(void *, struct tagPOINT, __int64, __int64 *))(*(_QWORD *)ppvOut + 24LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
      v8 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))v7)(v6, a2, 1LL, &v12);
      v4 = v8;
      if ( v8 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x158,
          (int)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
          (const char *)(unsigned int)v8);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x153,
        (int)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
        (const char *)(unsigned int)v5);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  }
  else
  {
    v4 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14F,
      (int)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
      (const char *)0x80004005LL);
  }
  return v4;
}
