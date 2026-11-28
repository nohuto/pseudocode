/*
 * XREFs of ?FoundItem@CAutoPlayParams@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18035B460
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetPerceivedType@@YA?AW4tagPERCEIVED@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180294670 (-GetPerceivedType@@YA-AW4tagPERCEIVED@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_FoundContent@CAutoPlayParams@@AEAAXK@Z @ 0x18035E774 (-_FoundContent@CAutoPlayParams@@AEAAXK@Z.c)
 */

__int64 __fastcall CAutoPlayParams::FoundItem(
        CAutoPlayParams *this,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  int PerceivedType; // eax
  int v9; // edx
  unsigned int v10; // edx

  v4 = 0;
  v5 = *((_QWORD *)this + 7);
  if ( !v5 || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v5 + 64LL))(v5) )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    PerceivedType = GetPerceivedType(a2, a3);
    if ( PerceivedType == 2 )
    {
      v9 = 1024;
    }
    else if ( PerceivedType == 3 )
    {
      v9 = 512;
    }
    else
    {
      v9 = 0;
      if ( PerceivedType == 4 )
        v9 = 2048;
    }
    v10 = ~*((_DWORD *)this + 21) & v9;
    if ( v10 )
      CAutoPlayParams::_FoundContent(this, v10);
  }
  return v4;
}
