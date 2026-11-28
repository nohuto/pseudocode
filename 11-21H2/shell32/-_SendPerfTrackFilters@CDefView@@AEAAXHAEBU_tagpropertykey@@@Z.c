/*
 * XREFs of ?_SendPerfTrackFilters@CDefView@@AEAAXHAEBU_tagpropertykey@@@Z @ 0x180242920
 * Callers:
 *     ?OnFiltersCreated@CDefView@@UEAAJPEAUIObjectCollection@@AEBU_tagpropertykey@@@Z @ 0x18022DF80 (-OnFiltersCreated@CDefView@@UEAAJPEAUIObjectCollection@@AEBU_tagpropertykey@@@Z.c)
 *     ?_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x18023967C (-_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

void __fastcall CDefView::_SendPerfTrackFilters(CDefView *this, int a2, const struct _tagpropertykey *a3)
{
  __int64 v3; // rax
  const EVENT_DESCRIPTOR *v4; // rdx
  __int64 v5; // rax
  _BYTE v6[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( a3->pid == 11 )
  {
    v3 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_ItemType.fmtid.Data1;
    if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_ItemType.fmtid.Data1 )
      v3 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_ItemType.fmtid.Data4;
    if ( !v3 )
    {
      if ( a2 )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) == 0 )
          return;
        v4 = (const EVENT_DESCRIPTOR *)&PerfTrack_FilterMenu_EnumeratesTypeValues_Start;
      }
      else
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) == 0 )
          return;
        v4 = (const EVENT_DESCRIPTOR *)&PerfTrack_FilterMenu_EnumeratesTypeValues_Stop;
      }
LABEL_19:
      McGenEventWrite_EtwEventWriteTransfer((__int64)this, v4, (__int64)a3, 1u, (PEVENT_DATA_DESCRIPTOR)v6);
    }
  }
  else if ( a3->pid == 12 )
  {
    v5 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_Size.fmtid.Data1;
    if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_Size.fmtid.Data1 )
      v5 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_Size.fmtid.Data4;
    if ( !v5 )
    {
      if ( a2 )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) == 0 )
          return;
        v4 = (const EVENT_DESCRIPTOR *)&PerfTrack_FilterMenu_ListEnumeratesRange_Start;
      }
      else
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) == 0 )
          return;
        v4 = (const EVENT_DESCRIPTOR *)&PerfTrack_FilterMenu_ListEnumeratesRange_Stop;
      }
      goto LABEL_19;
    }
  }
}
