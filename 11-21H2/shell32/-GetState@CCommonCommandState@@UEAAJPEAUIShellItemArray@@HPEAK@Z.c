/*
 * XREFs of ?GetState@CCommonCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180023E20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CCommonCommandState::GetState(
        PCNZWCH *this,
        struct IShellItemArray *a2,
        unsigned int a3,
        unsigned int *a4)
{
  unsigned int v4; // ebx
  unsigned int v9; // edi
  PCNZWCH *i; // rsi

  v4 = 0;
  *a4 = 1;
  if ( this[4] )
  {
    v9 = 0;
    for ( i = (PCNZWCH *)&off_180631120; CompareStringW(0x7Fu, 1u, this[4], -1, *i, -1) != 2; i += 2 )
    {
      if ( ++v9 >= 0xD )
        return v4;
    }
    return ((unsigned int (__fastcall *)(_QWORD, struct IShellItemArray *, _QWORD, unsigned int *))*(&off_180631120 + 2 * v9 + 1))(
             *(this - 1),
             a2,
             a3,
             a4);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
}
