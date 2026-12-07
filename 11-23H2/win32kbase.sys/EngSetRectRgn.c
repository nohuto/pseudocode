/*
 * XREFs of EngSetRectRgn
 * Callers:
 *     <none>
 * Callees:
 *     ??0EngModeState@@QEAA@XZ
 *     GreGetObjectOwner
 *     GreSetRectRgn
 */

BOOL __stdcall EngSetRectRgn(HANDLE hrgn, INT left, INT top, INT right, INT bottom)
{
  BOOL result; // eax
  _QWORD v10[3]; // [rsp+30h] [rbp-18h] BYREF

  EngModeState::EngModeState((EngModeState *)v10);
  if ( (unsigned int)GreGetObjectOwner((unsigned int)hrgn, 4) )
  {
    result = 0;
  }
  else
  {
    result = GreSetRectRgn((struct HOBJ__ *)hrgn, left, top, right, bottom);
  }
  if ( v10[0] )
  {
    *(_DWORD *)(v10[0] + 328LL) &= ~0x10u;
  }
  return result;
}
