/*
 * XREFs of ?CloneFrom@RECOVERY_ENTRY@@QEAAJPEAPEAU_HashTable@@PEBU1@@Z @ 0x180030C74
 * Callers:
 *     ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z @ 0x180030610 (-SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z.c)
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x1800307D4 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     ?LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z @ 0x18009B0C8 (-LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D1C70 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CoAllocString@@YAJPEBGPEAPEAG@Z @ 0x18025DC68 (-CoAllocString@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall RECOVERY_ENTRY::CloneFrom(
        RECOVERY_ENTRY *this,
        struct _HashTable **a2,
        const struct RECOVERY_ENTRY *a3)
{
  unsigned int v3; // ebx
  const unsigned __int16 *v7; // rcx
  int v8; // eax
  const unsigned __int16 *v9; // rax
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = 0;
  *(_OWORD *)this = *(_OWORD *)a3;
  *((_OWORD *)this + 1) = *((_OWORD *)a3 + 1);
  if ( (*(_WORD *)this & 3) == 1 )
  {
    v7 = (const unsigned __int16 *)*((_QWORD *)a3 + 3);
    if ( v7 )
    {
      v8 = CoAllocString(v7, (unsigned __int16 **)this + 3);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2BB,
          (unsigned int)"shell\\shell32\\iconcache.cpp",
          (const char *)(unsigned int)v8,
          v11);
    }
    v9 = LowercaseHashItem(AddHashItem, a2, *((const unsigned __int16 **)a3 + 1));
    *((_QWORD *)this + 1) = v9;
    return v9 == 0LL ? 0x8007000E : 0;
  }
  else if ( (*(_WORD *)this & 3) == 2 )
  {
    return (unsigned int)SHILClone(
                           *((const struct _ITEMIDLIST_RELATIVE **)a3 + 1),
                           (struct _ITEMIDLIST_RELATIVE **)this + 1);
  }
  return v3;
}
