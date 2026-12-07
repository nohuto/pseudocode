/*
 * XREFs of ?SetCollection@IconLayoutEngine@@QEAAJPEAUIItemCollection@@PEA_N@Z
 * Callers:
 *     _lambda_06dfa528a37539088417d4e81b250642_::operator()
 * Callees:
 *     ??4?$ComPtr@UIItemCollection@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemCollection@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall IconLayoutEngine::SetCollection(IconLayoutEngine *this, struct IItemCollection *a2, bool *a3)
{
  _QWORD *v3; // r14
  int updated; // edi
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (_QWORD *)((char *)this + 208);
  *a3 = 0;
  Microsoft::WRL::ComPtr<IItemCollection>::operator=((__int64 *)this + 26, (__int64)a2);
  updated = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v3 + 48LL))(*v3, (char *)this + 216);
  if ( updated < 0 )
  {
    v10 = 150LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)updated);
    return (unsigned int)updated;
  }
  if ( !*(_QWORD *)this || !*((_QWORD *)this + 28) )
  {
    return 0LL;
  }
  updated = IconLayoutEngine::UpdateView(this, 0LL);
  if ( updated < 0 )
  {
    v10 = 154LL;
    goto LABEL_10;
  }
  if ( !*((_BYTE *)this + 220) )
  {
    return 0LL;
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v3 + 48LL))(*v3, (char *)this + 216);
  v8 = v7;
  if ( v7 >= 0 )
  {
    *a3 = 1;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    158LL,
    (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
    (const char *)(unsigned int)v7);
  return v8;
}
