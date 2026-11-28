/*
 * XREFs of ?UpdateTSActivityId@@YAHXZ @ 0x1400567A4
 * Callers:
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140007B80 (-WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z @ 0x14000CA40 (-CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByRef@$0BA@@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByRef@$0BA@@@4@Z @ 0x140001B54 (--$Write@U-$_tlgWrapSz@D@@U-$_tlgWrapperByRef@$0BA@@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvi.c)
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x1400452F8 (IsWinStationConnectAndLockDesktopPresent.c)
 *     WLGetTSActivityId @ 0x1400460E0 (WLGetTSActivityId.c)
 *     WLSetTSActivityId @ 0x140056650 (WLSetTSActivityId.c)
 */

__int64 UpdateTSActivityId(void)
{
  unsigned int v0; // ebx
  unsigned __int8 v1; // al
  __int64 v2; // rcx
  __int64 v3; // r9
  _BYTE v5[8]; // [rsp+40h] [rbp-19h] BYREF
  __int128 *v6; // [rsp+48h] [rbp-11h] BYREF
  __int128 *v7; // [rsp+50h] [rbp-9h] BYREF
  __int128 v8; // [rsp+60h] [rbp+7h] BYREF
  __int128 v9; // [rsp+70h] [rbp+17h] BYREF
  __int128 v10; // [rsp+80h] [rbp+27h] BYREF
  __int128 v11; // [rsp+90h] [rbp+37h] BYREF

  v0 = 0;
  v9 = xmmword_1400C3850;
  if ( IsWinStationConnectAndLockDesktopPresent() )
  {
    v1 = WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 42LL, &v9, 16, v5);
    v0 = v1;
    if ( v1 )
    {
      WLGetTSActivityId(&v10);
      v8 = v9;
      WLSetTSActivityId(&v8);
      WLGetTSActivityId(&v11);
      if ( (unsigned int)dword_1400DE788 > 5 )
      {
        v6 = &v9;
        v7 = &v10;
        *(_QWORD *)&v8 = "Updated TSActivityId";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>>(
          v2,
          (int)&unk_1400C721C,
          (int)&v11,
          v3,
          (const unsigned __int16 **)&v8,
          (__int64 *)&v7,
          (__int64 *)&v6);
      }
    }
  }
  return v0;
}
