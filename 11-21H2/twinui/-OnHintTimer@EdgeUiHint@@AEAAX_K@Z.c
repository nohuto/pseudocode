/*
 * XREFs of ?OnHintTimer@EdgeUiHint@@AEAAX_K@Z @ 0x1802040D4
 * Callers:
 *     ?WndProc@EdgeUiHint@@AEAA_JI_K_J@Z @ 0x180204780 (-WndProc@EdgeUiHint@@AEAA_JI_K_J@Z.c)
 * Callees:
 *     ?DestroyHint@EdgeUiHint@@AEAAX_N@Z @ 0x180019DD4 (-DestroyHint@EdgeUiHint@@AEAAX_N@Z.c)
 *     ?PointOnHint@EdgeUiHint@@UEAA_NUtagPOINT@@@Z @ 0x180204150 (-PointOnHint@EdgeUiHint@@UEAA_NUtagPOINT@@@Z.c)
 */

void __fastcall EdgeUiHint::OnHintTimer(EdgeUiHint *this, __int64 a2)
{
  tagPOINT Point; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 == *((_QWORD *)this + 7) )
  {
    GetPhysicalCursorPos(&Point);
    if ( EdgeUiHint::PointOnHint((EdgeUiHint *)((char *)this + 24), Point) )
      *((_QWORD *)this + 7) = SetTimer(*((HWND *)this + 6), 1uLL, 0x1388u, 0LL);
    else
      EdgeUiHint::DestroyHint(this, 0);
  }
}
