/*
 * XREFs of ?ControlLostHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@@Z
 * Callers:
 *     ?ControlLostHelper@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@@Z
 *     ?ViewClosed@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CompactOverlayPositioner::ControlLostHelper(CompactOverlayPositioner *this, struct IUnknown *a2)
{
  int v4; // ebx
  _QWORD *v5; // r14
  _QWORD *v6; // rdi
  _QWORD *v7; // r14
  _QWORD *v8; // rdi
  __int64 v10; // rdx
  __int64 *v11; // r15
  _QWORD *v12; // rax
  __int64 v13; // rbx
  __int64 *v14; // r15
  _QWORD *v15; // rax
  __int64 v16; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 11) + 112LL))((char *)this + 88);
  if ( v4 < 0 )
  {
    v10 = 1099LL;
  }
  else
  {
    v5 = (_QWORD *)*((_QWORD *)this + 23);
    v6 = (_QWORD *)*v5;
    while ( v6 != v5 )
    {
      v11 = v6 + 2;
      if ( (unsigned int)SHIsSameObject((struct IUnknown *)v6[2], a2) )
      {
        v12 = (_QWORD *)v6[1];
        v13 = (__int64)v6;
        v6 = (_QWORD *)*v6;
        *v12 = v6;
        v6[1] = v12;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v11);
        operator delete(v13);
        --*((_QWORD *)this + 24);
      }
      else
      {
        v6 = (_QWORD *)*v6;
      }
    }
    v7 = (_QWORD *)*((_QWORD *)this + 19);
    v8 = (_QWORD *)*v7;
    while ( v8 != v7 )
    {
      v14 = v8 + 2;
      if ( (unsigned int)SHIsSameObject((struct IUnknown *)v8[2], a2) )
      {
        v15 = (_QWORD *)v8[1];
        v16 = (__int64)v8;
        v8 = (_QWORD *)*v8;
        *v15 = v8;
        v8[1] = v15;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v14);
        operator delete(v16);
        --*((_QWORD *)this + 20);
      }
      else
      {
        v8 = (_QWORD *)*v8;
      }
    }
    v4 = (*(__int64 (__fastcall **)(_QWORD, bool))(**((_QWORD **)this + 15) + 24LL))(
           *((_QWORD *)this + 15),
           *((_QWORD *)this + 20) != 0LL);
    if ( v4 >= 0 )
    {
      return 0LL;
    }
    v10 = 1110LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    (const char *)(unsigned int)v4);
  return (unsigned int)v4;
}
