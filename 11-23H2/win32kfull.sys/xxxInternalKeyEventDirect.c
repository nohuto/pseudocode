/*
 * XREFs of xxxInternalKeyEventDirect
 * Callers:
 *     xxxSendInput
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z
 *     ?IsGpqForegroundAccessibleCurrent@@YAHH@Z
 *     ?MSGLUA_GPQFOREGROUND@@YAXXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 */

// write access to const memory has been detected, the output may be wrong!
char __fastcall xxxInternalKeyEventDirect(unsigned __int8 a1, __int64 a2, char a3, int a4, __int64 a5)
{
  __int16 v8; // r15
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // r11
  __int16 v12; // cx
  int v13; // r14d
  __int64 v14; // r8
  __int64 v15; // r9
  __int16 v16; // ax
  __int64 v18; // r9
  __int16 v19; // ax
  __int16 v20; // cx
  ULONG v21; // eax
  char v22; // di
  __int64 v23; // [rsp+40h] [rbp-30h] BYREF
  __int128 v24; // [rsp+48h] [rbp-28h] BYREF
  __int128 v25; // [rsp+58h] [rbp-18h]

  v24 = 0LL;
  v25 = 0LL;
  v8 = a2;
  if ( *(_QWORD *)(gptiCurrent + 464LL) == grpdeskRitInput
    && (PsGetCurrentProcess(grpdeskRitInput, a2) == gpepCSRSS
     || RtlAreAllAccessesGranted(*(_DWORD *)(gptiCurrent + 904LL), 0x20u)) )
  {
    v9 = IsGpqForegroundAccessibleCurrent(1);
    v11 = 0LL;
    if ( !v9 )
    {
      MSGLUA_GPQFOREGROUND();
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || (LOBYTE(v18) = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        LOBYTE(v18) = 0;
      }
      if ( (_BYTE)v18 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v18,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          v18,
          2u,
          0x14u,
          0xBu,
          (LPGUID)&WPP_a073e9eb4ad13d2a028e4c57f2b70cca_Traceguids);
      }
      return 1;
    }
    if ( (unsigned int)dword_1C035F0A0 > 4 && tlgKeywordOn((__int64)&dword_1C035F0A0, 0x4000LL) )
    {
      v23 = (__int64)"SendInput";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        (__int64)&dword_1C035F0A0,
        byte_1C0321652,
        0LL,
        0LL,
        (void **)&v23);
      v11 = 0LL;
    }
    LOBYTE(v24) = v8;
    *((_QWORD *)&v24 + 1) = v11;
    if ( (a3 & 8) != 0 )
    {
      v13 = a3 & 1;
      LOBYTE(v10) = v13 != 0 ? 0xE0 : 0;
      a1 = VKFromVSC((__int64)&v24, v10);
      v11 = 0LL;
      v12 = a1;
      WORD1(v24) = a1;
    }
    else
    {
      switch ( a1 )
      {
        case 0x10u:
          a1 = ((v8 & 0x7F) == 54) - 96;
          break;
        case 0x11u:
          a1 = ((a3 & 1) != 0) - 94;
          break;
        case 0x12u:
          a1 = ((a3 & 1) != 0) - 92;
          break;
      }
      v12 = a1 | 0x2000;
      WORD1(v24) = v12;
      v13 = a3 & 1;
    }
    v14 = 256LL;
    if ( a1 == 0xA1 )
    {
      v12 |= 0x100u;
      WORD1(v24) = v12;
    }
    if ( (a3 & 2) != 0 )
    {
      v12 |= 0x8000u;
      WORD1(v24) = v12;
    }
    if ( (a3 & 4) != 0 )
    {
      v19 = 4096;
      LOWORD(v24) = v8;
    }
    else
    {
      if ( v13 )
      {
        v20 = v12 | 0x100;
LABEL_47:
        WORD1(v24) = v20;
        goto LABEL_24;
      }
      if ( (unsigned __int8)(a1 - 96) > 9u && a1 != 110 )
      {
        if ( ausNumPadCvt == (_WORD)v11 )
        {
LABEL_24:
          WORD1(v25) = (unsigned __int8)v8;
          if ( (a3 & 2) != 0 )
          {
            v16 = 1;
          }
          else
          {
            v16 = v11;
          }
          WORD2(v25) = v16;
          if ( v13 )
          {
            WORD2(v25) = v16 | 2;
          }
          LOWORD(v25) = -2;
          LOBYTE(v14) = 1;
          WORD3(v25) = v11;
          DWORD2(v25) = a5;
          gppiInputProvider = *(_QWORD *)(gptiCurrent + 432LL);
          DWORD1(v24) = a4;
          xxxProcessKeyEvent((__int64)&v24, a5, v14, 0LL, v11, v11);
          return 1;
        }
        v15 = v11;
        v14 = ausNumPadCvt;
        while ( a1 != *(_BYTE *)v14 )
        {
          ++v15;
          v14 = (__int64)&ausNumPadCvt + 2 * v15;
          if ( *(_WORD *)v14 == (_WORD)v11 )
          {
            goto LABEL_24;
          }
        }
      }
      v19 = 2048;
    }
    v20 = v19 | v12;
    goto LABEL_47;
  }
  v21 = RtlNtStatusToDosError(STATUS_ACCESS_DENIED);
  UserSetLastError(v21);
  v22 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
     && WPP_GLOBAL_Control->Level >= 2u;
  if ( v22 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v22,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      10LL,
      2u,
      0x14u,
      0xAu,
      (LPGUID)&WPP_a073e9eb4ad13d2a028e4c57f2b70cca_Traceguids);
  }
  return 0;
}
