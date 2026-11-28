/*
 * XREFs of ??$IUnknown_SetT@UIShellItem@@U1@@CPickerParameters@@SAXPEAPEAUIShellItem@@PEAU1@@Z @ 0x1803281D4
 * Callers:
 *     ?CopyTo@CPickerParameters@@SAJAEBUPICKER_PARAMETERS@@PEAU2@@Z @ 0x18032B238 (-CopyTo@CPickerParameters@@SAJAEBUPICKER_PARAMETERS@@PEAU2@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180328B5C (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CPickerParameters::IUnknown_SetT<IShellItem,IShellItem>(_QWORD *a1, __int64 a2)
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
