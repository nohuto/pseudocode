/*
 * XREFs of EngGetRgnBox
 * Callers:
 *     <none>
 * Callees:
 *     ??0EngModeState@@QEAA@XZ
 *     GreGetObjectOwner
 *     GreGetRgnBox
 */

INT __stdcall EngGetRgnBox(HANDLE hrgn, LPRECT prcl)
{
  INT result; // eax
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  EngModeState::EngModeState((EngModeState *)&v5);
  if ( (unsigned int)GreGetObjectOwner((unsigned int)hrgn, 4) )
  {
    result = 0;
  }
  else
  {
    result = GreGetRgnBox((struct HOBJ__ *)hrgn, (__int64)prcl);
  }
  if ( v5 )
  {
    *(_DWORD *)(v5 + 328) &= ~0x10u;
  }
  return result;
}
