/*
 * XREFs of ?get_State@CSimpleUICommand@@UEAAJPEAUIShellItemArray@@HPEAH@Z @ 0x18029C180
 * Callers:
 *     ?GetState@CSearchStoreCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1802B46B0 (-GetState@CSearchStoreCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CSimpleUICommand::get_State(CSimpleUICommand *this, struct IShellItemArray *a2, __int64 a3, int *a4)
{
  unsigned int v4; // r10d
  unsigned int (__fastcall *v6)(__int64, struct IShellItemArray *, __int64, int *); // rax
  __int64 v7; // rcx

  v4 = 0;
  v6 = *(unsigned int (__fastcall **)(__int64, struct IShellItemArray *, __int64, int *))(*((_QWORD *)this + 4) + 16LL);
  if ( v6 )
  {
    v7 = *((_QWORD *)this + 1);
    if ( !v7 )
      v7 = *((_QWORD *)this - 1);
    return v6(v7, a2, a3, a4);
  }
  else
  {
    *a4 = 0;
  }
  return v4;
}
