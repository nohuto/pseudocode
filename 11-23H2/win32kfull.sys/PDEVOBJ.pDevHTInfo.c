/*
 * XREFs of ?pDevHTInfo@PDEVOBJ@@QEAAPEAXXZ
 * Callers:
 *     ?bCreateHalftoneBrushes@PDEVOBJ@@QEAAHXZ
 *     ?bDisableHalftone@PDEVOBJ@@QEAAHXZ
 *     ?bGetRealizedBrush@@YAHPEAVBRUSH@@PEAVEBRUSHOBJ@@P6AHPEAU_BRUSHOBJ@@PEAU_SURFOBJ@@33PEAU_XLATEOBJ@@K@Z@Z
 *     ?EngRealizeBrush@@YAHPEAU_BRUSHOBJ@@PEAU_SURFOBJ@@11PEAU_XLATEOBJ@@K@Z
 *     EngHTBlt
 *     GreCreateHalftonePalette
 * Callees:
 *     HT_DestroyDeviceHalftoneInfo
 *     W32GetThreadWin32Thread
 */

void *__fastcall PDEVOBJ::pDevHTInfo(PDEVOBJ *this)
{
  struct Gre::Base::SESSION_GLOBALS *v2; // rsi
  __int64 ThreadWin32Thread; // rax
  __int64 v4; // rbx
  __int64 *v6; // rdi

  v2 = Gre::Base::Globals(this);
  ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  v4 = ThreadWin32Thread;
  if ( !ThreadWin32Thread
    || !*(_DWORD *)(ThreadWin32Thread + 104) && !*(_DWORD *)(ThreadWin32Thread + 108)
    || !(unsigned int)PDEVOBJ::bAllowShareAccess((__int64)this) )
  {
    return *(void **)(*(_QWORD *)this + 1504LL);
  }
  if ( *(_DWORD *)(v4 + 296) != *((_DWORD *)v2 + 954) )
  {
    v6 = *(__int64 **)(v4 + 288);
    if ( v6 )
    {
      bDeletePalette(*v6);
      HT_DestroyDeviceHalftoneInfo((__int64)v6);
      *(_QWORD *)(v4 + 288) = 0LL;
    }
  }
  return *(void **)(v4 + 288);
}
