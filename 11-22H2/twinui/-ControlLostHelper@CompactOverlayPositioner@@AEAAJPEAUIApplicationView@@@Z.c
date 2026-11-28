/*
 * XREFs of ?ControlLostHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x1800788E8
 * Callers:
 *     ?ViewClosed@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x1800788C0 (-ViewClosed@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?ControlLostHelper@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@@Z @ 0x1801ACAA0 (-ControlLostHelper@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800230AC (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CompactOverlayPositioner::ControlLostHelper(CompactOverlayPositioner *this, struct IUnknown *a2)
{
  int v4; // ebx
  __int64 **v5; // r14
  __int64 *v6; // rdi
  __int64 **v7; // r14
  __int64 *v8; // rdi
  __int64 v10; // rdx
  __int64 *v11; // r15
  __int64 **v12; // rax
  __int64 *v13; // rbx
  __int64 *v14; // r15
  __int64 **v15; // rax
  __int64 *v16; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 11) + 112LL))((char *)this + 88);
  if ( v4 < 0 )
  {
    v10 = 1099LL;
  }
  else
  {
    v5 = (__int64 **)*((_QWORD *)this + 23);
    v6 = *v5;
    while ( v6 != (__int64 *)v5 )
    {
      v11 = v6 + 2;
      if ( (unsigned int)SHIsSameObject((struct IUnknown *)v6[2], a2) )
      {
        v12 = (__int64 **)v6[1];
        v13 = v6;
        v6 = (__int64 *)*v6;
        *v12 = v6;
        v6[1] = (__int64)v12;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v11);
        operator delete(v13);
        --*((_QWORD *)this + 24);
      }
      else
      {
        v6 = (__int64 *)*v6;
      }
    }
    v7 = (__int64 **)*((_QWORD *)this + 19);
    v8 = *v7;
    while ( v8 != (__int64 *)v7 )
    {
      v14 = v8 + 2;
      if ( (unsigned int)SHIsSameObject((struct IUnknown *)v8[2], a2) )
      {
        v15 = (__int64 **)v8[1];
        v16 = v8;
        v8 = (__int64 *)*v8;
        *v15 = v8;
        v8[1] = (__int64)v15;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v14);
        operator delete(v16);
        --*((_QWORD *)this + 20);
      }
      else
      {
        v8 = (__int64 *)*v8;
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
