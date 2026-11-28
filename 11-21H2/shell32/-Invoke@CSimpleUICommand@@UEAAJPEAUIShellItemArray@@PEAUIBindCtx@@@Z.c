/*
 * XREFs of ?Invoke@CSimpleUICommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18029BB00
 * Callers:
 *     ?Invoke@CSearchStoreCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802B58D0 (-Invoke@CSearchStoreCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CSimpleUICommand::Invoke(CSimpleUICommand *this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  __int64 v3; // rax
  __int64 (__fastcall *v4)(__int64, struct IShellItemArray *, struct IBindCtx *); // r9
  __int64 v5; // rax

  v3 = *((_QWORD *)this + 4);
  if ( *(_QWORD *)(v3 + 32) )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct IShellItemArray *, struct IBindCtx *))(v3 + 32))(
             *((_QWORD *)this + 1),
             *((_QWORD *)this - 1),
             a2,
             a3);
  v4 = *(__int64 (__fastcall **)(__int64, struct IShellItemArray *, struct IBindCtx *))(v3 + 24);
  v5 = *((_QWORD *)this + 1);
  if ( !v5 )
    v5 = *((_QWORD *)this - 1);
  return v4(v5, a2, a3);
}
