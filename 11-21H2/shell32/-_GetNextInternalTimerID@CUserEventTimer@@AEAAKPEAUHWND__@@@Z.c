/*
 * XREFs of ?_GetNextInternalTimerID@CUserEventTimer@@AEAAKPEAUHWND__@@@Z @ 0x1804186B8
 * Callers:
 *     ?_SetUserEventTimer@CUserEventTimer@@AEAAJPEAUHWND__@@IIPEAUIUserEventTimerCallback@@PEAK@Z @ 0x18041893C (-_SetUserEventTimer@CUserEventTimer@@AEAAJPEAUHWND__@@IIPEAUIUserEventTimerCallback@@PEAK@Z.c)
 * Callees:
 *     ?_GetTimerDetailsIndex@CUserEventTimer@@AEAAHPEAUHWND__@@K@Z @ 0x180418714 (-_GetTimerDetailsIndex@CUserEventTimer@@AEAAHPEAUHWND__@@K@Z.c)
 */

__int64 __fastcall CUserEventTimer::_GetNextInternalTimerID(CUserEventTimer *this, HWND a2)
{
  unsigned int i; // ebx

  for ( i = 4096; i <= 0xDDDD1000; ++i )
  {
    if ( (int)CUserEventTimer::_GetTimerDetailsIndex(this, a2, i) < 0 )
      break;
  }
  if ( i > 0xDDDD1000 )
    return (unsigned int)-1;
  return i;
}
