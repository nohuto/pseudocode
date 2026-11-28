/*
 * XREFs of ?Create@IdElement@@SAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectUI@@PEAPEAV1@@Z @ 0x180450574
 * Callers:
 *     ?_AddTrackedElement@CCommandModuleInner@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectUI@@H@Z @ 0x180451F5C (-_AddTrackedElement@CCommandModuleInner@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectU.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800CC698 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ??_GIdElement@@QEAAPEAXI@Z @ 0x1804503E8 (--_GIdElement@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall IdElement::Create(
        const ITEMIDLIST *a1,
        const struct _GUID *a2,
        struct DirectUI::Element *a3,
        struct IdElement **a4)
{
  unsigned int v8; // edi
  struct IdElement *v9; // rax
  int v10; // eax
  __int64 v11; // rcx

  v8 = -2147024882;
  v9 = (struct IdElement *)operator new(0x20uLL);
  if ( v9 )
  {
    *(_OWORD *)v9 = 0LL;
    *((_OWORD *)v9 + 1) = 0LL;
  }
  *a4 = v9;
  if ( v9 )
  {
    v10 = SHILCloneFirst(a1, (struct _ITEMID_CHILD **)v9);
    v11 = (__int64)*a4;
    v8 = v10;
    if ( v10 < 0 )
    {
      if ( v11 )
        IdElement::`scalar deleting destructor'((LPVOID *)v11);
      *a4 = 0LL;
    }
    else
    {
      *(_QWORD *)(v11 + 24) = a3;
      *(struct _GUID *)(v11 + 8) = *a2;
    }
  }
  return v8;
}
