/*
 * XREFs of EngOffsetRgn
 * Callers:
 *     <none>
 * Callees:
 *     ??0EngModeState@@QEAA@XZ
 *     GreGetObjectOwner
 *     GreOffsetRgn
 */

INT __stdcall EngOffsetRgn(HANDLE hrgn, INT x, INT y)
{
  INT result; // eax
  __int64 v7; // [rsp+48h] [rbp+20h] BYREF

  EngModeState::EngModeState((EngModeState *)&v7);
  if ( (unsigned int)GreGetObjectOwner((unsigned int)hrgn, 4) )
  {
    result = 0;
  }
  else
  {
    result = GreOffsetRgn((struct HOBJ__ *)hrgn, x, y);
  }
  if ( v7 )
  {
    *(_DWORD *)(v7 + 328) &= ~0x10u;
  }
  return result;
}
