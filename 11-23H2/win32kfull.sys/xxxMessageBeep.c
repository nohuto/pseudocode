/*
 * XREFs of xxxMessageBeep
 * Callers:
 *     EditionMessageBeep
 *     NtUserMessageBeep
 *     xxxFlashEnabledPopup
 *     xxxMNChar
 *     xxxMNKeyFilter
 *     xxxRealDefWindowProc
 * Callees:
 *     ?PlaySync@CUserPlaySound@@AEAAJK@Z
 *     xxxOldMessageBeep
 *     xxxSoundSentry
 */

__int64 __fastcall xxxMessageBeep(__int64 a1)
{
  int v1; // edx
  int v2; // r8d

  v1 = 4;
  if ( (*(_DWORD *)(gptiCurrent + 496LL) & 4) != 0 )
  {
    xxxOldMessageBeep(a1, 4LL, (unsigned int)a1);
  }
  else
  {
    if ( (gdwPUDFlags & 0x80000) != 0 )
    {
      v2 = a1 & 0xF0;
      switch ( v2 )
      {
        case 16:
          v1 = 1;
          break;
        case 32:
          v1 = 2;
          break;
        case 48:
          v1 = 3;
          break;
        default:
          if ( v2 != 64 )
          {
            v1 = 0;
          }
          break;
      }
      CUserPlaySound::PlaySync(CUserPlaySound::s_pUserPlaySound, v1);
    }
    xxxSoundSentry();
  }
  return 1LL;
}
