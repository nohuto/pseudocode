/*
 * XREFs of ??1CDetailCategorizer@@MEAA@XZ @ 0x180288FA4
 * Callers:
 *     ??_GCAlphaCategorizer@@UEAAPEAXI@Z @ 0x180289140 (--_GCAlphaCategorizer@@UEAAPEAXI@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180075050 (DPA_DestroyCallback.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x180253D3C (-_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z.c)
 *     ??1CBaseCategorizer@@MEAA@XZ @ 0x180288DB0 (--1CBaseCategorizer@@MEAA@XZ.c)
 */

void __fastcall CDetailCategorizer::~CDetailCategorizer(CDetailCategorizer *this, __int64 a2)
{
  __int64 v3; // rdx
  struct _DPA *v4; // rcx
  _QWORD v5[2]; // [rsp+20h] [rbp-28h] BYREF

  *(_QWORD *)this = &CDetailCategorizer::`vftable'{for `IItemCategorizer'};
  *((_QWORD *)this + 1) = &CTypeListCategorizer::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CSizeCategorizer::`vftable'{for `IObjectWithPropertyKey'};
  v5[0] = HashTable_ReleaseCB<ICategoryDescription>;
  v5[1] = 0LL;
  CByteHashTable::_RemoveCallback(
    (CDetailCategorizer *)((char *)this + 160),
    a2,
    CHashTable<ICategoryDescription,unsigned short>::s_DestroyCallback,
    v5);
  v4 = (struct _DPA *)*((_QWORD *)this + 19);
  if ( v4 )
  {
    DPA_DestroyCallback(
      v4,
      (PFNDAENUMCALLBACK)CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::_StandardDestroyCB,
      0LL);
    *((_QWORD *)this + 19) = 0LL;
  }
  CBaseCategorizer::~CBaseCategorizer(this, v3);
}
