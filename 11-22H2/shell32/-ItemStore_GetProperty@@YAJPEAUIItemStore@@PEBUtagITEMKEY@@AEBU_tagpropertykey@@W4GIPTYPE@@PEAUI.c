/*
 * XREFs of ?ItemStore_GetProperty@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUIViewStateInfo@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x1804925E0
 * Callers:
 *     ?ItemStore_GetAttributes@@YAKPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@K@Z @ 0x180491E9C (-ItemStore_GetAttributes@@YAKPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@K@Z.c)
 *     ?ItemStore_GetPropValueForItem@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1804924CC (-ItemStore_GetPropValueForItem@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewS.c)
 *     ?CompareVariantsDirection@@YAHPEAUIShellFolder2@@PEAUIItemStore@@1PEBUtagITEMKEY@@2PEFBU_ITEMID_CHILD@@3AEBU_tagpropertykey@@HPEAUIViewStateInfo@@H@Z @ 0x18057A8DC (-CompareVariantsDirection@@YAHPEAUIShellFolder2@@PEAUIItemStore@@1PEBUtagITEMKEY@@2PEFBU_ITEMID_.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ItemStore_GetCachedProperty@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUIViewStateInfo@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x180491FB8 (-ItemStore_GetCachedProperty@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUIV.c)
 */

__int64 __fastcall ItemStore_GetProperty(
        struct IItemStore *a1,
        struct tagITEMKEY *a2,
        GUID *a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        struct IShellFolder *a7,
        const ITEMIDLIST *a8,
        __int64 a9,
        struct tagPROPVARIANT *a10)
{
  int CachedProperty; // ebx
  __int64 v16; // [rsp+68h] [rbp-60h] BYREF

  *(_OWORD *)&a10->vt = 0LL;
  a10->bstrblobVal.pData = 0LL;
  CachedProperty = (*(__int64 (__fastcall **)(struct IItemStore *, _QWORD, struct tagITEMKEY *, struct IShellFolder *, _QWORD, bool, GUID *, __int64 *))(*(_QWORD *)a1 + 80LL))(
                     a1,
                     0LL,
                     a2,
                     a7,
                     0LL,
                     a4 != 1,
                     &GUID_3017056d_9a91_4e90_937d_746c72abbf4f,
                     &v16);
  if ( CachedProperty >= 0 )
  {
    CachedProperty = ItemStore_GetCachedProperty(v16, a3, a4, a5, a1, a2, 0LL, a7, a8, 0LL, a10);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return (unsigned int)CachedProperty;
}
