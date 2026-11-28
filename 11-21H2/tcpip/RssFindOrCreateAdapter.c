/*
 * XREFs of RssFindOrCreateAdapter @ 0x1C02487B4
 * Callers:
 *     RssControlAddInterface @ 0x1C023D760 (RssControlAddInterface.c)
 *     RssRefreshPortPresence @ 0x1C0249660 (RssRefreshPortPresence.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C00632F4 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00B3898 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_dDd @ 0x1C013C38C (WPP_SF_dDd.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C013FA08 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     McTemplateK0q_EtwWriteTransfer @ 0x1C014437C (McTemplateK0q_EtwWriteTransfer.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1C0169398 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     RssTraceAdapterActivityStop @ 0x1C01C098C (RssTraceAdapterActivityStop.c)
 *     McTemplateK0qqqu_EtwWriteTransfer @ 0x1C01C0C74 (McTemplateK0qqqu_EtwWriteTransfer.c)
 *     RssTraceAdapterActivityStart @ 0x1C01C0DBC (RssTraceAdapterActivityStart.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C01C2E70 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     RssQueryPortRssInfo @ 0x1C023D8FC (RssQueryPortRssInfo.c)
 *     RssQueryPortIndex @ 0x1C023D9C0 (RssQueryPortIndex.c)
 *     RssUpdateAdapterProcessorInfo @ 0x1C0249C3C (RssUpdateAdapterProcessorInfo.c)
 *     RssStartStaticAdapter @ 0x1C026DB0C (RssStartStaticAdapter.c)
 *     RssUpdateAdapterLinkSpeed @ 0x1C026DEB4 (RssUpdateAdapterLinkSpeed.c)
 *     RssInsertAdapter @ 0x1C026E094 (RssInsertAdapter.c)
 */

