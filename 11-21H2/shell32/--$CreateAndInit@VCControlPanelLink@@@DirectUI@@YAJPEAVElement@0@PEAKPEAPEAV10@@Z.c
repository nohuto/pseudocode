/*
 * XREFs of ??$CreateAndInit@VCControlPanelLink@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x180104638
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCControlPanelLink@@VAccessibleButton@DirectUI@@V?$StandardCreator@VCControlPanelLink@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1801045E0 (-CreateInstance@-$ClassInfo@VCControlPanelLink@@VAccessibleButton@DirectUI@@V-$StandardCreator@V.c)
 * Callees:
 *     ??0CControlPanelLink@@QEAA@XZ @ 0x1801046D8 (--0CControlPanelLink@@QEAA@XZ.c)
 */

__int64 __fastcall DirectUI::CreateAndInit<CControlPanelLink>(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::AccessibleButton **a3)
{
  HANDLE ProcessHeap; // rax
  CControlPanelLink *v7; // rax
  DirectUI::AccessibleButton *v8; // rbx
  int v9; // edi

  *a3 = 0LL;
  ProcessHeap = GetProcessHeap();
  v7 = (CControlPanelLink *)HeapAlloc(ProcessHeap, 8u, 0x188uLL);
  v8 = v7;
  if ( v7 )
  {
    CControlPanelLink::CControlPanelLink(v7);
    v9 = DirectUI::AccessibleButton::Initialize(v8, a1, a2);
    if ( v9 < 0 )
      DirectUI::Element::Destroy(v8, 0);
    else
      *a3 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
