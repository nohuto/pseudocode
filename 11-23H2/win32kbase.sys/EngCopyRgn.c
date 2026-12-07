/*
 * XREFs of EngCopyRgn
 * Callers:
 *     <none>
 * Callees:
 *     ??0EngModeState@@QEAA@XZ
 *     GreCombineRgn
 *     GreGetObjectOwner
 */

INT __stdcall EngCopyRgn(HANDLE hrgnDst, HANDLE hrgnSrc)
{
  INT v4; // ecx
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  EngModeState::EngModeState((EngModeState *)&v6);
  if ( (unsigned int)GreGetObjectOwner((unsigned int)hrgnDst, 4)
    || (unsigned int)GreGetObjectOwner((unsigned int)hrgnSrc, 4) )
  {
    v4 = 0;
  }
  else
  {
    v4 = GreCombineRgn((HRGN)hrgnDst, (HRGN)hrgnSrc, 0LL, 5);
  }
  if ( v6 )
  {
    *(_DWORD *)(v6 + 328) &= ~0x10u;
  }
  return v4;
}
