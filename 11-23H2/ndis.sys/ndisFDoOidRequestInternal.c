/*
 * XREFs of ?ndisFDoOidRequestInternal@@YAXPEAX@Z
 * Callers:
 *     ?ndisStackExpansionFallbackWorker@@YAXPEAX@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@44444AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@@Z
 *     ?CancelTimer@NdisWatchdogState@@QEAA_NXZ
 *     ?GetRequestFlags@@YAKPEBU_NDIS_OID_REQUEST@@@Z
 *     ?GetRequestSwitchID@@YAKPEBU_NDIS_OID_REQUEST@@@Z
 *     ?GetRequestVPortID@@YAKPEBU_NDIS_OID_REQUEST@@@Z
 *     ?IsOidTelemetryFilterEnabled@@YA_NKPEAU_NDIS_OID_REQUEST_RESERVED@@@Z
 *     ?ndisArmWatchdog@@YAXPEAUNDISWATCHDOG__@@PEAXK1K_K@Z
 *     ?ndisDrainWatchdog@@YAXPEAUNDISWATCHDOG__@@@Z
 *     ?ndisOidCloneForCompatibility@@YAHPEAU_NDIS_OBJECT_HEADER@@PEAU_NDIS_OID_REQUEST@@EPEAPEAU2@@Z
 *     ?ndisOidFreeInternalCloneRequest@@YAXPEAU_NDIS_OBJECT_HEADER@@PEAU_NDIS_OID_REQUEST@@EPEAPEAU2@@Z
 *     ?ndisOidRequestComplete@@YAXPEAU_NDIS_REQ_TRACKER@@@Z
 *     _guard_dispatch_icall_nop
 *     _tlgKeywordOn
 *     WPP_RECORDER_SF_Dqqd
 *     WPP_RECORDER_SF_qDq
 *     WPP_RECORDER_SF_qDqd
 */

