/*
 * XREFs of ?GetExtensionAndLookupExplorerCommandWithTable@@YA?AW4EXPLORER_COMMAND_SQM_ID@@PEAUIShellItem2@@@Z @ 0x18053B2E4
 * Callers:
 *     ?InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18053B4D0 (-InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetExtensionAndLookupExplorerCommandWithTable(__int64 a1)
{
  DWORD *v1; // rbx
  unsigned int v2; // edi
  int v3; // eax
  PROPVARIANT propvar; // [rsp+30h] [rbp-248h] BYREF
  WCHAR psz[264]; // [rsp+50h] [rbp-228h] BYREF

  propvar.vt = 0;
  if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)a1 + 104LL))(
         a1,
         &PKEY_ItemType,
         &propvar) < 0 )
  {
    v2 = 40990;
  }
  else
  {
    memset_0(psz, 0, 0x208uLL);
    PropVariantToString(&propvar, psz, 0x104u);
    v1 = (DWORD *)&unk_18065BCE8;
    do
    {
      v2 = 40990;
      if ( (__int64)v1 >= (__int64)&`CSendToMenu::QueryInterface'::`2'::qit.dwOffset )
        break;
      v3 = CompareStringOrdinal(psz, -1, *((LPCWCH *)v1 - 1), -1, 1);
      if ( v3 == 2 )
      {
        v2 = *v1;
        break;
      }
      v1 += 4;
    }
    while ( v3 == 3 );
  }
  PropVariantClear(&propvar);
  return v2;
}
