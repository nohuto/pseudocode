/*
 * XREFs of ?_AddTitle@CMetadataExtractorWorkItem@@IEAAKHKPEBG0PEAVDUIXmlParser@DirectUI@@@Z
 * Callers:
 *     ?Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ
 * Callees:
 *     ??$IsSubclassOf@VCPreviewMetadata@@@@YAHPEAVElement@DirectUI@@@Z
 *     ?_AddTitleRow@CMetadataExtractorWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2HPEAVDUIXmlParser@DirectUI@@@Z
 *     ?GetVertical@CPreviewMetadata@@QEAA_NXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CMetadataExtractorWorkItem::_AddTitle(
        CMetadataExtractorWorkItem *this,
        int a2,
        unsigned int a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        struct DirectUI::DUIXmlParser *a6)
{
  int v6; // esi
  unsigned int v8; // ebx
  BOOL v10; // eax
  __int64 Parent; // rax
  CPreviewMetadata *v12; // rsi
  CPreviewMetadata *v13; // r14
  __int64 v14; // r9
  __int64 v16; // [rsp+40h] [rbp-40h] BYREF
  struct _tagpropertykey v17; // [rsp+48h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+60h] [rbp-20h] BYREF

  v6 = 0;
  v8 = a3;
  if ( !a2
    || (*(int (__fastcall **)(_QWORD, _QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 12) + 32LL))(
         *((_QWORD *)this + 12),
         a3,
         &v17) < 0 )
  {
    goto LABEL_12;
  }
  if ( (*(int (__fastcall **)(_QWORD, struct _tagpropertykey *, PROPVARIANT *, __int64 *))(**((_QWORD **)this + 10)
                                                                                         + 72LL))(
         *((_QWORD *)this + 10),
         &v17,
         &pvar,
         &v16) >= 0 )
  {
    v10 = (_DWORD)v16 == 3 || *((_DWORD *)this + 29) == 1;
    if ( (int)CMetadataExtractorWorkItem::_AddTitleRow(this, &v17, &pvar, a4, a5, v10, a6) >= 0 )
    {
      v6 = 1;
    }
    PropVariantClear(&pvar);
  }
  ++v8;
  if ( !v6 )
  {
LABEL_12:
    Parent = DirectUI::Element::GetParent(*((_QWORD *)this + 18));
    v12 = 0LL;
    v13 = (CPreviewMetadata *)Parent;
    if ( Parent && (unsigned int)IsSubclassOf<CPreviewMetadata>(Parent) )
    {
      v12 = v13;
    }
    if ( !CPreviewMetadata::GetVertical(v12) )
    {
      v14 = *((_QWORD *)this + 18);
      v16 = 0LL;
      if ( (int)DirectUI::DUIXmlParser::CreateElement((__int64)a6, (__int64)a4, 0LL, v14, 0LL, (__int64)&v16) >= 0 )
      {
        DirectUI::Element::Add(*((_QWORD *)this + 18), v16);
      }
    }
  }
  return v8;
}
