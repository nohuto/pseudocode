/*
 * XREFs of ?_GetThumbnailInternal@CPropertyThumbnailHandler@@IEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x180474388
 * Callers:
 *     ?Extract@CPropertyThumbnailHandler@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x1804734B0 (-Extract@CPropertyThumbnailHandler@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?GetThumbnail@CPropertyThumbnailHandler@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x180473930 (-GetThumbnail@CPropertyThumbnailHandler@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$GetThumbnailInternalPropStoreLeak@PEAVCPropertyThumbnailHandler@@AEBK@PropertyThumbnailHandlerTelemetry@@SAX$$QEAPEAVCPropertyThumbnailHandler@@AEBK@Z @ 0x18047203C (--$GetThumbnailInternalPropStoreLeak@PEAVCPropertyThumbnailHandler@@AEBK@PropertyThumbnailHandle.c)
 *     ?CreateHBITMAPFromParsingNames@@YAJPEAUIPropertyStore@@PEAUIShellItem@@AEBUtagPROPVARIANT@@PEBUtagSIZE@@W4IMAGEPARSINGNAMEHANDLINGFLAGS@@PEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x180472C54 (-CreateHBITMAPFromParsingNames@@YAJPEAUIPropertyStore@@PEAUIShellItem@@AEBUtagPROPVARIANT@@PEBUt.c)
 *     ?CreateThumbnailFromClipboardProperty@@YAJAEBUtagPROPVARIANT@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x1804733C8 (-CreateThumbnailFromClipboardProperty@@YAJAEBUtagPROPVARIANT@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z.c)
 *     CreateHBITMAPFromStream @ 0x18059C4F0 (CreateHBITMAPFromStream.c)
 *     IPropertyStore_GetUnknown @ 0x18059DB84 (IPropertyStore_GetUnknown.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPropertyThumbnailHandler::_GetThumbnailInternal(
        CPropertyThumbnailHandler *this,
        HBITMAP *a2,
        enum WTS_ALPHATYPE *a3)
{
  __int64 v6; // rdi
  _QWORD *v8; // rbx
  __int64 v9; // rax
  int (__fastcall *v10)(__int64, void *, __int64); // rbx
  int Unknown; // ebx
  __int64 v12; // r8
  __int64 v13; // r8
  __int64 v14; // rdi
  __int64 (__fastcall *v15)(__int64, struct IShellItem **); // rbx
  __int64 v16; // r8
  struct IPropertyStore *v17; // [rsp+40h] [rbp-29h] BYREF
  CPropertyThumbnailHandler *v18; // [rsp+48h] [rbp-21h] BYREF
  struct IShellItem *v19; // [rsp+50h] [rbp-19h] BYREF
  PROPVARIANT v20; // [rsp+58h] [rbp-11h] BYREF
  PROPVARIANT pvar; // [rsp+70h] [rbp+7h] BYREF

  *a2 = 0LL;
  *a3 = WTSAT_UNKNOWN;
  v6 = *((_QWORD *)this + 8);
  if ( !v6 )
    return 2147549183LL;
  v17 = 0LL;
  v8 = (_QWORD *)((char *)this + 104);
  if ( !*((_DWORD *)this + 30) )
  {
    v9 = *v8 - *(_QWORD *)&PKEY_Null.fmtid.Data1;
    if ( *v8 == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
      v9 = *((_QWORD *)this + 14) - *(_QWORD *)PKEY_Null.fmtid.Data4;
    if ( !v9 )
    {
      v10 = *(int (__fastcall **)(__int64, void *, __int64))(*(_QWORD *)v6 + 80LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&v17);
      if ( v10(v6, &unk_1806C5878, 3LL) >= 0 )
      {
        if ( ((int (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v17->lpVtbl->GetValue)(
               v17,
               &PKEY_Thumbnail,
               &pvar) >= 0
          && pvar.vt )
        {
          Unknown = CreateThumbnailFromClipboardProperty(&pvar, *(struct tagSIZE *)((char *)this + 72), a2);
          PropVariantClear(&pvar);
          goto LABEL_21;
        }
        v18 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
        if ( (int)IPropertyStore_GetUnknown(v17, &PKEY_ThumbnailStream, v12, &v18) < 0 )
        {
          memset(&v20, 0, sizeof(v20));
          Unknown = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v17->lpVtbl->GetValue)(
                      v17,
                      &PKEY_ImageParsingName,
                      &v20);
          if ( Unknown >= 0 )
          {
            v19 = 0LL;
            v14 = *((_QWORD *)this + 8);
            v15 = *(__int64 (__fastcall **)(__int64, struct IShellItem **))(*(_QWORD *)v14 + 32LL);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
            Unknown = v15(v14, &v19);
            if ( Unknown >= 0 )
              Unknown = CreateHBITMAPFromParsingNames(v17, v19, &v20, (unsigned int *)this + 18, 0, a2, a3);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
          }
          PropVariantClear(&v20);
          goto LABEL_20;
        }
        goto LABEL_19;
      }
LABEL_22:
      Unknown = -2147467263;
      goto LABEL_23;
    }
  }
  if ( (*(int (__fastcall **)(__int64, char *, __int64))(*(_QWORD *)v6 + 80LL))(v6, (char *)this + 104, 1LL) < 0 )
    goto LABEL_22;
  v18 = 0LL;
  Unknown = IPropertyStore_GetUnknown(v17, v8, v16, &v18);
  if ( Unknown >= 0 )
LABEL_19:
    Unknown = CreateHBITMAPFromStream(v18, *((_QWORD *)this + 9), v13, a2);
LABEL_20:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
LABEL_21:
  if ( Unknown < 0 )
    goto LABEL_22;
LABEL_23:
  LODWORD(v19) = Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&v17);
  if ( (_DWORD)v19 )
  {
    v18 = this;
    PropertyThumbnailHandlerTelemetry::GetThumbnailInternalPropStoreLeak<CPropertyThumbnailHandler *,unsigned long const &>(
      (__int64 *)&v18,
      (int *)&v19);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&v17);
  return (unsigned int)Unknown;
}
