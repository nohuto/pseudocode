/*
 * XREFs of CFilterEventSink_CreateInstance @ 0x1804BA414
 * Callers:
 *     ?_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x18023967C (-_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CFilterEventSink@@QEAA@PEAUIFilterCreationCallback@@PEAUHWND__@@@Z @ 0x1804B90A4 (--0CFilterEventSink@@QEAA@PEAUIFilterCreationCallback@@PEAUHWND__@@@Z.c)
 *     ?Release@CFilterEventSink@@UEAAKXZ @ 0x1804BA350 (-Release@CFilterEventSink@@UEAAKXZ.c)
 */

__int64 __fastcall CFilterEventSink_CreateInstance(struct IFilterCreationCallback *a1, HWND a2, __int64 a3, void **a4)
{
  unsigned int v4; // ebx
  CFilterEventSink *v8; // rax
  CFilterEventSink *v9; // rax
  CFilterEventSink *v10; // rdi

  v4 = 0;
  *a4 = 0LL;
  v8 = (CFilterEventSink *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    v9 = CFilterEventSink::CFilterEventSink(v8, a1, a2);
    v10 = v9;
    if ( v9 )
    {
      v4 = QISearch(v9, &`CFilterEventSink::QueryInterface'::`2'::qit, &GUID_0d222474_e784_4ba0_b8d8_fcbe5b6d3576, a4);
      CFilterEventSink::Release(v10);
    }
  }
  return v4;
}
