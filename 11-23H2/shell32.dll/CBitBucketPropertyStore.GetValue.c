/*
 * XREFs of ?GetValue@CBitBucketPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z
 *     __security_check_cookie
 *     IsEqualGUID
 */

__int64 __fastcall CBitBucketPropertyStore::GetValue(
        CBitBucketPropertyStore *this,
        struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3)
{
  int Details; // ebx
  DWORD pid; // esi
  __int64 (**v6)[2]; // r8
  struct _tagpropertykey *v7; // r10
  unsigned int v8; // r9d
  __int64 v9; // r11
  ITEMIDLIST *v10; // rdx
  unsigned __int64 v11; // rcx
  VARIANT pVar; // [rsp+20h] [rbp-38h] BYREF

  *(_OWORD *)&a3->vt = 0LL;
  a3->bstrblobVal.pData = 0LL;
  Details = 0;
  pid = a2->pid;
  v6 = off_18070AC80;
  v7 = a2;
  v8 = 0;
  while ( pid != LODWORD((**v6)[2]) || !IsEqualGUID(v7, (__int64 *)*v6) )
  {
    ++v8;
    ++v6;
    if ( v8 >= 6 )
    {
      return (unsigned int)Details;
    }
  }
  v10 = *(ITEMIDLIST **)(v9 + 32);
  v11 = *(_QWORD *)(v9 + 24) + 8LL;
  memset(&pVar, 0, sizeof(pVar));
  Details = CBitBucket::GetDetailsEx(v11, v10, v7, &pVar);
  if ( Details >= 0 )
  {
    Details = VariantToPropVariant(&pVar, a3);
    VariantClear(&pVar);
  }
  return (unsigned int)Details;
}
