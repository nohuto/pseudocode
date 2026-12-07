/*
 * XREFs of ?GetPropertyValue@DataSourceProxy@@QEAAJPEAVCDataSourceReader@@IPEAVCExpressionValue@@@Z
 * Callers:
 *     ?GetPropertyValue@DataProviderManager@@QEAAJPEAVCDataSourceReader@@_K1IPEAVCExpressionValue@@@Z
 * Callees:
 *     ?DoesResourceHaveAccess@DataSourceProxy@@QEAA_NPEAVCResource@@@Z
 *     ?GetEffectiveCompositionFrameId@CComposition@@QEBA_KXZ
 *     ?GetPropertyValue@DataSourcePropertySet@@QEAAJIPEAVCExpressionValue@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall DataSourceProxy::GetPropertyValue(
        DataSourceProxy *this,
        struct CDataSourceReader *a2,
        int a3,
        struct CExpressionValue *a4)
{
  char v8; // al
  CComposition *v9; // rcx
  unsigned __int64 EffectiveCompositionFrameId; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( DataSourceProxy::DoesResourceHaveAccess(this, a2) )
  {
    v8 = *((_BYTE *)this + 224);
    if ( (v8 & 1) == 0 )
    {
      v9 = g_pComposition;
      *((_BYTE *)this + 224) = v8 | 1;
      EffectiveCompositionFrameId = CComposition::GetEffectiveCompositionFrameId(v9);
      (*(void (__fastcall **)(char *, unsigned __int64))(*((_QWORD *)this + 1) + 24LL))(
        (char *)this + 8,
        EffectiveCompositionFrameId);
    }
    return DataSourcePropertySet::GetPropertyValue((DataSourceProxy *)((char *)this + 64), a3, a4);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      375LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\datasourceproxy.cpp",
      (const char *)0x80070005LL);
    return 2147942405LL;
  }
}
