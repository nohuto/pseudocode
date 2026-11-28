/*
 * XREFs of ?_EnsurePropEnumTypeList@CEnumeratedDropListControl@@AEAAJXZ @ 0x18035E518
 * Callers:
 *     ?v_GetIndexFromValue@CEnumeratedDropListControl@@MEAAJAEBUtagPROPVARIANT@@PEAI@Z @ 0x1803609B0 (-v_GetIndexFromValue@CEnumeratedDropListControl@@MEAAJAEBUtagPROPVARIANT@@PEAI@Z.c)
 *     ?v_GetTextFromIndex@CEnumeratedDropListControl@@MEAAJIPEAPEAG@Z @ 0x180360AD0 (-v_GetTextFromIndex@CEnumeratedDropListControl@@MEAAJIPEAPEAG@Z.c)
 *     ?v_GetValueCount@CEnumeratedDropListControl@@MEAAJPEAI@Z @ 0x180360EE0 (-v_GetValueCount@CEnumeratedDropListControl@@MEAAJPEAI@Z.c)
 *     ?v_GetValueFromIndex@CEnumeratedDropListControl@@MEAAJIPEAUtagPROPVARIANT@@@Z @ 0x180360F80 (-v_GetValueFromIndex@CEnumeratedDropListControl@@MEAAJIPEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CEnumeratedDropListControl::_EnsurePropEnumTypeList(CEnumeratedDropListControl *this)
{
  __int64 v1; // r9
  __int64 result; // rax

  v1 = *((_QWORD *)this + 11);
  result = 2147500037LL;
  if ( v1 )
  {
    if ( *((_QWORD *)this + 46) )
      return 0LL;
    else
      return (*(__int64 (__fastcall **)(_QWORD, GUID *))(*(_QWORD *)v1 + 160LL))(
               *((_QWORD *)this + 11),
               &GUID_a99400f4_3d84_4557_94ba_1242fb2cc9a6);
  }
  return result;
}
