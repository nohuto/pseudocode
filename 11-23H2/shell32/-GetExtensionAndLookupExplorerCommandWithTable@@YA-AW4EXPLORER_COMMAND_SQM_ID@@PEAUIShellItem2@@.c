/*
 * XREFs of ?GetExtensionAndLookupExplorerCommandWithTable@@YA?AW4EXPLORER_COMMAND_SQM_ID@@PEAUIShellItem2@@@Z @ 0x1805D7FA0
 * Callers:
 *     ?InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1805D8140 (-InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetExtensionAndLookupExplorerCommandWithTable(__int64 a1)
{
  LPCWCH *v1; // rdi
  unsigned int v2; // ebx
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
    v1 = (LPCWCH *)&unk_18070FE28;
    do
    {
      v2 = 40990;
      if ( (__int64)v1 >= (__int64)qword_18070FE78 )
        break;
      v3 = CompareStringOrdinal(psz, -1, *(v1 - 1), -1, 1);
      if ( v3 == 2 )
      {
        v2 = *(_DWORD *)v1;
        break;
      }
      v1 += 2;
    }
    while ( v3 == 3 );
  }
  PropVariantClear(&propvar);
  return v2;
}
