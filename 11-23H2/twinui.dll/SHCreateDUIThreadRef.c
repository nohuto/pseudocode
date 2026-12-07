/*
 * XREFs of ?SHCreateDUIThreadRef@@YAJPEAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     s_RunThread
 * Callees:
 *     ??0CDuiRefThread@@QEAA@PEAJ_N@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall SHCreateDUIThreadRef(int *a1, struct IUnknown **a2)
{
  CDuiRefThread *v4; // rcx
  struct IUnknown *v5; // rax

  v4 = (CDuiRefThread *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = 0LL;
  if ( v4 )
  {
    v5 = (struct IUnknown *)CDuiRefThread::CDuiRefThread(v4, a1);
  }
  *a2 = v5;
  return v5 == 0LL ? 0x8007000E : 0;
}
