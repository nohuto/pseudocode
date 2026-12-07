/*
 * XREFs of EngRectInRgn
 * Callers:
 *     <none>
 * Callees:
 *     ??0EngModeState@@QEAA@XZ
 *     GreGetObjectOwner
 *     GreRectInRegion
 */

BOOL __stdcall EngRectInRgn(HANDLE hrgn, LPRECT prcl)
{
  BOOL result; // eax
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  EngModeState::EngModeState((EngModeState *)&v5);
  if ( (unsigned int)GreGetObjectOwner((unsigned int)hrgn, 4) )
  {
    result = 0;
  }
  else
  {
    result = GreRectInRegion((struct HOBJ__ *)hrgn, (struct _RECTL *)prcl);
  }
  if ( v5 )
  {
    *(_DWORD *)(v5 + 328) &= ~0x10u;
  }
  return result;
}
