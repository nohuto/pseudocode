/*
 * XREFs of ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z
 * Callers:
 *     ?_GetConnectedSidFromPropertyStore@@YAJPEAUIPropertyStore@@PEAUIIdentityStore@@PEAPEAG@Z
 *     ?Do@CApplyPropertiesUndoUnit@@UEAAJPEAUIOleUndoManager@@@Z
 *     ?DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z
 *     ?GetContactServiceDisplayNameOnSupportedAction@@YAJPEAUIPropertyStore@@PEBGPEAPEAG@Z
 *     ?IsGuestAccountEnabled@@YAHK@Z
 *     ?IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z
 *     ?TagLibraryWithUserSID@@YAJPEAUILibraryDescription@@W4TLWUSFLAGS@@@Z
 *     ?TryGetStringPropertyFromShellItem@PiiSafeShellitemParsingNameProperties@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUIShellItem@@AEBU_tagpropertykey@@@Z
 *     ?UpdateShellItemAppContext@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
        _QWORD *a1,
        __int128 *a2,
        LARGE_INTEGER *a3)
{
  int FailIf; // ebx
  __int128 v6; // [rsp+20h] [rbp-58h] BYREF
  int v7; // [rsp+30h] [rbp-48h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-38h] BYREF

  a3->QuadPart = 0LL;
  pvar.vt = 0;
  v6 = *a2;
  v7 = *((_DWORD *)a2 + 4);
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(a1, (__int64)&v6, &pvar);
  if ( FailIf >= 0 )
  {
    a3->QuadPart = 0LL;
    if ( pvar.vt == 31 && pvar.hVal.QuadPart )
    {
      *a3 = pvar.hVal;
      memset(&pvar, 0, sizeof(pvar));
    }
    else
    {
      FailIf = -2147352571;
    }
  }
  PropVariantClear(&pvar);
  return (unsigned int)FailIf;
}
