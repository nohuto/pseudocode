/*
 * XREFs of ?OnSettingsLoad@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z @ 0x1800E0660
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800053B0 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@QEAAAEAV012@PEAUIPropertyBag@@@Z @ 0x1800DB624 (--4-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@QEAAAEAV012@PEAUIPropertyBag@@@Z.c)
 *     ?ReadStreamFromPropertyBag@IconLayoutEngine@@AEAAJXZ @ 0x1800DB688 (-ReadStreamFromPropertyBag@IconLayoutEngine@@AEAAJXZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180274FE0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::OnSettingsLoad(CListViewHost *this, struct IPropertyBag *a2)
{
  IPropertyBag **v4; // rdi
  __int64 *v5; // rcx
  __int64 v6; // rbx
  int StreamFromPropertyBag; // eax
  unsigned int v8; // ebx
  int v10[2]; // [rsp+20h] [rbp-38h] BYREF
  int v11; // [rsp+2Ch] [rbp-2Ch]
  _QWORD v12[3]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v13; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( (*((_BYTE *)this + 936) & 0x20) == 0 )
    return 0LL;
  v12[0] = retaddr;
  v12[1] = "shell\\shell32\\listviewhost.cpp";
  v12[2] = "OnSettingsLoad";
  v13 = 2438;
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v10, (bool)a2);
  v4 = (IPropertyBag **)((char *)this + 136);
  v5 = (__int64 *)((char *)this + 360);
  v6 = *((_QWORD *)this + 45);
  Microsoft::WRL::ComPtr<IPropertyBag>::operator=(v5, (__int64)a2);
  if ( v6
    || (StreamFromPropertyBag = IconLayoutEngine::ReadStreamFromPropertyBag(v4),
        v8 = StreamFromPropertyBag,
        StreamFromPropertyBag >= 0) )
  {
    v8 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3A,
      (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)StreamFromPropertyBag);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x989, (int)"shell\\shell32\\listviewhost.cpp", (const char *)v8);
    wil::details::ReportFeatureError(
      (wil::details *)v8,
      (int)v10,
      (struct wil::ThreadErrorContext *)0x31C5E6,
      (unsigned int)v12,
      *(const struct DiagnosticsInfo **)v10);
  }
  if ( *(_QWORD *)v10 )
    *(_DWORD *)(*(_QWORD *)v10 + 16LL) = v11;
  if ( (v8 & 0x80000000) == 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(retaddr, (void *)0x98C, (int)"shell\\shell32\\listviewhost.cpp", (const char *)v8);
  return v8;
}
