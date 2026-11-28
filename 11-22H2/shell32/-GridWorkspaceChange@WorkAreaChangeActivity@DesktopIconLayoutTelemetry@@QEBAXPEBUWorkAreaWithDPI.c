/*
 * XREFs of ?GridWorkspaceChange@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXPEBUWorkAreaWithDPI@@PEBUGridWorkspace@@HUtagPOINT@@IIW4SetIconFlags@@W4GridChangeReason@@@Z @ 0x18008FF10
 * Callers:
 *     ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z @ 0x18008D800 (-UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1800830E4 (_tlgKeywordOn.c)
 *     ?get@?$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6AXXZ@Z @ 0x18008E47C (-get@-$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6.c)
 *     ??$GetStringMappingForSingularEnum@W4GridChangeReason@@$$BY0L@$$CBU_unnamed_type_g_reasonMapping_@@@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@W4GridChangeReason@@AEAY0L@$$CBU_unnamed_type_g_reasonMapping_@@@Z @ 0x180090AA0 (--$GetStringMappingForSingularEnum@W4GridChangeReason@@$$BY0L@$$CBU_unnamed_type_g_reasonMapping.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U_tlgWrapperPtrSize@@U2@U2@U2@U3@U3@U3@U3@U?$_tlgWrapSz@G@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@444AEBU_tlgWrapperPtrSize@@4445555AEBU?$_tlgWrapSz@G@@4@Z @ 0x1800921C8 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U2@U_tlgWrapperPtrSize@@U2@U2@U.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A1C70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?IsDesktopOnFixedDrive@@YA_NXZ @ 0x1800BB014 (-IsDesktopOnFixedDrive@@YA_NXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

void __fastcall DesktopIconLayoutTelemetry::WorkAreaChangeActivity::GridWorkspaceChange(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int a6,
        int a7,
        unsigned int a8,
        unsigned int a9)
{
  __int64 *v12; // rax
  _DWORD *v13; // rdi
  const WCHAR **v14; // rax
  const WCHAR *v15; // rcx
  bool v16; // zf
  BOOL v17; // [rsp+A0h] [rbp-80h] BYREF
  int v18; // [rsp+A4h] [rbp-7Ch] BYREF
  int v19; // [rsp+A8h] [rbp-78h] BYREF
  int v20; // [rsp+ACh] [rbp-74h] BYREF
  int v21; // [rsp+B0h] [rbp-70h] BYREF
  int v22; // [rsp+B4h] [rbp-6Ch] BYREF
  unsigned int v23; // [rsp+B8h] [rbp-68h] BYREF
  unsigned int v24; // [rsp+BCh] [rbp-64h] BYREF
  __int64 v25; // [rsp+C0h] [rbp-60h] BYREF
  __int64 v26; // [rsp+C8h] [rbp-58h] BYREF
  _BYTE v27[8]; // [rsp+D0h] [rbp-50h] BYREF
  __int64 v28; // [rsp+D8h] [rbp-48h] BYREF
  int v29; // [rsp+E0h] [rbp-40h]
  __int64 v30; // [rsp+E8h] [rbp-38h] BYREF
  int v31; // [rsp+F0h] [rbp-30h]
  __int64 v32; // [rsp+F8h] [rbp-28h] BYREF
  int v33; // [rsp+100h] [rbp-20h]
  __int64 v34; // [rsp+108h] [rbp-18h] BYREF
  int v35; // [rsp+110h] [rbp-10h]
  __int64 v36; // [rsp+118h] [rbp-8h] BYREF
  int v37; // [rsp+120h] [rbp+0h]
  unsigned __int16 v38; // [rsp+128h] [rbp+8h] BYREF
  __int64 v39; // [rsp+130h] [rbp+10h] BYREF

  v39 = a5;
  v38 = a4;
  v12 = wil::details::static_lazy<DesktopIconLayoutLogging>::get(
          a1,
          (void (__cdecl *)())_lambda_fe7576f68770405f7a410c84a9e96f6b_::_lambda_invoker_cdecl_);
  v13 = (_DWORD *)v12[1];
  if ( *v13 > 5u && tlgKeywordOn(v12[1], 0x400000000000LL) )
  {
    v17 = IsDesktopOnFixedDrive();
    v14 = (const WCHAR **)GetStringMappingForSingularEnum<enum GridChangeReason,_unnamed_type_g_reasonMapping_ const [11]>(
                            v27,
                            a9);
    v15 = &pszStart;
    v28 = a3;
    v31 = 2;
    v16 = *v14 == 0LL;
    v35 = 2;
    if ( !v16 )
      v15 = *v14;
    v25 = (__int64)v15;
    v32 = a2;
    v18 = a4;
    v37 = 8;
    v24 = a9;
    v29 = 20 * v38;
    v30 = (__int64)&v38;
    v33 = 24 * v38;
    v34 = (__int64)&v38;
    v19 = a7;
    v20 = a6;
    v36 = (__int64)&v39;
    v23 = a8;
    v21 = (a8 >> 2) & 1;
    v26 = 0x1000000LL;
    v22 = (a8 >> 1) & 1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperPtrSize,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
      (int)v13,
      (int)&dword_18076203F,
      (__int64)&v26,
      (__int64)&v24,
      (__int64)&v23,
      (__int64)&v22,
      (__int64)&v21,
      (__int64)&v36,
      (__int64)&v20,
      (__int64)&v19,
      (__int64)&v18,
      (__int64)&v34,
      (__int64)&v32,
      (__int64)&v30,
      (__int64)&v28,
      (__int64)&v25,
      (__int64)&v17);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v27);
  }
}
