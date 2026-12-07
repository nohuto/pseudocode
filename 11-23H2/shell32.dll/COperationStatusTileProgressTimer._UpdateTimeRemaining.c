/*
 * XREFs of ?_UpdateTimeRemaining@COperationStatusTileProgressTimer@@AEAAJXZ
 * Callers:
 *     ?RefreshStatusElements@COperationStatusTile@@UEAAJXZ
 * Callees:
 *     ?_FormatMessageFromId@@YAJHPEAGKZZ
 *     ?GetTimeRemainingText@@YAJ_KPEAGI@Z
 *     ?ShouldUpdateEstimates@@YAH_K000@Z
 *     __security_check_cookie
 *     ResultFromKnownLastError
 *     s_ShouldUpdate
 */

__int64 __fastcall COperationStatusTileProgressTimer::_UpdateTimeRemaining(COperationStatusTileProgressTimer *this)
{
  int TimeRemainingText; // edi
  BOOL updated; // eax
  unsigned __int64 v4; // rcx
  signed int Error; // eax
  unsigned __int16 v7[264]; // [rsp+20h] [rbp-228h] BYREF

  TimeRemainingText = -2147467259;
  if ( !*((_BYTE *)this + 152) )
  {
    updated = ShouldUpdateEstimates(*((_QWORD *)this + 3), *((_QWORD *)this + 6), *((_QWORD *)this + 2));
    if ( s_ShouldUpdate(0x493E0u, updated, *((_QWORD *)this + 5), (ULONGLONG *)this + 5)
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
          {
            TimeRemainingText = DirectUI::Element::SetContentString(*(_QWORD *)this, (__int64)this + 160);
          }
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