char __fastcall RssFindOrCreateAdapter(__int64 a1, __int64 a2, __int64 a3, __int128 *a4, __int64 a5, __int64 a6)
{
  __int128 *v6; // r12
  unsigned __int16 v9; // r15
  unsigned int v10; // ebx
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // edi
  unsigned int v14; // r9d
  unsigned __int8 *v15; // rdx
  unsigned int *v16; // rax
  __int64 (__fastcall *v17)(__int64, _QWORD, __int64, __int64, __int128 *, int *); // rax
  int v18; // edi
  unsigned int v19; // r9d
  __int64 v20; // rsi
  void *v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rcx
  unsigned int v24; // edi
  int v25; // r12d
  int v26; // esi
  int v27; // edi
  int v28; // r12d
  unsigned __int16 v29; // ax
  int v30; // ecx
  __int16 i; // ax
  unsigned int v32; // edx
  __int64 v33; // rdx
  unsigned __int8 *PoolWithTag; // rdi
  __int64 v35; // r8
  __int64 v36; // r9
  int v37; // eax
  unsigned int v38; // r14d
  __int64 v39; // rdx
  __int64 v40; // rcx
  int updated; // eax
  __int64 v42; // rax
  int (__fastcall *v43)(__int64, _QWORD, __int64, __int64, unsigned __int8 *, __int128 **); // rax
  _DWORD *v44; // rax
  __int64 v45; // rdx
  ULONG v47[2]; // [rsp+20h] [rbp-E0h]
  PEVENT_DATA_DESCRIPTOR v48; // [rsp+28h] [rbp-D8h]
  char v49; // [rsp+28h] [rbp-D8h]
  unsigned int v50; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v51; // [rsp+44h] [rbp-BCh] BYREF
  int PortRssInfo; // [rsp+48h] [rbp-B8h] BYREF
  int v53; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned int v54; // [rsp+50h] [rbp-B0h] BYREF
  __int128 *v55; // [rsp+58h] [rbp-A8h] BYREF
  int v56; // [rsp+60h] [rbp-A0h] BYREF
  int v57; // [rsp+64h] [rbp-9Ch] BYREF
  __int64 v58; // [rsp+68h] [rbp-98h]
  __int64 v59; // [rsp+70h] [rbp-90h]
  GUID v60; // [rsp+78h] [rbp-88h] BYREF
  GUID v61; // [rsp+88h] [rbp-78h] BYREF
  GUID v62; // [rsp+98h] [rbp-68h] BYREF
  GUID v63; // [rsp+A8h] [rbp-58h] BYREF
  GUID v64; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v65; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v66; // [rsp+D8h] [rbp-28h]
  __int64 v67; // [rsp+E8h] [rbp-18h]
  __int128 v68; // [rsp+F0h] [rbp-10h] BYREF
  int v69; // [rsp+100h] [rbp+0h]
  _BYTE v70[32]; // [rsp+110h] [rbp+10h] BYREF
  unsigned int *v71; // [rsp+130h] [rbp+30h]
  __int64 v72; // [rsp+138h] [rbp+38h]
  int *v73; // [rsp+140h] [rbp+40h]
  __int64 v74; // [rsp+148h] [rbp+48h]
  int *v75; // [rsp+150h] [rbp+50h]
  __int64 v76; // [rsp+158h] [rbp+58h]

  v59 = a5;
  v6 = a4;
  *(_QWORD *)&v62.Data1 = a6;
  v55 = a4;
  *(_QWORD *)&v61.Data1 = a3;
  v58 = a1;
  v9 = 128;
  v67 = 0LL;
  v50 = 0;
  v65 = 0LL;
  v66 = 0LL;
  if ( a2 )
  {
    v10 = *(_DWORD *)(a2 + 4);
    DWORD1(v65) = *(_DWORD *)(a2 + 16);
    *((_QWORD *)&v66 + 1) = *(_QWORD *)(a2 + 32);
    v51 = v10;
  }
  else
  {
    v53 = 40;
    v10 = 0;
    v17 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, __int128 *, int *))(RssControl + 8);
    v51 = 0;
    DWORD1(v65) = 2;
    v18 = v17(a1, 0LL, 7LL, 66055LL, &v65, &v53);
    if ( v18 < 0 )
    {
      if ( dword_1C02117B4 == 1 && (byte_1C0219087 & 8) != 0 )
      {
        v19 = *(_DWORD *)(a3 + 52);
        *(_QWORD *)&v60.Data1 = RssGroupStartingIndex;
        *(_QWORD *)v60.Data4 = v19;
        McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v60, v19, 3, v18);
      }
      if ( (unsigned int)dword_1C02117D8 <= 5 || !tlgKeywordOn((__int64)&dword_1C02117D8, 0x200000000000LL) )
        return 0;
      v15 = (unsigned __int8 *)&unk_1C01E1382;
      v51 = *(_DWORD *)(a3 + 52);
      v71 = &v51;
      v73 = &PortRssInfo;
      v16 = &v54;
      v72 = 4LL;
      PortRssInfo = 3;
      v74 = 4LL;
      v54 = v18;
      v76 = 4LL;
      goto LABEL_10;
    }
  }
  PortRssInfo = RssQueryPortIndex(a1, v10, &v50);
  v13 = PortRssInfo;
  if ( PortRssInfo < 0 )
  {
    if ( dword_1C02117B4 == 1 && (byte_1C0219087 & 8) != 0 )
    {
      v14 = *(_DWORD *)(a3 + 52);
      *(_QWORD *)&v60.Data1 = RssGroupStartingIndex;
      *(_QWORD *)v60.Data4 = v14;
      McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v60, v14, 4, PortRssInfo);
    }
    if ( (unsigned int)dword_1C02117D8 <= 5 || !tlgKeywordOn((__int64)&dword_1C02117D8, 0x200000000000LL) )
      return 0;
    v15 = (unsigned __int8 *)&dword_1C01E13C5;
    v54 = *(_DWORD *)(a3 + 52);
    v71 = &v54;
    v73 = &v53;
    v16 = &v51;
    v72 = 4LL;
    v53 = 4;
    v74 = 4LL;
    v51 = v13;
    v76 = 4LL;
