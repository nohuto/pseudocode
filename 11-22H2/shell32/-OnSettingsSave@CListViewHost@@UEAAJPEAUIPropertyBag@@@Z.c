/*
 * XREFs of ?OnSettingsSave@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z @ 0x1800DDE30
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180042990 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ @ 0x1800AA238 (-FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800B1DF4 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@QEAAAEAV012@PEAUIPropertyBag@@@Z @ 0x1800DAE34 (--4-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@QEAAAEAV012@PEAUIPropertyBag@@@Z.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180275030 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::OnSettingsSave(CListViewHost *this, struct IPropertyBag *a2)
{
  bool v5; // dl
  int v6; // eax
  unsigned int v7; // ebx
  int v8[2]; // [rsp+20h] [rbp-38h] BYREF
  int v9; // [rsp+2Ch] [rbp-2Ch]
  unsigned int v10[2]; // [rsp+30h] [rbp-28h] BYREF
  const char *v11; // [rsp+38h] [rbp-20h]
  const char *v12; // [rsp+40h] [rbp-18h]
  __int16 v13; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( !*((_QWORD *)this + 105) )
    return 2147942421LL;
  if ( CListViewHost::IsDesktopMultipleWorkAreasAware((CListViewHost *)((char *)this - 80)) )
  {
    *(_QWORD *)v10 = retaddr;
    v11 = "shell\\shell32\\listviewhost.cpp";
    v12 = "OnSettingsSave";
    v13 = 2467;
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v8, v5);
    Microsoft::WRL::ComPtr<IPropertyBag>::operator=((__int64 *)this + 45, (__int64)a2);
    v6 = IconLayoutEngine::FlushDataModelAndSave((CListViewHost *)((char *)this + 136));
    v7 = v6;
    if ( v6 >= 0 )
    {
      v7 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x63,
        (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
        (const char *)(unsigned int)v6);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9A5,
        (int)"shell\\shell32\\listviewhost.cpp",
        (const char *)v7);
      wil::details::ReportFeatureError(
        (wil::details *)v7,
        (int)v8,
        (struct wil::ThreadErrorContext *)0x31C5E6,
        (unsigned int)v10,
        *(const struct DiagnosticsInfo **)v8);
    }
    if ( *(_QWORD *)v8 )
      *(_DWORD *)(*(_QWORD *)v8 + 16LL) = v9;
    if ( (v7 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9A8,
        (int)"shell\\shell32\\listviewhost.cpp",
        (const char *)v7);
      return v7;
    }
    if ( *((_BYTE *)this + 697) )
    {
      *((_BYTE *)this + 697) = 0;
      KillTimer(*((HWND *)this + 96), 1uLL);
    }
  }
  return 0LL;
}
