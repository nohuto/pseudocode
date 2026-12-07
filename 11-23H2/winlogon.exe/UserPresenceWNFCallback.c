/*
 * XREFs of UserPresenceWNFCallback
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U4@U4@U4@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@6664@Z
 *     ?IsUserStillActive@@YAH_K@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     WLGetTSActivityId
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_dd
 *     WPP_SF_l
 *     WPP_SF_lil
 */

__int64 __fastcall UserPresenceWNFCallback(
        WNF_STATE_NAME StateName,
        int ChangeStamp,
        PWNF_TYPE_ID TypeId,
        PVOID CallbackContext,
        int *Buffer,
        ULONG Length)
{
  char v7; // bl
  __int64 v8; // r13
  CUser *v10; // rcx
  char v11; // di
  char v12; // r12
  char v13; // r15
  unsigned __int16 v14; // dx
  __int64 v15; // rdx
  __int64 v16; // r8
  CUser *v17; // r10
  unsigned int v18; // esi
  __int64 v19; // rcx
  int ShouldIgnoreDisplayRequestActivity; // eax
  unsigned __int16 v21; // dx
  __int64 v22; // rcx
  __int64 v23; // rcx
  unsigned int v24; // ecx
  __int64 v25; // rcx
  int v27; // [rsp+20h] [rbp-89h]
  __int64 v28; // [rsp+28h] [rbp-81h]
  char v29; // [rsp+60h] [rbp-49h] BYREF
  char v30; // [rsp+61h] [rbp-48h] BYREF
  char v31; // [rsp+62h] [rbp-47h] BYREF
  char v32; // [rsp+63h] [rbp-46h] BYREF
  int v33; // [rsp+64h] [rbp-45h] BYREF
  __int64 v34; // [rsp+68h] [rbp-41h] BYREF
  __int64 v35; // [rsp+70h] [rbp-39h] BYREF
  __int128 v36; // [rsp+78h] [rbp-31h] BYREF
  __int64 v37; // [rsp+88h] [rbp-21h]
  _BYTE *v38; // [rsp+90h] [rbp-19h] BYREF
  _BYTE v39[20]; // [rsp+98h] [rbp-11h] BYREF
  int v40; // [rsp+ACh] [rbp+3h]

  v7 = 0;
  v8 = -1LL;
  v37 = 0LL;
  v29 = 0;
  v36 = 0LL;
  if ( dword_1400E09DC == ChangeStamp )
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
      WPP_SF_l(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCFu,
        (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids,
        ChangeStamp);
      v10 = WPP_GLOBAL_Control;
    }
    dword_1400E09DC = ChangeStamp;
    v11 = 1;
    v29 = 1;
  }
  v32 = v11;
  v12 = 0;
  v13 = 0;
  if ( !Buffer )
  {
    if ( v10 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 0x20) != 0 && *((_BYTE *)v10 + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)v10 + 2), 0xD0u, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
    }
    return 0LL;
  }
  if ( Length < 0x18 )
  {
    if ( v10 == (CUser *)&WPP_GLOBAL_Control || (*((_BYTE *)v10 + 28) & 0x20) == 0 || *((_BYTE *)v10 + 25) < 2u )
    {
      return 0LL;
    }
    v14 = 209;
    v27 = 24;
    goto LABEL_24;
  }
  if ( *Buffer && 16 * *Buffer + 8 > Length )
  {
    if ( v10 == (CUser *)&WPP_GLOBAL_Control || (*((_BYTE *)v10 + 28) & 0x20) == 0 || *((_BYTE *)v10 + 25) < 2u )
    {
      return 0LL;
    }
    v14 = 210;
    v27 = 16 * *Buffer + 8;
LABEL_24:
    WPP_SF_dd(*((_QWORD *)v10 + 2), v14, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids, Length, v27);
    return 0LL;
  }
  if ( *((_DWORD *)CallbackContext + 146) )
  {
    v31 = 1;
    if ( v10 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 0x20) != 0 && *((_BYTE *)v10 + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)v10 + 2), 0xD3u, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
    }
  }
  else
  {
    v31 = 0;
  }
  if ( !(unsigned int)IsUserStillActive(*((_QWORD *)CallbackContext + 68)) )
  {
    v30 = 0;
    goto LABEL_37;
  }
  v30 = 1;
  v17 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xD4u, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
