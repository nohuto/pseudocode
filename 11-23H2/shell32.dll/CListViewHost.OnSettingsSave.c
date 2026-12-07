/*
 * XREFs of ?OnSettingsSave@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ??4?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@QEAAAEAV012@PEAUIPropertyBag@@@Z
 *     ?FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::OnSettingsSave(CListViewHost *this, struct IPropertyBag *a2)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v7[2]; // [rsp+20h] [rbp-38h] BYREF
  int v8; // [rsp+2Ch] [rbp-2Ch]
  unsigned int v9[2]; // [rsp+30h] [rbp-28h] BYREF
  const char *v10; // [rsp+38h] [rbp-20h]
  const char *v11; // [rsp+40h] [rbp-18h]
  __int16 v12; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( !*((_QWORD *)this + 105) )
  {
    return 2147942421LL;
  }
  if ( CListViewHost::IsDesktopMultipleWorkAreasAware((CListViewHost *)((char *)this - 80)) )
  {
    *(_QWORD *)v9 = retaddr;
    v10 = "shell\\shell32\\listviewhost.cpp";
    v11 = "OnSettingsSave";
    v12 = 2455;
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v7);
    Microsoft::WRL::ComPtr<IPropertyBag>::operator=((__int64 *)this + 45, (__int64)a2);
    v5 = IconLayoutEngine::FlushDataModelAndSave((CListViewHost *)((char *)this + 136));
    v6 = v5;
    if ( v5 >= 0 )
    {
      v6 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        99LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
        (const char *)(unsigned int)v5);
      wil::details::in1diag3::Return_Hr(retaddr, 2457LL, (__int64)"shell\\shell32\\listviewhost.cpp", (const char *)v6);
      wil::details::ReportFeatureError(
        (wil::details *)v6,
        (__int64)v7,
        (struct wil::ThreadErrorContext *)0x31C5E6,
        (__int64)v9);
    }
    if ( *(_QWORD *)v7 )
    {
      *(_DWORD *)(*(_QWORD *)v7 + 16LL) = v8;
    }
    if ( (v6 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 2460LL, (__int64)"shell\\shell32\\listviewhost.cpp", (const char *)v6);
      return v6;
    }
    if ( *((_BYTE *)this + 697) )
    {
      *((_BYTE *)this + 697) = 0;
      KillTimer(*((HWND *)this + 96), 1uLL);
    }
  }
  return 0LL;
}
