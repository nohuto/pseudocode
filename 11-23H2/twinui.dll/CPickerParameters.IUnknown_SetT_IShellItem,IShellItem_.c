/*
 * XREFs of ??$IUnknown_SetT@UIShellItem@@U1@@CPickerParameters@@SAXPEAPEAUIShellItem@@PEAU1@@Z
 * Callers:
 *     ?CopyTo@CPickerParameters@@SAJAEBUPICKER_PARAMETERS@@PEAU2@@Z
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CPickerParameters::IUnknown_SetT<IShellItem,IShellItem>(__int64 *a1, __int64 a2)
{
  __int64 result; // rax

  if ( *a1 != a2 )
  {
    result = SafeRelease<IUnknown>(a1);
    if ( a2 )
    {
      result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
      *a1 = a2;
    }
  }
  return result;
}
