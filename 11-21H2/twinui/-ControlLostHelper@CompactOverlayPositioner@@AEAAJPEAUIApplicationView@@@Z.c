/*
 * XREFs of ?ControlLostHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x1800804C8
 * Callers:
 *     ?ViewClosed@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x1800804A0 (-ViewClosed@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?ControlLostHelper@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@@Z @ 0x18018BC80 (-ControlLostHelper@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18005B7D4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CompactOverlayPositioner::ControlLostHelper(CompactOverlayPositioner *this, struct IUnknown *a2)
{
  int v4; // ebx
  __int64 *v5; // r14
  __int64 v6; // rdi
  __int64 *v7; // r14
  __int64 v8; // rdi
  __int64 v10; // rdx
  __int64 *v11; // rax
  __int64 *v12; // rbx
  __int64 *v13; // rax
  __int64 *v14; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 11) + 112LL))((char *)this + 88);
  if ( v4 < 0 )
  {
    v10 = 1099LL;
  }
  else
  {
    v5 = (__int64 *)*((_QWORD *)this + 23);
    v6 = *v5;
    while ( (__int64 *)v6 != v5 )
    {
      if ( (unsigned int)SHIsSameObject(*(struct IUnknown **)(v6 + 16), a2) )
      {
        v11 = *(__int64 **)(v6 + 8);
        v12 = (__int64 *)v6;
        v6 = *(_QWORD *)v6;
        *v11 = v6;
        *(_QWORD *)(v6 + 8) = v11;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v12 + 2);
        operator delete(v12);
        --*((_QWORD *)this + 24);
      }
      else
      {
        v6 = *(_QWORD *)v6;
      }
    }
    v7 = (__int64 *)*((_QWORD *)this + 19);
    v8 = *v7;
    while ( (__int64 *)v8 != v7 )
    {
      if ( (unsigned int)SHIsSameObject(*(struct IUnknown **)(v8 + 16), a2) )
      {
        v13 = *(__int64 **)(v8 + 8);
        v14 = (__int64 *)v8;
        v8 = *(_QWORD *)v8;
        *v13 = v8;
        *(_QWORD *)(v8 + 8) = v13;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v14 + 2);
        operator delete(v14);
        --*((_QWORD *)this + 20);
      }
      else
      {
        v8 = *(_QWORD *)v8;
      }
    }
    v4 = (*(__int64 (__fastcall **)(_QWORD, bool))(**((_QWORD **)this + 15) + 24LL))(
           *((_QWORD *)this + 15),
           *((_QWORD *)this + 20) != 0LL);
    if ( v4 >= 0 )
      return 0LL;
    v10 = 1110LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    (const char *)(unsigned int)v4);
  return (unsigned int)v4;
}
