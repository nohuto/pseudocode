/*
 * XREFs of ??0CDetailCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@@Z
 * Callers:
 *     CAlphaCategorizer_Create
 *     CDetailCategorizer_Create
 *     CMultiValueCategorizer_Create
 * Callees:
 *     ??0CBaseCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@PEAUHINSTANCE__@@I@Z
 */

CDetailCategorizer *__fastcall CDetailCategorizer::CDetailCategorizer(
        CDetailCategorizer *this,
        const struct _GUID *a2,
        const struct _tagpropertykey *a3,
        HINSTANCE a4)
{
  CDetailCategorizer *v4; // rcx

  CBaseCategorizer::CBaseCategorizer(this, &CLSID_DetailCategorizer, a3, a4);
  *((_QWORD *)v4 + 1) = &CTypeListCategorizer::`vftable'{for `IShellExtInit'};
  *(_QWORD *)v4 = &CDetailCategorizer::`vftable'{for `IItemCategorizer'};
  *((_QWORD *)v4 + 2) = &CSizeCategorizer::`vftable'{for `IObjectWithPropertyKey'};
  *((_QWORD *)v4 + 19) = 0LL;
  *((_QWORD *)v4 + 20) = 0LL;
  *((_QWORD *)v4 + 21) = 0LL;
  *((_QWORD *)v4 + 22) = 0LL;
  *((_QWORD *)v4 + 23) = 0LL;
  *((_QWORD *)v4 + 24) = 0LL;
  return v4;
}
