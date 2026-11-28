/*
 * XREFs of ?_GetFastValueForItem@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1805BAA50
 * Callers:
 *     ?Execute@CItemCommand@@UEAAJPEAUIInspectable@@@Z @ 0x1805B84B0 (-Execute@CItemCommand@@UEAAJPEAUIInspectable@@@Z.c)
 *     GetUrlTargetForItem @ 0x1805BB624 (GetUrlTargetForItem.c)
 *     IsBrowserHistoryItem @ 0x1805BB6C0 (IsBrowserHistoryItem.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18000F7DC (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18000F820 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYS.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050FD4 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _GetFastValueForItem(
        struct IShellItem *a1,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3)
{
  int FailIf; // ebx
  GUID fmtid; // [rsp+30h] [rbp-48h] BYREF
  DWORD pid; // [rsp+40h] [rbp-38h]
  __int64 v9; // [rsp+50h] [rbp-28h] BYREF

  *(_OWORD *)&a3->vt = 0LL;
  a3->bstrblobVal.pData = 0LL;
  v9 = 0LL;
  FailIf = wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v9, a1, 8u, (__int64)a2, 1u);
  if ( FailIf >= 0 )
  {
    fmtid = a2->fmtid;
    pid = a2->pid;
    FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(&v9, (__int64)&fmtid, a3);
  }
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v9);
  return (unsigned int)FailIf;
}
