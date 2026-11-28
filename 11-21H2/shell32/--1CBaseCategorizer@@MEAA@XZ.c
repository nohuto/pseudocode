/*
 * XREFs of ??1CBaseCategorizer@@MEAA@XZ @ 0x180288DB0
 * Callers:
 *     _CWrappedICategorizer::CWrappedICategorizer_::_1_::dtor$0 @ 0x180288D5F (_CWrappedICategorizer--CWrappedICategorizer_--_1_--dtor$0.c)
 *     ??1CDetailCategorizer@@MEAA@XZ @ 0x180288FA4 (--1CDetailCategorizer@@MEAA@XZ.c)
 *     ??1CFilterConditionCategorizer@@MEAA@XZ @ 0x18028904C (--1CFilterConditionCategorizer@@MEAA@XZ.c)
 *     ??1CWeekCategorizer@@EEAA@XZ @ 0x1802890AC (--1CWeekCategorizer@@EEAA@XZ.c)
 *     ??1CWrappedICategorizer@@EEAA@XZ @ 0x1802890D8 (--1CWrappedICategorizer@@EEAA@XZ.c)
 *     ??_GCRatingsCategorizer@@UEAAPEAXI@Z @ 0x180289180 (--_GCRatingsCategorizer@@UEAAPEAXI@Z.c)
 *     ??_GCPercentCategorizer@@UEAAPEAXI@Z @ 0x180289200 (--_GCPercentCategorizer@@UEAAPEAXI@Z.c)
 *     ??_ECSizeCategorizer@@UEAAPEAXI@Z @ 0x180289240 (--_ECSizeCategorizer@@UEAAPEAXI@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180075050 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180075118 (DPA_Destroy.c)
 *     DSA_DestroyCallback @ 0x18009DFA8 (DSA_DestroyCallback.c)
 *     ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x180253D3C (-_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z.c)
 *     ??$SafeRelease@UICategoryDescriptionArray@@@@YAXPEAPEAUICategoryDescriptionArray@@@Z @ 0x1802889F4 (--$SafeRelease@UICategoryDescriptionArray@@@@YAXPEAPEAUICategoryDescriptionArray@@@Z.c)
 */

void __fastcall CBaseCategorizer::~CBaseCategorizer(CBaseCategorizer *this, __int64 a2)
{
  struct _DSA *v3; // rcx
  struct _DPA *v4; // rcx

  *(_QWORD *)this = &CBaseCategorizer::`vftable'{for `IItemCategorizer'};
  *((_QWORD *)this + 1) = &CTypeListCategorizer::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CSizeCategorizer::`vftable'{for `IObjectWithPropertyKey'};
  CByteHashTable::_RemoveCallback((CBaseCategorizer *)((char *)this + 64), a2, 0LL, 0LL);
  v3 = (struct _DSA *)*((_QWORD *)this + 15);
  if ( v3 )
  {
    DSA_DestroyCallback(v3, (PFNDAENUMCALLBACK)CMultipleValues::s_ClearPropVariant, 0LL);
    *((_QWORD *)this + 15) = 0LL;
  }
  SafeRelease<ICategoryDescriptionArray>((__int64 *)this + 13);
  v4 = (struct _DPA *)*((_QWORD *)this + 16);
  if ( v4 )
  {
    DPA_DestroyCallback(
      v4,
      (PFNDAENUMCALLBACK)CDPA_Base<ICategoryDescription,CTContainer_PolicyUnOwned<ICategoryDescription>>::_StandardDestroyCB,
      0LL);
    *((_QWORD *)this + 16) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 16) = 0LL;
  }
}
