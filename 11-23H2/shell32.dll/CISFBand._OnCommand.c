/*
 * XREFs of ?_OnCommand@CISFBand@@MEAA_J_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z
 *     ?_TryCascadingItem@CISFBand@@IEAA_JPEFBU_ITEMID_CHILD@@I@Z
 *     ?_TrySimpleInvoke@CISFBand@@IEAA_JPEFBU_ITEMID_CHILD@@@Z
 */

__int64 __fastcall CISFBand::_OnCommand(CISFBand *this, unsigned __int16 a2)
{
  unsigned int v2; // ebp
  __int64 v4; // rbx
  const ITEMIDLIST *v5; // rax
  const struct _ITEMID_CHILD *v6; // rdi

  v2 = a2;
  v4 = 0LL;
  v5 = CSFToolbar::_IDToPidl(this, a2, 0LL);
  v6 = (const struct _ITEMID_CHILD *)v5;
  if ( v5 )
  {
    v4 = CISFBand::_TryCascadingItem((CISFBand *)((char *)this - 104), v5, v2);
    if ( !v4 )
    {
      v4 = CISFBand::_TrySimpleInvoke((__int64)this - 104, v6);
    }
    CoTaskMemFree(v6);
  }
  else
  {
    MessageBeep(0);
  }
  return v4;
}
