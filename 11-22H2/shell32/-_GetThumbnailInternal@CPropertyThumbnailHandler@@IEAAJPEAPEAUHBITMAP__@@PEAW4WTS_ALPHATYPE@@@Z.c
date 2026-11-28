/*
 * XREFs of ?_GetThumbnailInternal@CPropertyThumbnailHandler@@IEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x180502CD8
 * Callers:
 *     ?Extract@CPropertyThumbnailHandler@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x180501F10 (-Extract@CPropertyThumbnailHandler@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?GetThumbnail@CPropertyThumbnailHandler@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x180502390 (-GetThumbnail@CPropertyThumbnailHandler@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z.c)
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180029980 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050F34 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     IPropertyStore_GetUnknown @ 0x1801DC608 (IPropertyStore_GetUnknown.c)
 *     ??$GetThumbnailInternalPropStoreLeak@PEAVCPropertyThumbnailHandler@@AEBK@PropertyThumbnailHandlerTelemetry@@SAX$$QEAPEAVCPropertyThumbnailHandler@@AEBK@Z @ 0x180500BDC (--$GetThumbnailInternalPropStoreLeak@PEAVCPropertyThumbnailHandler@@AEBK@PropertyThumbnailHandle.c)
 *     ?CreateHBITMAPFromParsingNames@@YAJPEAUIPropertyStore@@PEAUIShellItem@@AEBUtagPROPVARIANT@@PEBUtagSIZE@@W4IMAGEPARSINGNAMEHANDLINGFLAGS@@PEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x1805016B8 (-CreateHBITMAPFromParsingNames@@YAJPEAUIPropertyStore@@PEAUIShellItem@@AEBUtagPROPVARIANT@@PEBUt.c)
 *     ?CreateThumbnailFromClipboardProperty@@YAJAEBUtagPROPVARIANT@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x180501E28 (-CreateThumbnailFromClipboardProperty@@YAJAEBUtagPROPVARIANT@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z.c)
 *     CreateHBITMAPFromStream @ 0x180649BD8 (CreateHBITMAPFromStream.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPropertyThumbnailHandler::_GetThumbnailInternal(
        CPropertyThumbnailHandler *this,
        HBITMAP *a2,
        enum WTS_ALPHATYPE *a3)
{
  __int64 *v6; // rdi
  char *v8; // rbx
  bool v9; // zf
  __int64 v10; // rax
  __int64 v11; // r8
  int Unknown; // ebx
  __int64 v13; // r8
  int (__fastcall *v14)(__int64 *, void *, __int64); // rbx
  __int64 v15; // r8
  __int64 v16; // r8
  __int64 v17; // rdi
  __int64 (__fastcall *v18)(__int64, struct IShellItem **); // rbx
  struct IPropertyStore *v19; // [rsp+40h] [rbp-29h] BYREF
  void *v20; // [rsp+48h] [rbp-21h] BYREF
  struct IShellItem *v21; // [rsp+50h] [rbp-19h] BYREF
  PROPVARIANT v22; // [rsp+58h] [rbp-11h] BYREF
  PROPVARIANT pvar; // [rsp+70h] [rbp+7h] BYREF

  *a2 = 0LL;
  *a3 = WTSAT_UNKNOWN;
  v6 = (__int64 *)*((_QWORD *)this + 8);
  if ( !v6 )
    return 2147549183LL;
  v19 = 0LL;
  v8 = (char *)this + 104;
  v9 = (unsigned int)operator==((const GUID *)((char *)this + 104), &PKEY_Null.fmtid) == 0;
  v10 = *v6;
  if ( v9 )
  {
    if ( (*(int (__fastcall **)(__int64 *, char *, __int64))(v10 + 80))(v6, v8, 1LL) >= 0 )
    {
      v20 = 0LL;
      Unknown = IPropertyStore_GetUnknown((__int64)v19, (__int64)v8, v11, &v20);
      if ( Unknown >= 0 )
        Unknown = CreateHBITMAPFromStream(v20, *((_QWORD *)this + 9), v13, a2);
      goto LABEL_19;
    }
LABEL_21:
    Unknown = -2147467263;
    goto LABEL_22;
  }
  v14 = *(int (__fastcall **)(__int64 *, void *, __int64))(v10 + 80);
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v19);
  if ( v14(v6, &unk_1807898D0, 3LL) < 0 )
    goto LABEL_21;
  if ( ((int (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v19->lpVtbl->GetValue)(
         v19,
         &PKEY_Thumbnail,
         &pvar) >= 0
    && pvar.vt )
  {
    Unknown = CreateThumbnailFromClipboardProperty(&pvar, *(struct tagSIZE *)((char *)this + 72), a2);
    PropVariantClear(&pvar);
    goto LABEL_20;
  }
  v20 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
  if ( (int)IPropertyStore_GetUnknown((__int64)v19, (__int64)&PKEY_ThumbnailStream, v15, &v20) < 0 )
  {
    memset(&v22, 0, sizeof(v22));
    Unknown = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v19->lpVtbl->GetValue)(
                v19,
                &PKEY_ImageParsingName,
                &v22);
    if ( Unknown >= 0 )
    {
      v21 = 0LL;
      v17 = *((_QWORD *)this + 8);
      v18 = *(__int64 (__fastcall **)(__int64, struct IShellItem **))(*(_QWORD *)v17 + 32LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
      Unknown = v18(v17, &v21);
      if ( Unknown >= 0 )
        Unknown = CreateHBITMAPFromParsingNames(v19, v21, &v22, (unsigned int *)this + 18, 0, a2, a3);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
    }
    PropVariantClear(&v22);
  }
  else
  {
    Unknown = CreateHBITMAPFromStream(v20, *((_QWORD *)this + 9), v16, a2);
  }
LABEL_19:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
LABEL_20:
  if ( Unknown < 0 )
    goto LABEL_21;
LABEL_22:
  LODWORD(v21) = Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v19);
  if ( (_DWORD)v21 )
  {
    v20 = this;
    PropertyThumbnailHandlerTelemetry::GetThumbnailInternalPropStoreLeak<CPropertyThumbnailHandler *,unsigned long const &>(
      (__int64 *)&v20,
      (int *)&v21);
  }
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v19);
  return (unsigned int)Unknown;
}
