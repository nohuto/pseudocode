/*
 * XREFs of ?vGet_sizlWindow@DC@@QEBAXPEAUtagSIZE@@@Z
 * Callers:
 *     ?bSetDefaultRegion@DC@@QEAAHXZ
 *     ?iCombine@DC@@QEAAJPEAU_RECTL@@J@Z
 *     ?iCombine@DC@@QEAAJPEAVEXFORMOBJ@@PEAU_RECTL@@J@Z
 * Callees:
 *     ?bDpiScaledSurface@DC@@QEBAHXZ
 */

void __fastcall DC::vGet_sizlWindow(DC *this, struct tagSIZE *a2)
{
  _QWORD *v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rax

  if ( DC::bDpiScaledSurface(this) )
  {
    v4 = *(_QWORD *)(v3 + 532);
  }
  else
  {
    v4 = *(_QWORD *)(v3 + 512);
  }
  *v2 = v4;
}
