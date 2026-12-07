/*
 * XREFs of CFilterEventSink_CreateInstance
 * Callers:
 *     ?_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@_N@Z
 * Callees:
 *     ??0CFilterEventSink@@QEAA@PEAUIFilterCreationCallback@@PEAUHWND__@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@CFilterEventSink@@UEAAKXZ
 */

__int64 __fastcall CFilterEventSink_CreateInstance(struct IFilterCreationCallback *a1, HWND a2, IID *riid, void **ppv)
{
  unsigned int v4; // ebx
  CFilterEventSink *v9; // rax
  CFilterEventSink *v10; // rax
  CFilterEventSink *v11; // rdi

  v4 = 0;
  *ppv = 0LL;
  v9 = (CFilterEventSink *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v10 = CFilterEventSink::CFilterEventSink(v9, a1, a2);
    v11 = v10;
    if ( v10 )
    {
      v4 = QISearch(v10, &`CFilterEventSink::QueryInterface'::`2'::qit, riid, ppv);
      CFilterEventSink::Release(v11);
    }
  }
  return v4;
}
