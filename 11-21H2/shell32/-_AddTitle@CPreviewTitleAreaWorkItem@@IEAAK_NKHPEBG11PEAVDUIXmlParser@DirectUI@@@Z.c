/*
 * XREFs of ?_AddTitle@CPreviewTitleAreaWorkItem@@IEAAK_NKHPEBG11PEAVDUIXmlParser@DirectUI@@@Z @ 0x180486190
 * Callers:
 *     ?Dispatch@CPreviewTitleAreaWorkItem@@UEAAJXZ @ 0x180485660 (-Dispatch@CPreviewTitleAreaWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DecorateTypeValue@@YAJPEAUIPropertyStore@@AEBUtagPROPVARIANT@@PEAU2@@Z @ 0x180485564 (-DecorateTypeValue@@YAJPEAUIPropertyStore@@AEBUtagPROPVARIANT@@PEAU2@@Z.c)
 *     ?_AddSpacer@CPreviewTitleAreaWorkItem@@IEAAJPEAVElement@DirectUI@@PEBGPEAVDUIXmlParser@3@@Z @ 0x1804860D0 (-_AddSpacer@CPreviewTitleAreaWorkItem@@IEAAJPEAVElement@DirectUI@@PEBGPEAVDUIXmlParser@3@@Z.c)
 *     ?_AddTitleRow@CPreviewTitleAreaWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2PEAVDUIXmlParser@DirectUI@@@Z @ 0x1804863C0 (-_AddTitleRow@CPreviewTitleAreaWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2PEAV.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPreviewTitleAreaWorkItem::_AddTitle(
        CPreviewTitleAreaWorkItem *this,
        char a2,
        unsigned int a3,
        unsigned int a4,
        unsigned __int16 *a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7,
        struct DirectUI::DUIXmlParser *a8)
{
  unsigned int v8; // ebx
  CPreviewTitleAreaWorkItem *v9; // rdi
  char v10; // si
  int v11; // eax
  __int64 v12; // rax
  struct IPropertyStore *v14; // [rsp+30h] [rbp-59h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-51h] BYREF
  struct _tagpropertykey v16; // [rsp+50h] [rbp-39h] BYREF
  PROPVARIANT v17; // [rsp+68h] [rbp-21h] BYREF
  _BYTE v18[8]; // [rsp+80h] [rbp-9h] BYREF

  v8 = a3;
  v9 = this;
  v10 = 0;
  if ( !a2
    || a3 >= a4
    || (*(int (__fastcall **)(_QWORD, _QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 12) + 32LL))(
         *((_QWORD *)this + 12),
         a3,
         &v16) < 0 )
  {
    goto LABEL_20;
  }
  v11 = (*(__int64 (__fastcall **)(_QWORD, struct _tagpropertykey *, PROPVARIANT *, _BYTE *))(**((_QWORD **)v9 + 10)
                                                                                            + 72LL))(
          *((_QWORD *)v9 + 10),
          &v16,
          &pvar,
          v18);
  this = 0LL;
  if ( v11 >= 0 )
  {
    if ( v16.pid == 4 )
    {
      v12 = *(_QWORD *)&v16.fmtid.Data1 - *(_QWORD *)&PKEY_ItemTypeText.fmtid.Data1;
      if ( *(_QWORD *)&v16.fmtid.Data1 == *(_QWORD *)&PKEY_ItemTypeText.fmtid.Data1 )
        v12 = *(_QWORD *)v16.fmtid.Data4 - *(_QWORD *)PKEY_ItemTypeText.fmtid.Data4;
      if ( !v12 )
      {
        v14 = 0LL;
        if ( (*(int (__fastcall **)(_QWORD, __int64, GUID *, struct IPropertyStore **))(**((_QWORD **)v9 + 20) + 32LL))(
               *((_QWORD *)v9 + 20),
               96LL,
               &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
               &v14) >= 0 )
        {
          memset(&v17, 0, sizeof(v17));
          if ( (int)DecorateTypeValue(v14, &pvar, &v17) >= 0
            && PropVariantClear(&pvar) >= 0
            && PropVariantClear(&pvar) >= 0 )
          {
            pvar = v17;
            v17.vt = 0;
          }
          PropVariantClear(&v17);
        }
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v14);
      }
    }
    if ( CPreviewTitleAreaWorkItem::_AddTitleRow(v9, &v16, &pvar, a5, a6, a8) >= 0 )
      v10 = 1;
    PropVariantClear(&pvar);
  }
  ++v8;
  if ( !v10 )
LABEL_20:
    CPreviewTitleAreaWorkItem::_AddSpacer(this, *((struct DirectUI::Element **)v9 + 17), a7, a8);
  return v8;
}
