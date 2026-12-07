/*
 * XREFs of ?Create@CMesh2DEffect@@SAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CMesh2DEffect@@IEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CMesh2DEffect::Create(struct IUnknown **a1)
{
  CMesh2DEffect *v2; // rax
  struct IUnknown *v3; // rax

  v2 = (CMesh2DEffect *)operator new(0xC0uLL);
  if ( v2 )
  {
    v3 = (struct IUnknown *)CMesh2DEffect::CMesh2DEffect(v2);
    *a1 = v3;
    if ( v3 )
    {
      ((void (__fastcall *)(struct IUnknown *))v3->lpVtbl->AddRef)(v3);
      return 0LL;
    }
  }
  else
  {
    *a1 = 0LL;
  }
  return 2147942414LL;
}
