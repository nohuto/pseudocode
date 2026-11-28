/*
 * XREFs of ?ItemCount@CDefView@@UEAAJIPEAH@Z @ 0x18002DE00
 * Callers:
 *     ?_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z @ 0x18023A4B8 (-_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::ItemCount(CDefView *this, char a2, int *a3)
{
  unsigned int v3; // r9d
  __int64 result; // rax
  __int64 v5; // rcx
  int v6; // edx

  v3 = 0;
  result = 2147500037LL;
  *a3 = 0;
  v5 = *((_QWORD *)this + 154);
  if ( v5 )
  {
    v6 = (a2 & 0xF) - 1;
    if ( v6 )
    {
      if ( v6 == 2 )
        v3 = 2;
    }
    else
    {
      v3 = 1;
    }
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 232LL))(v5, v3);
  }
  return result;
}
