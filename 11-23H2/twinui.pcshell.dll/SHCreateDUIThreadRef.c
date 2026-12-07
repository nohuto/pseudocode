/*
 * XREFs of ?SHCreateDUIThreadRef@@YAJPEAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall SHCreateDUIThreadRef(IUnknownVtbl *a1, struct IUnknown **a2)
{
  struct IUnknown *v4; // rbx
  DWORD CurrentThreadId; // eax

  v4 = (struct IUnknown *)operator new(48LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    CurrentThreadId = GetCurrentThreadId();
    v4[3].lpVtbl = 0LL;
    LODWORD(v4[2].lpVtbl) = CurrentThreadId;
    v4[1].lpVtbl = a1;
    LODWORD(a1->QueryInterface) = 1;
    LOWORD(v4[5].lpVtbl) = 0;
    v4->lpVtbl = (IUnknownVtbl *)&CDuiRefThread::`vftable'{for `CRefThread'};
    v4[4].lpVtbl = (IUnknownVtbl *)&CDuiRefThread::`vftable'{for `IDuiThreadRef'};
  }
  else
  {
    v4 = 0LL;
  }
  *a2 = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