LABEL_10:
    v75 = (int *)v16;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C02117D8, v15, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)v70);
    return 0;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80000) != 0 )
  {
    LODWORD(v48) = DWORD1(v65);
    v47[0] = v50;
    WPP_SF_dDd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_6117dcfbc5433e58f28f6b00bd714424_Traceguids,
      v10,
      *(_QWORD *)v47,
      v48);
  }
  v20 = RssAdapterList;
  v21 = &unk_1C0214664;
  if ( (__int64 *)RssAdapterList != &RssAdapterList )
  {
    v22 = v50;
    while ( *(_DWORD *)(v20 + 124) != v50 )
    {
      v20 = *(_QWORD *)v20;
      if ( (__int64 *)v20 == &RssAdapterList )
        goto LABEL_32;
    }
    _InterlockedAdd((volatile signed __int32 *)(v20 + 136), 1u);
    if ( dword_1C02117B4 == 1 && (byte_1C0219087 & 2) != 0 )
    {
      v23 = *(_QWORD *)(v20 + 96);
      *(_DWORD *)&v64.Data4[4] = 0;
      v49 = *(_DWORD *)(v20 + 128);
      *(_QWORD *)&v64.Data1 = &unk_1C0214664;
      *(_DWORD *)v64.Data4 = v50;
      McTemplateK0qqqu_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&unk_1C0214664,
        &v64,
        v50,
        *(_DWORD *)(v23 + 52),
        v49,
        1);
    }
    if ( (__int64 *)v20 != &RssAdapterList )
    {
      v38 = v51;
      goto LABEL_78;
    }
  }
  v22 = v50;
LABEL_32:
  RssTraceAdapterActivityStart(v22, (__int64)v21, v11, v12);
  v24 = v51;
  if ( dword_1C02117B4 == 1 )
  {
    v63 = 0LL;
    if ( (byte_1C0219087 & 1) != 0 )
    {
      *(_QWORD *)&v63.Data1 = &unk_1C0214664;
      *(_QWORD *)v63.Data4 = v50;
      McTemplateK0qqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &RSS_PORT_CHANGE,
        &v63,
        v50,
        *(_DWORD *)(*(_QWORD *)&v61.Data1 + 52LL),
        v51,
        1);
    }
  }
  v69 = 0;
  v68 = 0LL;
  if ( !v6 )
  {
    PortRssInfo = RssQueryPortRssInfo(v58, v24, v50, 0, (__int64)&v68);
    v6 = &v68;
    v55 = &v68;
    if ( PortRssInfo < 0 )
      return 0;
  }
  v25 = *((_DWORD *)v6 + 1);
  v53 = v25 & 1;
  v26 = (v25 & 0x100) != 0 ? 0x300 : 0;
  if ( (v25 & 0x600) != 0 )
  {
    v26 |= 0x1400u;
    if ( (v25 & 0x200) == 0 )
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Adapter advertises only TCP/IPv6 extension support");
  }
  v27 = v26 | 0x4100;
  if ( (v25 & 0x800) == 0 )
    v27 = v26;
  if ( (v25 & 0x3000) != 0 )
  {
    v27 |= 0x8400u;
    if ( (v25 & 0x1000) == 0 )
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Adapter advertises only UDP/IPv6 extension support");
  }
  if ( !v53 || !v27 )
  {
    if ( dword_1C02117B4 == 1 && (byte_1C0219087 & 1) != 0 )
    {
      *(_QWORD *)&v62.Data1 = &unk_1C0214664;
      *(_DWORD *)&v62.Data4[4] = 0;
      *(_DWORD *)v62.Data4 = v50;
      McTemplateK0q_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_PORT_NOT_SUPPORTED, &v62, v50);
    }
    return 0;
  }
  v53 |= v27;
  v28 = 1;
  if ( *((_BYTE *)v55 + 1) < 2u )
    goto LABEL_56;
  v29 = *((_WORD *)v55 + 8);
  if ( v29 >= 0x80u || (v9 = *((_WORD *)v55 + 8), v29) )
  {
    v28 = 0;
    if ( ((unsigned __int16)(v9 - 1) & v9) != 0 )
    {
      for ( i = 1; ; i *= 2 )
      {
        v9 >>= 1;
        if ( !v9 )
          break;
      }
      v9 = i;
    }
LABEL_56:
    v30 = PortRssInfo;
    goto LABEL_57;
  }
  v30 = -1073741811;
  v28 = 0;
  PortRssInfo = -1073741811;
