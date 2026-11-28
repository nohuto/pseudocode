/*
 * XREFs of ?_OnCommand@CISFBand@@MEAA_J_K_J@Z @ 0x1805B9650
 * Callers:
 *     <none>
 * Callees:
 *     ?_TryCascadingItem@CISFBand@@IEAA_JPEFBU_ITEMID_CHILD@@I@Z @ 0x1805B9D40 (-_TryCascadingItem@CISFBand@@IEAA_JPEFBU_ITEMID_CHILD@@I@Z.c)
 *     ?_TrySimpleInvoke@CISFBand@@IEAA_JPEFBU_ITEMID_CHILD@@@Z @ 0x1805B9DC8 (-_TrySimpleInvoke@CISFBand@@IEAA_JPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z @ 0x1805C5F40 (-_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z.c)
 */

__int64 __fastcall CISFBand::_OnCommand(CISFBand *this, unsigned __int16 a2)
{
  unsigned int v2; // ebp
  __int64 v4; // rbx
  const struct _ITEMID_CHILD *v5; // rax
  const struct _ITEMID_CHILD *v6; // rdi

  v2 = a2;
  v4 = 0LL;
  v5 = CSFToolbar::_IDToPidl(this, a2, 0LL);
  v6 = v5;
  if ( v5 )
  {
    v4 = CISFBand::_TryCascadingItem((CISFBand *)((char *)this - 104), v5, v2);
    if ( !v4 )
      v4 = CISFBand::_TrySimpleInvoke((int)this - 104, v6);
    CoTaskMemFree(v6);
  }
  else
  {
    MessageBeep(0);
  }
  return v4;
}
