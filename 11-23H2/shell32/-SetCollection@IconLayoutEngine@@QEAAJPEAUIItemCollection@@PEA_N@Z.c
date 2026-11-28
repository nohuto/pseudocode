/*
 * XREFs of ?SetCollection@IconLayoutEngine@@QEAAJPEAUIItemCollection@@PEA_N@Z @ 0x1800BC5D8
 * Callers:
 *     _lambda_06dfa528a37539088417d4e81b250642_::operator() @ 0x18012A420 (_lambda_06dfa528a37539088417d4e81b250642_--operator().c)
 * Callees:
 *     ??4?$ComPtr@UIItemCollection@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemCollection@@@Z @ 0x1800BC6AC (--4-$ComPtr@UIItemCollection@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemCollection@@@Z.c)
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x1800BC6FC (-UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IconLayoutEngine::SetCollection(IconLayoutEngine *this, struct IItemCollection *a2, bool *a3)
{
  _QWORD *v3; // r14
  int updated; // edi
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v10; // rdx
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (_QWORD *)((char *)this + 208);
  *a3 = 0;
  Microsoft::WRL::ComPtr<IItemCollection>::operator=((char *)this + 208, a2);
  updated = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v3 + 48LL))(*v3, (char *)this + 216);
  if ( updated < 0 )
  {
    v10 = 150LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)updated,
      v11);
    return (unsigned int)updated;
  }
  if ( !*(_QWORD *)this || !*((_QWORD *)this + 28) )
    return 0LL;
  updated = IconLayoutEngine::UpdateView(this, 0LL, 0);
  if ( updated < 0 )
  {
    v10 = 154LL;
    goto LABEL_10;
  }
  if ( !*((_BYTE *)this + 220) )
    return 0LL;
  v7 = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v3 + 48LL))(*v3, (char *)this + 216);
  v8 = v7;
  if ( v7 >= 0 )
  {
    *a3 = 1;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x9E,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
    (const char *)(unsigned int)v7,
    v11);
  return v8;
}