LABEL_37:
    v17 = WPP_GLOBAL_Control;
  }
  v18 = 0;
  if ( !*Buffer )
  {
    goto LABEL_82;
  }
  while ( 1 )
  {
    if ( v11 && v17 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v17 + 28) & 0x20) != 0 && *((_BYTE *)v17 + 25) >= 5u )
    {
      LODWORD(v28) = Buffer[4 * v18 + 4];
      WPP_SF_lil(*((_QWORD *)v17 + 2), v15, v16, v18, *(_QWORD *)&Buffer[4 * v18 + 2], v28);
      v17 = WPP_GLOBAL_Control;
    }
    memset(v39, 0, sizeof(v39));
    v40 = 0;
    v36 = 0u;
    v37 = 0LL;
    if ( !Buffer[4 * v18 + 4] )
    {
      v19 = *(_QWORD *)&Buffer[4 * v18 + 2];
      LODWORD(v34) = 0;
      ShouldIgnoreDisplayRequestActivity = NaDynamicLockShouldIgnoreDisplayRequestActivity(v19, (__int64)&v34);
      if ( ShouldIgnoreDisplayRequestActivity >= 0 )
      {
        if ( v31 && !(_DWORD)v34 )
        {
          goto LABEL_67;
        }
        v22 = *(_QWORD *)&Buffer[4 * v18 + 2];
        LODWORD(v35) = 0;
        ShouldIgnoreDisplayRequestActivity = NaDynamicLockShouldIgnoreUserActivity(v22, (__int64)&v35);
        if ( ShouldIgnoreDisplayRequestActivity >= 0 )
        {
          if ( v30 && !(_DWORD)v35 )
          {
            goto LABEL_67;
          }
          v23 = *(_QWORD *)&Buffer[4 * v18 + 2];
          v33 = 0;
          ShouldIgnoreDisplayRequestActivity = NaDynamicLockShouldSkipGracePeriod(v23, (__int64)&v33);
          if ( ShouldIgnoreDisplayRequestActivity >= 0 )
          {
            v8 = *(_QWORD *)&Buffer[4 * v18 + 2];
            v29 = 1;
            if ( v33 )
            {
              v13 = 1;
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
              {
                WPP_SF_(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0xD9u,
                  (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
              }
              HIDWORD(v36) = 1;
              v24 = 12;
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
            v21 = 216;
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
            v21 = 215;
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
          v21 = 214;
LABEL_50:
          WPP_SF_d(
            *((_QWORD *)v17 + 2),
            v21,
            (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids,
            ShouldIgnoreDisplayRequestActivity);
LABEL_67:
          v17 = WPP_GLOBAL_Control;
        }
      }
    }
    if ( ++v18 >= *Buffer )
    {
      break;
    }
    v11 = v32;
  }
  if ( !v12 )
  {
    goto LABEL_82;
  }
  if ( v17 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v17 + 28) & 0x20) != 0 && *((_BYTE *)v17 + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)v17 + 2), 0xDAu, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
  }
  v24 = 36;
LABEL_81:
  DWORD2(v36) = 1;
  WlStateMachineSetSignal(v24, (struct _StateMachineSignalData *)&v36);
LABEL_82:
  if ( Block )
  {
    if ( v29 )
    {
      WLGetTSActivityId(v39);
      if ( (unsigned int)dword_1400DE788 > 5 )
      {
        if ( tlgKeywordOn((__int64)&dword_1400DE788, 0x400000000000LL) )
        {
          v35 = v8;
          v32 = v13;
          if ( v13 || v12 )
          {
            v7 = 1;
          }
          v33 = *Buffer;
          v38 = v39;
          v29 = v7;
          v34 = 0x1000000LL;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
            v25,
            byte_1400C695C,
            (const GUID *)((char *)Block + 8),
            (const GUID *)v39,
            (__int64 *)&v38,
            (__int64)&v34,
            (__int64)&v33,
            (__int64)&v31,
            (__int64)&v30,
            (__int64)&v29,
            (__int64)&v32,
            (__int64)&v35);
        }
      }
    }
  }
  return 0LL;
}
