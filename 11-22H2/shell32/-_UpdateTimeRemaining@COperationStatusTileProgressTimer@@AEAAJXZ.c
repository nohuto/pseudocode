/*
 * XREFs of ?_UpdateTimeRemaining@COperationStatusTileProgressTimer@@AEAAJXZ @ 0x1801BD59C
 * Callers:
 *     ?RefreshStatusElements@COperationStatusTile@@UEAAJXZ @ 0x1801B87B0 (-RefreshStatusElements@COperationStatusTile@@UEAAJXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_FormatMessageFromId@@YAJHPEAGKZZ @ 0x1801A2B80 (-_FormatMessageFromId@@YAJHPEAGKZZ.c)
 *     s_ShouldUpdate @ 0x1801BDED0 (s_ShouldUpdate.c)
 *     ?ShouldUpdateEstimates@@YAH_K000@Z @ 0x1801CB1D2 (-ShouldUpdateEstimates@@YAH_K000@Z.c)
 *     ?GetTimeRemainingText@@YAJ_KPEAGI@Z @ 0x1804D098C (-GetTimeRemainingText@@YAJ_KPEAGI@Z.c)
 */

__int64 __fastcall COperationStatusTileProgressTimer::_UpdateTimeRemaining(COperationStatusTileProgressTimer *this)
{
  int TimeRemainingText; // edi
  int updated; // eax
  unsigned __int64 v4; // rcx
  signed int Error; // eax
  unsigned __int16 v7[264]; // [rsp+20h] [rbp-228h] BYREF

  TimeRemainingText = -2147467259;
  if ( !*((_BYTE *)this + 152) )
  {
    updated = ShouldUpdateEstimates(
                *((_QWORD *)this + 3),
                *((_QWORD *)this + 6),
                *((_QWORD *)this + 2),
                *((_QWORD *)this + 13));
    if ( (unsigned __int8)s_ShouldUpdate(300000LL, updated != 0, *((_QWORD *)this + 5), (char *)this + 40)
      || *((_QWORD *)this + 13) <= 0x1388uLL )
    {
      v4 = *((_QWORD *)this + 13);
      if ( v4 > 0x5265C00 )
      {
        if ( LoadStringW(g_hinst, 0x80AEu, (LPWSTR)this + 80, 260) )
        {
          TimeRemainingText = 0;
LABEL_11:
          if ( TimeRemainingText >= 0 && !*((_BYTE *)this + 158) )
            TimeRemainingText = DirectUI::Element::SetContentString(
                                  *(DirectUI::Element **)this,
                                  (const unsigned __int16 *)this + 80);
          goto LABEL_14;
        }
        Error = ResultFromKnownLastError();
      }
      else
      {
        v7[0] = 0;
        TimeRemainingText = GetTimeRemainingText(v4, v7, 0x104u);
        if ( TimeRemainingText < 0 )
        {
LABEL_14:
          *((_QWORD *)this + 2) = *((_QWORD *)this + 13);
          *((_QWORD *)this + 3) = *((_QWORD *)this + 6);
          return (unsigned int)TimeRemainingText;
        }
        Error = _FormatMessageFromId(0x8083u, (LPWSTR)this + 80, 0x104u, v7);
      }
      TimeRemainingText = Error;
      goto LABEL_11;
    }
  }
  return (unsigned int)TimeRemainingText;
}
