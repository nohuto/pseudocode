/*
 * XREFs of ?_SendPerfTrackFilters@CDefView@@AEAAXHAEBU_tagpropertykey@@@Z @ 0x1803840E4
 * Callers:
 *     ?_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@_N@Z @ 0x18011B6C0 (-_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@_N@Z.c)
 *     ?OnFiltersCreated@CDefView@@UEAAJPEAUIObjectCollection@@AEBU_tagpropertykey@@@Z @ 0x180372EC0 (-OnFiltersCreated@CDefView@@UEAAJPEAUIObjectCollection@@AEBU_tagpropertykey@@@Z.c)
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180029980 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800AEF34 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

void __fastcall CDefView::_SendPerfTrackFilters(CDefView *this, __int64 a2, const struct _tagpropertykey *a3)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  int v5; // r9d
  const GUID *v6; // r10
  const EVENT_DESCRIPTOR *v7; // rdx
  int v8; // r9d
  _BYTE v9[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (unsigned int)operator==(&a3->fmtid, &PKEY_ItemType.fmtid) )
  {
    if ( v5 )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) == 0 )
        return;
      v7 = (const EVENT_DESCRIPTOR *)&PerfTrack_FilterMenu_EnumeratesTypeValues_Start;
    }
    else
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) == 0 )
        return;
      v7 = (const EVENT_DESCRIPTOR *)&PerfTrack_FilterMenu_EnumeratesTypeValues_Stop;
    }
  }
  else
  {
    if ( !(unsigned int)operator==(v6, &PKEY_Size.fmtid) )
      return;
    if ( v8 )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) == 0 )
        return;
      v7 = (const EVENT_DESCRIPTOR *)&PerfTrack_FilterMenu_ListEnumeratesRange_Start;
    }
    else
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) == 0 )
        return;
      v7 = (const EVENT_DESCRIPTOR *)&PerfTrack_FilterMenu_ListEnumeratesRange_Stop;
    }
  }
  McGenEventWrite_EtwEventWriteTransfer(v3, v7, v4, 1u, (PEVENT_DATA_DESCRIPTOR)v9);
}
