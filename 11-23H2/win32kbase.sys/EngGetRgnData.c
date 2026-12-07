/*
 * XREFs of EngGetRgnData
 * Callers:
 *     <none>
 * Callees:
 *     ??0EngModeState@@QEAA@XZ
 *     GreGetObjectOwner
 *     GreGetRegionData
 */

DWORD __stdcall EngGetRgnData(HANDLE hrgn, DWORD nCount, LPRGNDATA lpRgnData)
{
  DWORD result; // eax
  __int64 v7; // [rsp+48h] [rbp+20h] BYREF

  EngModeState::EngModeState((EngModeState *)&v7);
  if ( (unsigned int)GreGetObjectOwner((unsigned int)hrgn, 4) )
  {
    result = 0;
  }
  else
  {
    result = GreGetRegionData((struct HOBJ__ *)hrgn, nCount, (__int64)lpRgnData);
  }
  if ( v7 )
  {
    *(_DWORD *)(v7 + 328) &= ~0x10u;
  }
  return result;
}
