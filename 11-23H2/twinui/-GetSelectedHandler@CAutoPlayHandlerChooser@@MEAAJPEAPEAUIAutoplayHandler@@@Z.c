/*
 * XREFs of ?GetSelectedHandler@CAutoPlayHandlerChooser@@MEAAJPEAPEAUIAutoplayHandler@@@Z @ 0x1801987B0
 * Callers:
 *     ?_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z @ 0x1801A10C0 (-_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::GetSelectedHandler(
        CAutoPlayHandlerChooser *this,
        struct IAutoplayHandler **a2)
{
  struct IAutoplayHandler *v2; // rcx
  __int64 result; // rax

  v2 = (struct IAutoplayHandler *)*((_QWORD *)this + 30);
  result = 2147500037LL;
  *a2 = v2;
  if ( v2 )
  {
    (*(void (__fastcall **)(struct IAutoplayHandler *))(*(_QWORD *)v2 + 8LL))(v2);
    return 0LL;
  }
  return result;
}
