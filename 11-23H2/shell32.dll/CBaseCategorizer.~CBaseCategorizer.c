/*
 * XREFs of ??1CBaseCategorizer@@MEAA@XZ
 * Callers:
 *     ??1CDetailCategorizer@@MEAA@XZ
 *     ??1CFilterConditionCategorizer@@MEAA@XZ
 *     ??1CWeekCategorizer@@EEAA@XZ
 *     ??1CWrappedICategorizer@@EEAA@XZ
 *     ??_ECSizeCategorizer@@UEAAPEAXI@Z
 *     ??_GCPercentCategorizer@@UEAAPEAXI@Z
 *     ??_GCRatingsCategorizer@@UEAAPEAXI@Z
 *     _CWrappedICategorizer::CWrappedICategorizer_::_1_::dtor$0
 * Callees:
 *     ??$SafeRelease@UICategoryDescriptionArray@@@@YAXPEAPEAUICategoryDescriptionArray@@@Z
 *     ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z
 *     DPA_Destroy
 *     DPA_DestroyCallback
 *     DSA_DestroyCallback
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
