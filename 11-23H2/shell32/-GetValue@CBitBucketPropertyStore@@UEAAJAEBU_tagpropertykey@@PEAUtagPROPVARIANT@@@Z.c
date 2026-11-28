/*
 * XREFs of ?GetValue@CBitBucketPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1801BFBE0
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18040CDB0 (-GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 */

__int64 __fastcall CBitBucketPropertyStore::GetValue(
        CBitBucketPropertyStore *this,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3)
{
  HRESULT Details; // ebx
  DWORD pid; // esi
  const GUID **v6; // r8
  const struct _tagpropertykey *v7; // r10
  unsigned int v8; // r9d
  __int64 v9; // r11
  const struct _ITEMID_CHILD *v10; // rdx
  CBitBucket *v11; // rcx
  VARIANT pVar; // [rsp+20h] [rbp-38h] BYREF

  *(_OWORD *)&a3->vt = 0LL;
  a3->bstrblobVal.pData = 0LL;
  Details = 0;
  pid = a2->pid;
  v6 = (const GUID **)off_18070AC80;
  v7 = a2;
  v8 = 0;
  while ( pid != (*v6)[1].Data1 || !IsEqualGUID(&v7->fmtid, *v6) )
  {
    ++v8;
    ++v6;
    if ( v8 >= 6 )
      return (unsigned int)Details;
  }
  v10 = *(const struct _ITEMID_CHILD **)(v9 + 32);
  v11 = (CBitBucket *)(*(_QWORD *)(v9 + 24) + 8LL);
  memset(&pVar, 0, sizeof(pVar));
  Details = CBitBucket::GetDetailsEx(v11, v10, v7, &pVar);
  if ( Details >= 0 )
  {
    Details = VariantToPropVariant(&pVar, a3);
    VariantClear(&pVar);
  }
  return (unsigned int)Details;
}
