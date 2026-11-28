/*
 * XREFs of ?_KillTimerIfNeeded@COperationStatusServiceTimer@@AEAAJXZ @ 0x180401140
 * Callers:
 *     ?_UpdateTiles@COperationStatusService@@AEAAXXZ @ 0x1801BD886 (-_UpdateTiles@COperationStatusService@@AEAAXXZ.c)
 *     ??1COperationStatusService@@EEAA@XZ @ 0x1803F42BC (--1COperationStatusService@@EEAA@XZ.c)
 *     ?_RemoveStatusTile@COperationStatusService@@AEAAJK@Z @ 0x180403628 (-_RemoveStatusTile@COperationStatusService@@AEAAJK@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 */

signed int __fastcall COperationStatusServiceTimer::_KillTimerIfNeeded(HWND *this)
{
  signed int result; // eax

  result = 0;
  if ( !*((_BYTE *)this + 12) )
  {
    if ( KillTimer(*this, 0x64uLL) )
    {
      result = 0;
    }
    else
    {
      result = ResultFromKnownLastError();
      if ( result < 0 )
        return result;
    }
    *((_DWORD *)this + 2) = 0;
    *((_BYTE *)this + 12) = 1;
  }
  return result;
}
