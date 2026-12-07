/*
 * XREFs of AnFwDisplayProgressIndicator
 * Callers:
 *     BgDisplayProgressIndicator
 *     BgpFwLibraryDisable
 * Callees:
 *     AnFwpDisableProgressTimer
 *     AnFwpProgressAnimationManual
 *     BgpFwFreeMemory
 *     BgpGxRectangleDestroy
 *     BgpTxtDisplayCharacter
 *     KeInitializeDpc
 *     KeInitializeTimerEx
 *     KeSetCoalescableTimer
 *     LogFwStat
 *     RaspClearCache
 */

__int64 __fastcall AnFwDisplayProgressIndicator(char a1)
{
  bool v1; // al
  unsigned __int16 i; // ax
  unsigned __int16 v3; // dx
  PVOID *v5; // rdi
  _QWORD *v6; // rax
  char v7; // [rsp+28h] [rbp-20h]

  if ( !a1 && !byte_140CF7BB0 )
  {
    return 0LL;
  }
  v1 = 0;
  if ( (dword_140C0E4B0 & 0x100000) != 0 )
  {
    v1 = (dword_140C0E4B0 & 0x1000) != 0;
  }
  if ( !a1 )
  {
    if ( (dword_140C0E4B0 & 0xC00) != 0xC00 && !v1 )
    {
      AnFwpDisableProgressTimer();
    }
    word_140C0B4F4 = -7989;
    BgpTxtDisplayCharacter((__int64)qword_140C0E570, 0xE0CBu, 0, 0LL, 0LL, v7, 0LL);
    v5 = (PVOID *)TxtpTextCache;
    v6 = *(_QWORD **)TxtpTextCache;
    if ( *((PVOID **)TxtpTextCache + 1) != &TxtpTextCache )
    {
LABEL_27:
      __fastfail(3u);
    }
    while ( 1 )
    {
      if ( (PVOID *)v6[1] != v5 )
      {
        goto LABEL_27;
      }
      TxtpTextCache = v6;
      v6[1] = &TxtpTextCache;
      if ( v5 == &TxtpTextCache )
      {
        break;
      }
      BgpGxRectangleDestroy(v5[6]);
      BgpFwFreeMemory(v5);
      v5 = (PVOID *)TxtpTextCache;
      if ( *((PVOID **)TxtpTextCache + 1) != &TxtpTextCache )
      {
        goto LABEL_27;
      }
      v6 = *(_QWORD **)TxtpTextCache;
    }
    dword_140C043D8 = 0;
    if ( RasterizerInitialized )
    {
      RaspClearCache();
    }
    return 0LL;
  }
  if ( byte_140CF7BB0 )
  {
    if ( v1 )
    {
      goto LABEL_20;
    }
    return 3221225659LL;
  }
  else if ( qword_140C0E570 )
  {
    if ( (dword_140C0E4B0 & 0x40000) == 0 )
    {
      byte_140CF7BB0 = 1;
      if ( !v1 )
      {
        word_140C0B4F4 = word_140C0B598;
        LogFwStat(1, 2, 0LL);
        for ( i = word_140C0B4F4; i <= (unsigned __int16)word_140C0B59C; i = ++word_140C0B4F4 )
        {
          BgpTxtDisplayCharacter((__int64)qword_140C0E570, i, 1, 0LL, 0LL, v7, 0LL);
        }
        v3 = -7818;
        if ( dword_140C0E63C != 1 )
        {
          v3 = -7989;
        }
        word_140C0B4F4 = v3;
        BgpTxtDisplayCharacter((__int64)qword_140C0E570, v3, 0, 0LL, 0LL, v7, 0LL);
        qword_140CF7BB8 = LogFwStat(0, 2, 0LL).QuadPart;
        KeInitializeTimerEx(&stru_140D16B80, NotificationTimer);
        KeInitializeDpc(&stru_140D16B00, AnFwpProgressIndicatorTimer, 0LL);
        KeSetCoalescableTimer(&stru_140D16B80, 0LL, 0x1Eu, 0, &stru_140D16B00);
        return 0LL;
      }
      qword_140CF7BB8 = 0LL;
      word_140C0B4F4 = word_140C0B598 - 1;
LABEL_20:
      AnFwpProgressAnimationManual();
      return 0LL;
    }
    return 3221225473LL;
  }
  else
  {
    return 3221225626LL;
  }
}
