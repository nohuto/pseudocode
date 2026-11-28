/*
 * XREFs of ??1CBaseCategorizer@@MEAA@XZ @ 0x1802D7B1C
 * Callers:
 *     _CWrappedICategorizer::CWrappedICategorizer_::_1_::dtor$0 @ 0x1802D7A53 (_CWrappedICategorizer--CWrappedICategorizer_--_1_--dtor$0.c)
 *     ??1CDetailCategorizer@@MEAA@XZ @ 0x1802D7D10 (--1CDetailCategorizer@@MEAA@XZ.c)
 *     ??1CFilterConditionCategorizer@@MEAA@XZ @ 0x1802D7DB8 (--1CFilterConditionCategorizer@@MEAA@XZ.c)
 *     ??1CWeekCategorizer@@EEAA@XZ @ 0x1802D7E18 (--1CWeekCategorizer@@EEAA@XZ.c)
 *     ??1CWrappedICategorizer@@EEAA@XZ @ 0x1802D7E44 (--1CWrappedICategorizer@@EEAA@XZ.c)
 *     ??_GCRatingsCategorizer@@UEAAPEAXI@Z @ 0x1802D7EE0 (--_GCRatingsCategorizer@@UEAAPEAXI@Z.c)
 *     ??_GCPercentCategorizer@@UEAAPEAXI@Z @ 0x1802D7F60 (--_GCPercentCategorizer@@UEAAPEAXI@Z.c)
 *     ??_ECSizeCategorizer@@UEAAPEAXI@Z @ 0x1802D7FA0 (--_ECSizeCategorizer@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x180060E2C (-_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z.c)
 *     DPA_Destroy @ 0x180088F5C (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x180088FEC (DPA_DestroyCallback.c)
 *     DSA_DestroyCallback @ 0x180098318 (DSA_DestroyCallback.c)
 *     ??$SafeRelease@UICategoryDescriptionArray@@@@YAXPEAPEAUICategoryDescriptionArray@@@Z @ 0x1802D76D4 (--$SafeRelease@UICategoryDescriptionArray@@@@YAXPEAPEAUICategoryDescriptionArray@@@Z.c)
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
