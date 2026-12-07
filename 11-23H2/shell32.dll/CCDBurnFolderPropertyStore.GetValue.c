/*
 * XREFs of ?GetValue@CCDBurnFolderPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDetailsEx@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z
 *     __security_check_cookie
 *     IsEqualGUID
 */

__int64 __fastcall CCDBurnFolderPropertyStore::GetValue(
        CCDBurnFolderPropertyStore *this,
        struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3)
{
  int Details; // ebx
  struct _tagpropertykey *v5; // r8
  __int64 v6; // r10
  const struct _ITEMID_CHILD *v7; // rdx
  LPCITEMIDLIST *v8; // rcx
  VARIANT pVar; // [rsp+20h] [rbp-28h] BYREF

  Details = 0;
  *(_OWORD *)&a3->vt = 0LL;
  a3->bstrblobVal.pData = 0LL;
  if ( a2->pid == PKEY_WhichFolder.pid && IsEqualGUID(a2, &PKEY_WhichFolder) )
  {
    v7 = *(const struct _ITEMID_CHILD **)(v6 + 32);
    v8 = *(LPCITEMIDLIST **)(v6 + 24);
    memset(&pVar, 0, sizeof(pVar));
    Details = CMergedFolder::GetDetailsEx(v8, v7, v5, &pVar);
    if ( Details >= 0 )
    {
      Details = VariantToPropVariant(&pVar, a3);
      VariantClear(&pVar);
    }
  }
  return (unsigned int)Details;
}
