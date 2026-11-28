/*
 * XREFs of ??1CbsFeature@@QEAA@XZ @ 0x1800CD990
 * Callers:
 *     ??$FeatureVectorFromEnumeration@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@CbsSession@@AEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBUEnumerateFeaturesResult@@A6A_NAEBVCbsLanguageFeature@@@Z@Z @ 0x1800C8AA4 (--$FeatureVectorFromEnumeration@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@CbsSession@@AEBA-AV-$vector.c)
 *     ??$_Destroy_range@V?$allocator@VCbsLanguageFeature@@@std@@@std@@YAXPEAVCbsLanguageFeature@@QEAV1@AEAV?$allocator@VCbsLanguageFeature@@@0@@Z @ 0x1800C932C (--$_Destroy_range@V-$allocator@VCbsLanguageFeature@@@std@@@std@@YAXPEAVCbsLanguageFeature@@QEAV1.c)
 *     ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@QEAA@XZ @ 0x1800CD508 (--1-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@VCbsLanguageFeature@@@st.c)
 *     ??1CbsLanguageFeature@@QEAA@XZ @ 0x1800CDA80 (--1CbsLanguageFeature@@QEAA@XZ.c)
 *     _CbsLanguageFeature::CbsLanguageFeature_::_1_::dtor$0 @ 0x18023FE2E (_CbsLanguageFeature--CbsLanguageFeature_--_1_--dtor$0.c)
 *     _CbsLanguageFeature::CbsLanguageFeature_::_1_::dtor$0_0 @ 0x18023FE56 (_CbsLanguageFeature--CbsLanguageFeature_--_1_--dtor$0_0.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@@Z @ 0x1800279CC (--$_Destroy_range@V-$allocator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 */

void __fastcall CbsFeature::~CbsFeature(CbsFeature *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rdx

  v2 = *((_QWORD *)this + 16);
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<std::wstring>>(v2, *((_QWORD *)this + 17));
    std::_Deallocate<16,0>(
      *((char **)this + 16),
      (*((_QWORD *)this + 18) - *((_QWORD *)this + 16)) & 0xFFFFFFFFFFFFFFE0uLL);
    *((_QWORD *)this + 16) = 0LL;
    *((_QWORD *)this + 17) = 0LL;
    *((_QWORD *)this + 18) = 0LL;
  }
  v3 = *((_QWORD *)this + 13);
  if ( v3 )
  {
    std::_Destroy_range<std::allocator<std::wstring>>(v3, *((_QWORD *)this + 14));
    std::_Deallocate<16,0>(
      *((char **)this + 13),
      (*((_QWORD *)this + 15) - *((_QWORD *)this + 13)) & 0xFFFFFFFFFFFFFFE0uLL);
    *((_QWORD *)this + 13) = 0LL;
    *((_QWORD *)this + 14) = 0LL;
    *((_QWORD *)this + 15) = 0LL;
  }
  v4 = *((_QWORD *)this + 7);
  if ( v4 >= 8 )
    std::_Deallocate<16,0>(*((char **)this + 4), 2 * v4 + 2);
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 7LL;
  *((_WORD *)this + 16) = 0;
  v5 = *((_QWORD *)this + 3);
  if ( v5 >= 8 )
    std::_Deallocate<16,0>(*(char **)this, 2 * v5 + 2);
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 7LL;
  *(_WORD *)this = 0;
}
