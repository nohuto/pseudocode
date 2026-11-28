/*
 * XREFs of ??$CreateAndInit@VCEditElement@@HH@DirectUI@@YAJHHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x180490F64
 * Callers:
 *     ?_AddActiveControl@CMetadataElement@@AEAAJPEAUHWND__@@@Z @ 0x1804800A4 (-_AddActiveControl@CMetadataElement@@AEAAJPEAUHWND__@@@Z.c)
 *     ?CreateInstance@?$ClassInfo@VCEditElement@@VHWNDFloat@@V?$StandardCreator@VCEditElement@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1804914D0 (-CreateInstance@-$ClassInfo@VCEditElement@@VHWNDFloat@@V-$StandardCreator@VCEditElement@@@Direct.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800C89D8 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Initialize@HWNDFloat@@QEAAJIIPEAVElement@DirectUI@@PEAK@Z @ 0x180488DBC (-Initialize@HWNDFloat@@QEAAJIIPEAVElement@DirectUI@@PEAK@Z.c)
 *     ??0CEditElement@@QEAA@XZ @ 0x180490FF8 (--0CEditElement@@QEAA@XZ.c)
 */

__int64 __fastcall DirectUI::CreateAndInit<CEditElement,int,int>(
        __int64 a1,
        __int64 a2,
        struct DirectUI::Element *a3,
        unsigned int *a4,
        tagRECT **a5)
{
  CEditElement *v7; // rax
  tagRECT *v8; // rbx
  int v9; // edi

  *a5 = 0LL;
  v7 = (CEditElement *)DirectUI::HAllocAndZero((DirectUI *)0x1B0);
  v8 = (tagRECT *)v7;
  if ( v7 )
  {
    CEditElement::CEditElement(v7);
    v9 = HWNDFloat::Initialize(v8, 0, 1, a3, a4);
    if ( v9 < 0 )
      DirectUI::Element::Destroy((DirectUI::Element *)v8, 0);
    else
      *a5 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