LABEL_57:
  v32 = *((_DWORD *)v55 + 3);
  if ( v32 >= v9 )
    v32 = v9;
  LODWORD(v55) = v32;
  if ( v30 < 0 )
    return 0;
  PoolWithTag = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)512, v9 + 168LL, 0x41737352u);
  if ( PoolWithTag )
  {
    v37 = PortRssInfo;
  }
  else
  {
    if ( dword_1C02117B4 == 1 )
    {
      v60 = 0LL;
      if ( (byte_1C0219087 & 8) != 0 )
      {
        *(_QWORD *)&v60.Data1 = &unk_1C0214664;
        *(_QWORD *)v60.Data4 = v50;
        McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v60, v50, 1, 23);
      }
    }
    if ( (unsigned int)dword_1C02117D8 > 5 && tlgKeywordOn((__int64)&dword_1C02117D8, 0x200000000000LL) )
    {
      v54 = v50;
      v72 = 4LL;
      v71 = &v54;
      v56 = 1;
      v73 = &v56;
      v74 = 4LL;
      v75 = &v57;
      v57 = -1073741801;
      v76 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C02117D8,
        (unsigned __int8 *)dword_1C01E133F,
        0LL,
        0LL,
        5u,
        (PEVENT_DATA_DESCRIPTOR)v70);
    }
    v37 = -1073741801;
  }
  v20 = (__int64)PoolWithTag;
  if ( v37 < 0 )
    goto LABEL_85;
  v38 = v51;
  v39 = v51;
  v40 = v58;
  *((_DWORD *)PoolWithTag + 31) = v50;
  updated = RssUpdateAdapterProcessorInfo(v40, v39, PoolWithTag);
  v35 = 0LL;
  if ( updated < 0 )
    goto LABEL_85;
  if ( (unsigned int)v55 < PoolWithTag[161] )
    PoolWithTag[161] = (unsigned __int8)v55;
  v42 = RssControl;
  *((_WORD *)PoolWithTag + 78) = 0;
  v43 = *(int (__fastcall **)(__int64, _QWORD, __int64, __int64, unsigned __int8 *, __int128 **))(v42 + 8);
  LODWORD(v55) = 2;
  if ( v43(v58, v38, 7LL, 65808LL, PoolWithTag + 156, &v55) < 0 )
  {
LABEL_85:
    if ( PoolWithTag )
    {
      RssTraceAdapterActivityStop(v50, v33, v35, v36);
      ExFreePoolWithTag(PoolWithTag, 0x41737352u);
    }
    return 0;
  }
  *((_QWORD *)PoolWithTag + 12) = *(_QWORD *)&v61.Data1;
  *((_DWORD *)PoolWithTag + 32) = v38;
  *((_DWORD *)PoolWithTag + 34) = 1;
  KeInitializeSpinLock((PKSPIN_LOCK)PoolWithTag + 2);
  *((_DWORD *)PoolWithTag + 35) = v53;
  *((_QWORD *)PoolWithTag + 13) = 0LL;
  PoolWithTag[160] = 0;
  *((_DWORD *)PoolWithTag + 33) = 0;
  *((_QWORD *)PoolWithTag + 11) = 0LL;
  *((_WORD *)PoolWithTag + 60) = v9;
  *((_DWORD *)PoolWithTag + 37) = 32 * v28;
  *((_DWORD *)PoolWithTag + 36) = 11;
  RssInsertAdapter(PoolWithTag);
  if ( dword_1C02117B4 == 1 && (byte_1C0219087 & 1) != 0 )
  {
    *(_DWORD *)v61.Data4 = v50;
    *(_DWORD *)&v61.Data4[4] = 0;
    *(_QWORD *)&v61.Data1 = &unk_1C0214664;
    McTemplateK0q_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_PORT_BIND_COMPLETE, &v61, v50);
  }
LABEL_78:
  v44 = (_DWORD *)v59;
  *(_QWORD *)(v59 + 8) = v20;
  *v44 = v38;
  if ( (unsigned __int8)RssUpdateAdapterLinkSpeed(v20, &v65) && ((*(_DWORD *)(v20 + 152) - 2) & 0xFFFFFFFD) != 0 )
    **(_BYTE **)&v62.Data1 = 1;
  if ( DWORD1(v65) == 1 )
  {
    v45 = (unsigned int)(*(_DWORD *)(v20 + 152) - 2);
    if ( (v45 & 0xFFFFFFFD) == 0 )
      RssStartStaticAdapter(v20, v45, 4294967293LL);
  }
  return 1;
}
