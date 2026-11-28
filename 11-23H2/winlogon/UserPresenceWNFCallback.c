/*
 * XREFs of UserPresenceWNFCallback @ 0x14009E030
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U4@U4@U4@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@6664@Z @ 0x140001A78 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$0_ea_140001A78.c)
 *     _tlgKeywordOn @ 0x140009284 (_tlgKeywordOn.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000C470 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_l @ 0x14001604C (WPP_SF_l.c)
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     WPP_SF_dd @ 0x140022A28 (WPP_SF_dd.c)
 *     WPP_SF_d @ 0x14003DE78 (WPP_SF_d_ea_14003DE78.c)
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 *     WLGetTSActivityId @ 0x1400460E0 (WLGetTSActivityId.c)
 *     ?IsUserStillActive@@YAH_K@Z @ 0x14009C8D0 (-IsUserStillActive@@YAH_K@Z.c)
 *     WPP_SF_lil @ 0x14009E6DC (WPP_SF_lil.c)
 */

__int64 __fastcall UserPresenceWNFCallback(WNF_STATE_NAME a1, int a2, PWNF_TYPE_ID a3, PVOID a4, _QWORD *a5, ULONG a6)
{
  char v7; // bl
  __int64 v8; // r13
  CUser *v10; // rcx
  char v11; // di
  char v12; // r12
  char v13; // r15
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // r8
  CUser *v17; // r10
  unsigned int v18; // esi
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  char v26; // [rsp+60h] [rbp-49h] BYREF
  char v27; // [rsp+61h] [rbp-48h] BYREF
  char v28; // [rsp+62h] [rbp-47h] BYREF
  char v29; // [rsp+63h] [rbp-46h] BYREF
  int v30; // [rsp+64h] [rbp-45h] BYREF
  __int64 v31; // [rsp+68h] [rbp-41h] BYREF
  __int64 v32; // [rsp+70h] [rbp-39h] BYREF
  __int128 v33; // [rsp+78h] [rbp-31h] BYREF
  __int64 v34; // [rsp+88h] [rbp-21h]
  _BYTE *v35; // [rsp+90h] [rbp-19h] BYREF
  _BYTE v36[20]; // [rsp+98h] [rbp-11h] BYREF
  int v37; // [rsp+ACh] [rbp+3h]

  v7 = 0;
  v8 = -1LL;
  v34 = 0LL;
  v26 = 0;
  v33 = 0LL;
  if ( dword_1400E09DC == a2 )
  {
    v10 = WPP_GLOBAL_Control;
    v11 = 0;
  }
  else
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 207LL, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
      v10 = WPP_GLOBAL_Control;
    }
    dword_1400E09DC = a2;
    v11 = 1;
    v26 = 1;
  }
  v29 = v11;
  v12 = 0;
  v13 = 0;
  if ( !a5 )
  {
    if ( v10 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 0x20) != 0 && *((_BYTE *)v10 + 25) >= 2u )
      WPP_SF_(*((_QWORD *)v10 + 2), 208LL, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
    return 0LL;
  }
  if ( a6 < 0x18 )
  {
    if ( v10 == (CUser *)&WPP_GLOBAL_Control || (*((_BYTE *)v10 + 28) & 0x20) == 0 || *((_BYTE *)v10 + 25) < 2u )
      return 0LL;
    v14 = 209LL;
    goto LABEL_24;
  }
  if ( *(_DWORD *)a5 && 16 * *(_DWORD *)a5 + 8 > a6 )
  {
    if ( v10 == (CUser *)&WPP_GLOBAL_Control || (*((_BYTE *)v10 + 28) & 0x20) == 0 || *((_BYTE *)v10 + 25) < 2u )
      return 0LL;
    v14 = 210LL;
LABEL_24:
    WPP_SF_dd(*((_QWORD *)v10 + 2), v14, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
    return 0LL;
  }
  if ( *((_DWORD *)a4 + 146) )
  {
    v28 = 1;
    if ( v10 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 0x20) != 0 && *((_BYTE *)v10 + 25) >= 2u )
      WPP_SF_(*((_QWORD *)v10 + 2), 211LL, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
  }
  else
  {
    v28 = 0;
  }
  if ( !(unsigned int)IsUserStillActive(*((_QWORD *)a4 + 68)) )
  {
    v27 = 0;
    goto LABEL_37;
  }
  v27 = 1;
  v17 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 212LL, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
LABEL_37:
    v17 = WPP_GLOBAL_Control;
  }
  v18 = 0;
  if ( !*(_DWORD *)a5 )
    goto LABEL_82;
  while ( 1 )
  {
    if ( v11 && v17 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v17 + 28) & 0x20) != 0 && *((_BYTE *)v17 + 25) >= 5u )
    {
      WPP_SF_lil(*((_QWORD *)v17 + 2), v15, v16, v18, a5[2 * v18 + 1], a5[2 * v18 + 2]);
      v17 = WPP_GLOBAL_Control;
    }
    memset(v36, 0, sizeof(v36));
    v37 = 0;
    v33 = 0u;
    v34 = 0LL;
    if ( !LODWORD(a5[2 * v18 + 2]) )
    {
      v19 = a5[2 * v18 + 1];
      LODWORD(v31) = 0;
      if ( (int)NaDynamicLockShouldIgnoreDisplayRequestActivity(v19, &v31) >= 0 )
      {
        if ( v28 && !(_DWORD)v31 )
          goto LABEL_67;
        v21 = a5[2 * v18 + 1];
        LODWORD(v32) = 0;
        if ( (int)NaDynamicLockShouldIgnoreUserActivity(v21, &v32) >= 0 )
        {
          if ( v27 && !(_DWORD)v32 )
            goto LABEL_67;
          v22 = a5[2 * v18 + 1];
          v30 = 0;
          if ( (int)NaDynamicLockShouldSkipGracePeriod(v22, &v30) >= 0 )
          {
            v8 = a5[2 * v18 + 1];
            v26 = 1;
            if ( v30 )
            {
              v13 = 1;
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
              {
                WPP_SF_(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  217LL,
                  (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
              }
              HIDWORD(v33) = 1;
              v23 = 12LL;
              goto LABEL_81;
            }
            v12 = 1;
            goto LABEL_67;
          }
          v17 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v20 = 216LL;
            goto LABEL_50;
          }
        }
        else
        {
          v17 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v20 = 215LL;
            goto LABEL_50;
          }
        }
      }
      else
      {
        v17 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v20 = 214LL;
LABEL_50:
          WPP_SF_d(*((_QWORD *)v17 + 2), v20, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
LABEL_67:
          v17 = WPP_GLOBAL_Control;
        }
      }
    }
    if ( ++v18 >= *(_DWORD *)a5 )
      break;
    v11 = v29;
  }
  if ( !v12 )
    goto LABEL_82;
  if ( v17 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v17 + 28) & 0x20) != 0 && *((_BYTE *)v17 + 25) >= 5u )
    WPP_SF_(*((_QWORD *)v17 + 2), 218LL, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
  v23 = 36LL;
LABEL_81:
  DWORD2(v33) = 1;
  WlStateMachineSetSignal(v23, (struct _StateMachineSignalData *)&v33);
LABEL_82:
  if ( Block )
  {
    if ( v26 )
    {
      WLGetTSActivityId(v36);
      if ( (unsigned int)dword_1400DE788 > 5 )
      {
        if ( tlgKeywordOn((__int64)&dword_1400DE788, 0x400000000000LL) )
        {
          v32 = v8;
          v29 = v13;
          if ( v13 || v12 )
            v7 = 1;
          v30 = *(_DWORD *)a5;
          v35 = v36;
          v26 = v7;
          v31 = 0x1000000LL;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
            v24,
            (int)&unk_1400C695C,
            (_DWORD)Block + 8,
            (int)v36,
            (__int64 *)&v35,
            (__int64)&v31,
            (__int64)&v30,
            (__int64)&v28,
            (__int64)&v27,
            (__int64)&v26,
            (__int64)&v29,
            (__int64)&v32);
        }
      }
    }
  }
  return 0LL;
}
