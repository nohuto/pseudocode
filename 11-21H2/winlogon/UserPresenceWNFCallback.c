/*
 * XREFs of UserPresenceWNFCallback @ 0x1400864A0
 * Callers:
 *     <none>
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008C94 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x140009374 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     WPP_SF_d @ 0x14000AB30 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     _tlgKeywordOn @ 0x140014B98 (_tlgKeywordOn.c)
 *     WPP_SF_dd @ 0x140016578 (WPP_SF_dd.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     ?IsUserStillActive@@YAH_K@Z @ 0x140084E34 (-IsUserStillActive@@YAH_K@Z.c)
 *     WPP_SF_lil @ 0x140086D6C (WPP_SF_lil.c)
 */

__int64 __fastcall UserPresenceWNFCallback(
        WNF_STATE_NAME a1,
        unsigned int a2,
        PWNF_TYPE_ID a3,
        PVOID a4,
        _QWORD *a5,
        ULONG a6)
{
  char v7; // r14
  CUser *v9; // rcx
  char v10; // r12
  unsigned int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  char v14; // r13
  CUser *v15; // r10
  unsigned int v16; // edi
  char v17; // bl
  __int64 v18; // r15
  __int64 v19; // rcx
  int ShouldIgnoreDisplayRequestActivity; // eax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rcx
  unsigned int v24; // ecx
  __int64 v25; // rcx
  __int64 v26; // r9
  bool v27; // al
  char v29; // [rsp+30h] [rbp-D0h] BYREF
  char v30; // [rsp+31h] [rbp-CFh] BYREF
  bool v31; // [rsp+32h] [rbp-CEh] BYREF
  char v32; // [rsp+33h] [rbp-CDh] BYREF
  int v33; // [rsp+34h] [rbp-CCh] BYREF
  int v34; // [rsp+38h] [rbp-C8h] BYREF
  int v35; // [rsp+3Ch] [rbp-C4h] BYREF
  int v36; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v37; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v38; // [rsp+58h] [rbp-A8h]
  __int64 v39; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v40[2]; // [rsp+68h] [rbp-98h] BYREF
  int v41; // [rsp+78h] [rbp-88h]
  __int64 v42; // [rsp+7Ch] [rbp-84h]
  int v43; // [rsp+84h] [rbp-7Ch]
  char v44[32]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD *v45; // [rsp+B0h] [rbp-50h]
  int v46; // [rsp+B8h] [rbp-48h]
  int v47; // [rsp+BCh] [rbp-44h]
  int *v48; // [rsp+C0h] [rbp-40h]
  int v49; // [rsp+C8h] [rbp-38h]
  int v50; // [rsp+CCh] [rbp-34h]
  char *v51; // [rsp+D0h] [rbp-30h]
  int v52; // [rsp+D8h] [rbp-28h]
  int v53; // [rsp+DCh] [rbp-24h]
  char *v54; // [rsp+E0h] [rbp-20h]
  int v55; // [rsp+E8h] [rbp-18h]
  int v56; // [rsp+ECh] [rbp-14h]
  bool *v57; // [rsp+F0h] [rbp-10h]
  int v58; // [rsp+F8h] [rbp-8h]
  int v59; // [rsp+FCh] [rbp-4h]
  char *v60; // [rsp+100h] [rbp+0h]
  int v61; // [rsp+108h] [rbp+8h]
  int v62; // [rsp+10Ch] [rbp+Ch]
  __int64 *v63; // [rsp+110h] [rbp+10h]
  int v64; // [rsp+118h] [rbp+18h]
  int v65; // [rsp+11Ch] [rbp+1Ch]

  v7 = 0;
  v38 = 0LL;
  v37 = 0LL;
  v29 = 0;
  if ( dword_1400CA9D8 == a2 )
  {
    v9 = WPP_GLOBAL_Control;
    v10 = 0;
  }
  else
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 207LL, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids, a2);
      v9 = WPP_GLOBAL_Control;
    }
    dword_1400CA9D8 = a2;
    v10 = 1;
    v29 = 1;
  }
  if ( !a5 )
  {
    if ( v9 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v9 + 28) & 0x20) != 0 && *((_BYTE *)v9 + 25) >= 2u )
      WPP_SF_(*((_QWORD *)v9 + 2), 208LL, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids);
    return 0LL;
  }
  if ( a6 < 0x18 )
  {
    if ( v9 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v9 + 28) & 0x20) != 0 && *((_BYTE *)v9 + 25) >= 2u )
      WPP_SF_dd(*((_QWORD *)v9 + 2), 209LL, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids, a6, 24);
    return 0LL;
  }
  if ( *(_DWORD *)a5 )
  {
    v11 = 16 * *(_DWORD *)a5 + 8;
    if ( v11 > a6 )
    {
      if ( v9 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v9 + 28) & 0x20) != 0 && *((_BYTE *)v9 + 25) >= 2u )
        WPP_SF_dd(*((_QWORD *)v9 + 2), 210LL, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids, a6, v11);
      return 0LL;
    }
  }
  if ( *((_DWORD *)a4 + 146) )
  {
    v30 = 1;
    if ( v9 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v9 + 28) & 0x20) != 0 && *((_BYTE *)v9 + 25) >= 2u )
      WPP_SF_(*((_QWORD *)v9 + 2), 211LL, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids);
  }
  else
  {
    v30 = 0;
  }
  if ( !(unsigned int)IsUserStillActive(*((_QWORD *)a4 + 68)) )
  {
    v14 = 0;
    goto LABEL_37;
  }
  v14 = 1;
  v15 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 212LL, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids);
