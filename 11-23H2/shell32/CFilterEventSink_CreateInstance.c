/*
 * XREFs of CFilterEventSink_CreateInstance @ 0x180567E54
 * Callers:
 *     ?_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@_N@Z @ 0x18011CC50 (-_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@_N@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CFilterEventSink@@QEAA@PEAUIFilterCreationCallback@@PEAUHWND__@@@Z @ 0x180566AEC (--0CFilterEventSink@@QEAA@PEAUIFilterCreationCallback@@PEAUHWND__@@@Z.c)
 *     ?Release@CFilterEventSink@@UEAAKXZ @ 0x180567D90 (-Release@CFilterEventSink@@UEAAKXZ.c)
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
