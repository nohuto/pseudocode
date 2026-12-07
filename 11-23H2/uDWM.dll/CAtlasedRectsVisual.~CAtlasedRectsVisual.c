/*
 * XREFs of ??1CAtlasedRectsVisual@@MEAA@XZ
 * Callers:
 *     ??_ECAtlasedRectsVisual@@MEAAPEAXI@Z
 *     ??_GCTopLevelAtlasedRectsVisual@@MEAAPEAXI@Z
 * Callees:
 *     ??1CVisual@@MEAA@XZ
 *     ?RemoveAllAtlasImages@CAtlasedRectsVisual@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CAtlasedRectsVisual::~CAtlasedRectsVisual(CAtlasedRectsVisual *this)
{
  *(_QWORD *)this = &CAtlasedRectsVisual::`vftable';
  CAtlasedRectsVisual::RemoveAllAtlasImages(this);
  (*(void (__fastcall **)(WPF::HeapBase *, _QWORD))(*(_QWORD *)WPF::g_pProcessHeap + 32LL))(
    WPF::g_pProcessHeap,
    *((_QWORD *)this + 35));
  if ( *((_QWORD *)this + 31) != *((_QWORD *)this + 32) )
  {
    (*(void (__fastcall **)(WPF::HeapBase *))(*(_QWORD *)WPF::g_pProcessHeap + 32LL))(WPF::g_pProcessHeap);
    *((_QWORD *)this + 31) = 0LL;
  }
  CVisual::~CVisual(this);
}
