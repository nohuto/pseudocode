/*
 * XREFs of ??1CbsLanguageFeature@@QEAA@XZ @ 0x1800CDA80
 * Callers:
 *     _CbsSession::FeatureVectorFromEnumeration_CbsLanguageFeature_bool___cdecl(CbsLanguageFeature_const_&)__::_1_::dtor$1 @ 0x18023F995 (_CbsSession--FeatureVectorFromEnumeration_CbsLanguageFeature_bool___cdecl(CbsLangua_ea_18023F995.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall CbsLanguageFeature::~CbsLanguageFeature(CbsLanguageFeature *this)
{
  unsigned __int64 v1; // rdx

  v1 = *((_QWORD *)this + 22);
  if ( v1 >= 8 )
    std::_Deallocate<16,0>(*((char **)this + 19), 2 * v1 + 2);
  *((_QWORD *)this + 22) = 7LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_WORD *)this + 76) = 0;
  CbsFeature::~CbsFeature(this);
}
