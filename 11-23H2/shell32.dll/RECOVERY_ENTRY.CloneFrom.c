/*
 * XREFs of ?CloneFrom@RECOVERY_ENTRY@@QEAAJPEAPEAU_HashTable@@PEBU1@@Z
 * Callers:
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z
 *     ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CoAllocString@@YAJPEBGPEAPEAG@Z
 *     ?LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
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
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = 0;
  *(_OWORD *)this = *(_OWORD *)a3;
  *((_OWORD *)this + 1) = *((_OWORD *)a3 + 1);
  if ( (*(_WORD *)this & 3) == 1 )
  {
    v7 = (const unsigned __int16 *)*((_QWORD *)a3 + 3);
    if ( v7 )
    {
      v8 = CoAllocString(v7, (char **)this + 3);
      if ( v8 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          699LL,
          (__int64)"shell\\shell32\\iconcache.cpp",
          (const char *)(unsigned int)v8);
      }
    }
    v9 = LowercaseHashItem(
           (__int64 (__fastcall *)(struct _HashTable **, const WCHAR *))AddHashItem,
           a2,
           *((const unsigned __int16 **)a3 + 1));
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