LABEL_37:
    v15 = WPP_GLOBAL_Control;
  }
  v16 = 0;
  v17 = 0;
  v18 = -1LL;
  if ( !*(_DWORD *)a5 )
    goto LABEL_81;
  do
  {
    if ( v10 && v15 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v15 + 28) & 0x20) != 0 && *((_BYTE *)v15 + 25) >= 5u )
    {
      WPP_SF_lil(*((_QWORD *)v15 + 2), v12, v13, v16, a5[2 * v16 + 1], a5[2 * v16 + 2]);
      v15 = WPP_GLOBAL_Control;
    }
    v40[1] = 0LL;
    v41 = 0;
    v42 = 0LL;
    v43 = 0;
    v37 = 0u;
    v38 = 0LL;
    if ( !LODWORD(a5[2 * v16 + 2]) )
    {
      v19 = a5[2 * v16 + 1];
      v33 = 0;
      ShouldIgnoreDisplayRequestActivity = NaDynamicLockShouldIgnoreDisplayRequestActivity(v19, &v33);
      if ( ShouldIgnoreDisplayRequestActivity >= 0 )
      {
        if ( v30 && !v33 )
          goto LABEL_67;
        v22 = a5[2 * v16 + 1];
        v34 = 0;
        ShouldIgnoreDisplayRequestActivity = NaDynamicLockShouldIgnoreUserActivity(v22, &v34);
        if ( ShouldIgnoreDisplayRequestActivity >= 0 )
        {
          if ( v14 && !v34 )
            goto LABEL_67;
          v23 = a5[2 * v16 + 1];
          v35 = 0;
          ShouldIgnoreDisplayRequestActivity = NaDynamicLockShouldSkipGracePeriod(v23, &v35);
          if ( ShouldIgnoreDisplayRequestActivity >= 0 )
          {
            v18 = a5[2 * v16 + 1];
            v29 = 1;
            if ( v35 )
            {
              v17 = 1;
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
              {
                WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 217LL, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids);
              }
              HIDWORD(v37) = 1;
              v24 = 12;
              goto LABEL_80;
            }
            v7 = 1;
            goto LABEL_67;
          }
          v15 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v21 = 216LL;
            goto LABEL_50;
          }
        }
        else
        {
          v15 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v21 = 215LL;
            goto LABEL_50;
          }
        }
      }
      else
      {
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v21 = 214LL;
LABEL_50:
          WPP_SF_d(
            *((_QWORD *)v15 + 2),
            v21,
            &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids,
            (unsigned int)ShouldIgnoreDisplayRequestActivity);
LABEL_67:
          v15 = WPP_GLOBAL_Control;
        }
      }
    }
    ++v16;
  }
  while ( v16 < *(_DWORD *)a5 );
  v17 = 0;
  if ( !v7 )
    goto LABEL_81;
  if ( v15 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v15 + 28) & 0x20) != 0 && *((_BYTE *)v15 + 25) >= 5u )
    WPP_SF_(*((_QWORD *)v15 + 2), 218LL, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids);
  v24 = 36;
LABEL_80:
  DWORD2(v37) = 1;
  WlStateMachineSetSignal(v24, (struct _StateMachineSignalData *)&v37);
LABEL_81:
  if ( Block && v29 && (unsigned int)dword_1400C6190 > 5 && tlgKeywordOn((__int64)&dword_1400C6190, 0x400000000000LL) )
  {
    v39 = v18;
    v29 = v17;
    v27 = v17 || v7;
    v65 = 0;
    v62 = 0;
    v59 = 0;
    v56 = 0;
    v53 = 0;
    v50 = 0;
    v47 = 0;
    v31 = v27;
    v36 = *(_DWORD *)a5;
    v63 = &v39;
    v60 = &v29;
    v57 = &v31;
    v54 = &v32;
    v51 = &v30;
    v48 = &v36;
    v45 = v40;
    v64 = 8;
    v46 = 8;
    v32 = v14;
    v40[0] = 0x1000000LL;
    v61 = 1;
    v58 = 1;
    v55 = 1;
    v52 = 1;
    v49 = 4;
    tlgWriteTransfer_EtwEventWriteTransfer(
      v25,
      (unsigned __int8 *)dword_1400AEB14,
      (const GUID *)(v26 + 8),
      0LL,
      9u,
      (PEVENT_DATA_DESCRIPTOR)v44);
  }
  return 0LL;
}
