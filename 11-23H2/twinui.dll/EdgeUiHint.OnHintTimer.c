/*
 * XREFs of ?OnHintTimer@EdgeUiHint@@AEAAX_K@Z
 * Callers:
 *     ?WndProc@EdgeUiHint@@AEAA_JI_K_J@Z
 * Callees:
 *     ?DestroyHint@EdgeUiHint@@AEAAX_N@Z
 *     ?PointOnHint@EdgeUiHint@@UEAA_NUtagPOINT@@@Z
 */

void __fastcall EdgeUiHint::OnHintTimer(EdgeUiHint *this, __int64 a2)
{
  __int64 v3; // r8
  int *v4; // r9
  tagPOINT Point; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 == *((_QWORD *)this + 7) )
  {
    GetPhysicalCursorPos(&Point);
    if ( EdgeUiHint::PointOnHint((EdgeUiHint *)((char *)this + 24), Point, v3, v4) )
    {
      *((_QWORD *)this + 7) = SetTimer(*((HWND *)this + 6), 1uLL, 0x1388u, 0LL);
    }
    else
    {
      EdgeUiHint::DestroyHint(this, 0);
    }
  }
}
