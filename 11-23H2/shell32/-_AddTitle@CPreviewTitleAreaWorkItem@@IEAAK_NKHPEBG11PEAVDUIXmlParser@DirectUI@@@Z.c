/*
 * XREFs of ?_AddTitle@CPreviewTitleAreaWorkItem@@IEAAK_NKHPEBG11PEAVDUIXmlParser@DirectUI@@@Z @ 0x180515310
 * Callers:
 *     ?Dispatch@CPreviewTitleAreaWorkItem@@UEAAJXZ @ 0x180514870 (-Dispatch@CPreviewTitleAreaWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18000C5A0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DecorateTypeValue@@YAJPEAUIPropertyStore@@AEBUtagPROPVARIANT@@PEAU2@@Z @ 0x180514774 (-DecorateTypeValue@@YAJPEAUIPropertyStore@@AEBUtagPROPVARIANT@@PEAU2@@Z.c)
 *     ?_AddSpacer@CPreviewTitleAreaWorkItem@@IEAAJPEAVElement@DirectUI@@PEBGPEAVDUIXmlParser@3@@Z @ 0x180515250 (-_AddSpacer@CPreviewTitleAreaWorkItem@@IEAAJPEAVElement@DirectUI@@PEBGPEAVDUIXmlParser@3@@Z.c)
 *     ?_AddTitleRow@CPreviewTitleAreaWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2PEAVDUIXmlParser@DirectUI@@@Z @ 0x180515530 (-_AddTitleRow@CPreviewTitleAreaWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2PEAV.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPreviewTitleAreaWorkItem::_AddTitle(
        __int64 this,
        char a2,
        unsigned int a3,
        unsigned int a4,
        unsigned __int16 *a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7,
        struct DirectUI::DUIXmlParser *a8)
{
  unsigned int v8; // ebx
  __int64 v9; // rdi
  char v10; // si
  int v11; // eax
  struct IPropertyStore *v12; // r9
  struct IPropertyStore *v14; // [rsp+30h] [rbp-59h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-51h] BYREF
  PROPVARIANT v16; // [rsp+50h] [rbp-39h] BYREF
  _BYTE v17[8]; // [rsp+68h] [rbp-21h] BYREF
  struct _tagpropertykey v18; // [rsp+70h] [rbp-19h] BYREF

  v8 = a3;
  v9 = this;
  v10 = 0;
  if ( !a2
    || a3 >= a4
    || (*(int (__fastcall **)(_QWORD, _QWORD, struct _tagpropertykey *))(**(_QWORD **)(this + 96) + 32LL))(
         *(_QWORD *)(this + 96),
         a3,
         &v18) < 0 )
  {
    goto LABEL_17;
  }
  v11 = (*(__int64 (__fastcall **)(_QWORD, struct _tagpropertykey *, PROPVARIANT *, _BYTE *))(**(_QWORD **)(v9 + 80)
                                                                                            + 72LL))(
          *(_QWORD *)(v9 + 80),
          &v18,
          &pvar,
          v17);
  this = 1LL;
  if ( v11 >= 0 )
  {
    if ( (unsigned int)operator==(&v18.fmtid, &PKEY_ItemTypeText.fmtid) )
    {
      v14 = v12;
      if ( (*(int (__fastcall **)(_QWORD, __int64, GUID *, struct IPropertyStore **))(**(_QWORD **)(v9 + 160) + 32LL))(
             *(_QWORD *)(v9 + 160),
             96LL,
             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             &v14) >= 0 )
      {
        memset(&v16, 0, sizeof(v16));
        if ( (int)DecorateTypeValue(v14, &pvar, &v16) >= 0
          && PropVariantClear(&pvar) >= 0
          && PropVariantClear(&pvar) >= 0 )
        {
          pvar = v16;
          v16.vt = 0;
        }
        PropVariantClear(&v16);
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v14);
    }
    if ( CPreviewTitleAreaWorkItem::_AddTitleRow((CPreviewTitleAreaWorkItem *)v9, &v18, &pvar, a5, a6, a8) >= 0 )
      v10 = 1;
    PropVariantClear(&pvar);
    this = 1LL;
  }
  ++v8;
  if ( !v10 )
LABEL_17:
    CPreviewTitleAreaWorkItem::_AddSpacer(
      (CPreviewTitleAreaWorkItem *)this,
      *(struct DirectUI::Element **)(v9 + 136),
      a7,
      a8);
  return v8;
}
