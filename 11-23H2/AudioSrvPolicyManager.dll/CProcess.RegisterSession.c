/*
 * XREFs of ?RegisterSession@CProcess@@UEAAJPEAUIAudioSessionInfo@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?RegisterSession@CApplicationManager@@QEAAJPEAVCProcess@@PEAUIAudioSessionInfo@@@Z
 */

__int64 __fastcall CProcess::RegisterSession(_RTL_CRITICAL_SECTION *this, __int64 (***a2)(void))
{
  if ( a2 )
  {
    return CApplicationManager::RegisterSession(this, (struct CProcess *)this, a2);
  }
  else
  {
    return 2147942487LL;
  }
}