void __fastcall ndisFDoOidRequestInternal(char *Parameter)
{
  KSPIN_LOCK *v1; // r12
  KIRQL v3; // al
  KIRQL v4; // r8
  int v5; // edx
  _QWORD *v6; // rcx
  char *v7; // rdi
  __int64 v8; // rax
  struct _NDIS_OID_REQUEST *v9; // r13
  __int64 v10; // r8
  unsigned int v11; // eax
  char *v12; // rcx
  NDIS_OID Oid; // r10d
  __int64 v14; // r9
  __int64 v15; // rdx
  int v16; // ecx
  unsigned __int8 (__fastcall *v17)(_QWORD *, __int64, __int64, __int64); // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  KIRQL v21; // al
  KIRQL v22; // al
  __int64 v23; // r15
  __int64 v24; // rdx
  NDIS_STATUS v25; // edi
  __int64 v26; // r8
  __int64 v27; // r9
  struct _NDIS_OID_REQUEST *v28; // rsi
  struct _NDIS_OID_REQUEST *v29; // rdx
  bool v30; // zf
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // r9
  unsigned int v36; // r9d
  __int64 v37; // r11
  __int64 v38; // r11
  const struct _NDIS_OID_REQUEST *v39; // rcx
  const struct _NDIS_OID_REQUEST *v40; // rcx
  __int64 v41; // r11
  __int64 v42; // rcx
  __int64 v43; // r9
  NdisWatchdogState *v44; // rcx
  int MessageGuid; // [rsp+28h] [rbp-E0h]
  struct _NDIS_OID_REQUEST *v46; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v47[3]; // [rsp+70h] [rbp-98h] BYREF
  __int128 v48; // [rsp+88h] [rbp-80h]
  __int128 v49; // [rsp+98h] [rbp-70h]
  __int64 v50; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v51[5]; // [rsp+B0h] [rbp-58h] BYREF
  int v52; // [rsp+D8h] [rbp-30h]
  int v53; // [rsp+DCh] [rbp-2Ch]
  _QWORD v54[5]; // [rsp+E0h] [rbp-28h] BYREF
  NDIS_STATUS v55; // [rsp+108h] [rbp+0h]
  int v56; // [rsp+10Ch] [rbp+4h]
  int v57; // [rsp+168h] [rbp+60h] BYREF
  int RequestFlags; // [rsp+170h] [rbp+68h] BYREF
  int RequestVPortID; // [rsp+178h] [rbp+70h] BYREF
  int RequestSwitchID; // [rsp+180h] [rbp+78h] BYREF

  v1 = (KSPIN_LOCK *)(Parameter + 144);
LABEL_2:
  while ( 1 )
  {
    v3 = KeAcquireSpinLockRaiseToDpc(v1);
    v4 = v3;
    v5 = *((_DWORD *)Parameter + 14);
    *((_QWORD *)Parameter + 19) = KeGetCurrentThread();
    if ( (v5 & 0x800) != 0 )
    {
      break;
    }
    v6 = Parameter + 160;
    v7 = (char *)*((_QWORD *)Parameter + 20);
    if ( v7 == Parameter + 160 )
    {
      break;
    }
    *((_DWORD *)Parameter + 14) = v5 | 0x800;
    if ( *((_QWORD **)v7 + 1) != v6 || (v8 = *(_QWORD *)v7, *(char **)(*(_QWORD *)v7 + 8LL) != v7) )
    {
      __fastfail(3u);
    }
    *v6 = v8;
    *(_QWORD *)(v8 + 8) = v6;
    *((_QWORD *)Parameter + 19) = 0LL;
    KeReleaseSpinLock(v1, v4);
    if ( !v7 )
    {
      return;
    }
    v9 = (struct _NDIS_OID_REQUEST *)(v7 - 72);
    *((_DWORD *)v7 + 4) &= ~4u;
    v30 = *Parameter == 17;
    v10 = 0LL;
    *(_OWORD *)&v47[1] = 0LL;
    v11 = 73;
    v48 = 0LL;
    v49 = 0LL;
    if ( v30 )
    {
      v12 = Parameter;
    }
    else
    {
      v12 = (char *)*((_QWORD *)Parameter + 4);
    }
    if ( !v9->PortNumber || (*((_DWORD *)v12 + 468) & 0x200) == 0 )
    {
      Oid = v9->DATA.QUERY_INFORMATION.Oid;
      v14 = 146LL;
      while ( v11 >= (unsigned int)v10 )
      {
        if ( *((_DWORD *)&unk_1C00D5E60 + 6 * v11) == Oid )
        {
          *((_DWORD *)v7 + 5) = v11;
          v15 = *((unsigned int *)v7 + 4);
          v16 = *((_DWORD *)v7 + 4) | 4;
          HIDWORD(v49) = 0;
          *((_DWORD *)v7 + 4) = v16;
          *(_QWORD *)&v48 = Parameter;
          v47[1] = 0LL;
          *(_QWORD *)&v49 = v7 - 72;
          if ( (v16 & 0x220) != 0 )
          {
            *((_QWORD *)&v48 + 1) = *((_QWORD *)v7 + 4);
          }
          else
          {
            *((_QWORD *)&v48 + 1) = 0LL;
          }
          if ( (v15 & 0x40) != 0 )
          {
            v47[2] = *((_QWORD *)v7 + 4);
          }
          else
          {
            v47[2] = 0LL;
          }
          DWORD2(v49) = 0;
          if ( (v15 & 0x840080) != 0 )
          {
            break;
          }
          v17 = (unsigned __int8 (__fastcall *)(_QWORD *, __int64, __int64, __int64))*((_QWORD *)&unk_1C00D5E60
                                                                                     + 3 * v11
                                                                                     + 1);
          if ( !v17 || v17(&v47[1], v15, v10, v14) != 1 )
          {
            break;
          }
          HIDWORD(v49) |= 4u;
          ndisOidRequestComplete((struct _NDIS_REQ_TRACKER *)&v47[1], v18, v19, v20);
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_Dqqd(WPP_GLOBAL_Control->AutoLogContext, v31, v32, 0x15u, MessageGuid);
          }
          goto LABEL_2;
        }
        if ( *((_DWORD *)&unk_1C00D5E60 + 6 * v11) <= Oid )
        {
          v10 = v11 + 1;
        }
        else
        {
          if ( !v11 )
          {
            break;
          }
          v14 = v11 - 1;
        }
        v11 = v10 + ((unsigned int)(v14 - v10 + 1) >> 1);
        if ( v11 > (unsigned int)v14 )
        {
          break;
        }
      }
    }
    v21 = KeAcquireSpinLockRaiseToDpc(v1);
    v30 = (*((_DWORD *)Parameter + 14) & 0x10000) == 0;
    *((_QWORD *)Parameter + 19) = 0LL;
    if ( v30 )
    {
      KeReleaseSpinLock(v1, v21);
      *((_DWORD *)v7 + 4) |= 0x20000u;
      v22 = KeAcquireSpinLockRaiseToDpc(v1);
      *((_QWORD *)Parameter + 22) = v9;
      *((_QWORD *)Parameter + 19) = 0LL;
      KeReleaseSpinLock(v1, v22);
      ndisDrainWatchdog(*((struct NDISWATCHDOG__ **)Parameter + 23));
      ndisArmWatchdog(
        *((struct NDISWATCHDOG__ **)Parameter + 23),
        Parameter,
        36,
        *(void **)(*((_QWORD *)Parameter + 2) + 248LL),
        0x88B8u,
        v9->DATA.QUERY_INFORMATION.Oid);
      v23 = *((_QWORD *)Parameter + 2);
      v46 = 0LL;
      v25 = ndisOidCloneForCompatibility(
              (struct _NDIS_OBJECT_HEADER *)Parameter,
              (struct _NDIS_OID_REQUEST *)(v7 - 72),
              1,
              &v46);
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qDq(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          v26,
          0x68u,
          (LPGUID)&WPP_13cdcbc839493cf5610b89d83e48f096_Traceguids);
      }
      v28 = v46;
      if ( !v25 )
      {
        if ( (unsigned int)dword_1C00F41D8 <= 4 || !tlgKeywordOn((__int64)&dword_1C00F41D8, 1024LL) )
        {
          goto LABEL_33;
        }
        if ( ((*(_DWORD *)(v37 + 88) >> 28) & 3) != 0 )
        {
          if ( ((*(_DWORD *)(v37 + 88) >> 28) & 3) != 2 )
          {
            goto LABEL_33;
          }
        }
        else
        {
          if ( !IsOidTelemetryFilterEnabled(*(_DWORD *)(v37 + 32), (struct _NDIS_OID_REQUEST_RESERVED *)(v37 + 72)) )
          {
LABEL_33:
            v29 = v9;
            if ( v28 )
            {
              v29 = v28;
            }
            v25 = (*(__int64 (__fastcall **)(_QWORD, struct _NDIS_OID_REQUEST *))(v23 + 248))(
                    *((_QWORD *)Parameter + 3),
                    v29);
            goto LABEL_36;
          }
          v36 = dword_1C00F41D8;
        }
        if ( v36 > 4 && tlgKeywordOn((__int64)&dword_1C00F41D8, 1024LL) )
        {
          v46 = (struct _NDIS_OID_REQUEST *)*((_QWORD *)Parameter + 6);
          v57 = *(_DWORD *)(v38 + 88);
          RequestFlags = GetRequestFlags((const struct _NDIS_OID_REQUEST *)v38);
          RequestVPortID = GetRequestVPortID(v39);
          RequestSwitchID = GetRequestSwitchID(v40);
          LODWORD(v47[0]) = *(_DWORD *)(v41 + 32);
          HIDWORD(v47[0]) = *(_DWORD *)(v41 + 4);
          v50 = *((_QWORD *)Parameter + 4) + 4008LL;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapBuffer<_UNICODE_STRING>>(
            v42,
            byte_1C00DF635,
            (const GUID *)(v41 + 168),
            v43,
            &v50,
            (__int64)v47 + 4,
            (__int64)v47,
            (__int64)&RequestSwitchID,
            (__int64)&RequestVPortID,
            (__int64)&RequestFlags,
            (__int64)&v57,
            (unsigned __int16 **)&v46);
        }
        goto LABEL_33;
      }
LABEL_36:
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qDqd(
          WPP_GLOBAL_Control->AutoLogContext,
          v24,
          v26,
          0x69u,
          (LPGUID)&WPP_13cdcbc839493cf5610b89d83e48f096_Traceguids);
      }
      v30 = v25 == 259;
      if ( v25 != 259 )
      {
        if ( v28 )
        {
          ndisOidFreeInternalCloneRequest((struct _NDIS_FILTER_BLOCK *)Parameter, v28, 1, 0LL);
        }
        v30 = v25 == 259;
      }
      if ( !v30 )
      {
        v44 = (NdisWatchdogState *)*((_QWORD *)Parameter + 23);
        if ( v44 != (NdisWatchdogState *)-1LL )
        {
          NdisWatchdogState::CancelTimer(v44);
        }
        v54[0] = 0LL;
        v54[1] = 0LL;
        v54[3] = 0LL;
        v56 = 0;
        v54[4] = v9;
        v54[2] = Parameter;
        v55 = v25;
        ndisOidRequestComplete((struct _NDIS_REQ_TRACKER *)v54, v24, v26, v27);
      }
    }
    else
    {
      KeReleaseSpinLock(v1, v21);
      v51[0] = 0LL;
      v51[1] = 0LL;
      v51[3] = 0LL;
      v53 = 0;
      v51[4] = v7 - 72;
      v51[2] = Parameter;
      v52 = -1073676286;
      ndisOidRequestComplete((struct _NDIS_REQ_TRACKER *)v51, v33, v34, v35);
    }
  }
  *((_QWORD *)Parameter + 19) = 0LL;
  KeReleaseSpinLock(v1, v3);
}
