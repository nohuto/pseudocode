/*
 * XREFs of EngCreateRectRgn
 * Callers:
 *     <none>
 * Callees:
 *     ??0EngModeState@@QEAA@XZ
 *     GreCreateRectRgn
 *     GreSetRegionOwner
 */

HANDLE __stdcall EngCreateRectRgn(INT left, INT top, INT right, INT bottom)
{
  struct HOBJ__ *RectRgn; // rax
  struct HOBJ__ *v9; // rbx
  _QWORD v11[3]; // [rsp+20h] [rbp-18h] BYREF

  EngModeState::EngModeState((EngModeState *)v11);
  RectRgn = GreCreateRectRgn(left, top, right, bottom);
  v9 = RectRgn;
  if ( RectRgn )
  {
    GreSetRegionOwner(RectRgn, 0);
  }
  else
  {
    v9 = 0LL;
  }
  if ( v11[0] )
  {
    *(_DWORD *)(v11[0] + 328LL) &= ~0x10u;
  }
  return v9;
}
