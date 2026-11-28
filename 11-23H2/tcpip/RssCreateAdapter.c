/*
 * XREFs of RssCreateAdapter @ 0x1C02538A0
 * Callers:
 *     RssFindOrCreateAdapter @ 0x1C0254048 (RssFindOrCreateAdapter.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C005737C (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00ACDDC (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     RssAllocateBitMap @ 0x1C00CBC44 (RssAllocateBitMap.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0q_EtwWriteTransfer @ 0x1C013C408 (McTemplateK0q_EtwWriteTransfer.c)
 *     EtwEx_tidActivityInfo @ 0x1C01475B0 (EtwEx_tidActivityInfo.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C0156C34 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1C0177F80 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     RssDereferenceAdapter @ 0x1C01C9B90 (RssDereferenceAdapter.c)
 *     McTemplateK0qhqxqbr4_EtwWriteTransfer @ 0x1C01C9D80 (McTemplateK0qhqxqbr4_EtwWriteTransfer.c)
 *     RssTraceAdapterActivityStop @ 0x1C01CA090 (RssTraceAdapterActivityStop.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C01CC544 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     RssQueryPortRssInfo @ 0x1C0248578 (RssQueryPortRssInfo.c)
 *     RssQueryPortProcessorInfo @ 0x1C0254744 (RssQueryPortProcessorInfo.c)
 *     RssInsertAdapter @ 0x1C0279530 (RssInsertAdapter.c)
 */

__int64 __fastcall RssCreateAdapter(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, __int128 *a5, __int64 *a6)
{
  __int128 *v7; // rbx
  char *v9; // r8
  unsigned int v10; // esi
  __int64 v11; // rdi
  unsigned __int16 v12; // r13
  int v13; // r14d
  int v14; // eax
  int PortRssInfo; // ebx
  int v16; // r12d
  int v17; // esi
  int v18; // ebx
  int v19; // r12d
  unsigned __int16 v20; // ax
  int v21; // eax
  _DWORD *v22; // rsi
  __int64 Pool2; // rax
  unsigned int v25; // eax
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 (__fastcall *v32)(__int64, __int64, __int64, __int64); // rax
  unsigned int v33; // ebx
  char *i; // r12
  ULONG ProcessorIndexFromNumber; // eax
  __int64 v36; // rdx
  unsigned int v37; // ecx
  unsigned int v38; // eax
  int v39; // r9d
  __int64 v40; // [rsp+20h] [rbp-E0h]
  int v41; // [rsp+30h] [rbp-D0h]
  __int64 v42; // [rsp+40h] [rbp-C0h]
  int v43; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v44; // [rsp+54h] [rbp-ACh] BYREF
  PVOID P; // [rsp+58h] [rbp-A8h] BYREF
  __int128 *v46; // [rsp+60h] [rbp-A0h]
  __int64 v47; // [rsp+68h] [rbp-98h]
  __int64 v48; // [rsp+70h] [rbp-90h]
  __int64 *v49; // [rsp+78h] [rbp-88h]
  GUID v50; // [rsp+80h] [rbp-80h] BYREF
  GUID v51; // [rsp+90h] [rbp-70h] BYREF
  GUID v52; // [rsp+A0h] [rbp-60h] BYREF
  GUID v53; // [rsp+B0h] [rbp-50h] BYREF
  GUID v54; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v55; // [rsp+D0h] [rbp-30h] BYREF
  int v56; // [rsp+E0h] [rbp-20h]
  char v57[32]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned int *v58; // [rsp+110h] [rbp+10h]
  __int64 v59; // [rsp+118h] [rbp+18h]
  int *v60; // [rsp+120h] [rbp+20h]
  __int64 v61; // [rsp+128h] [rbp+28h]
  PVOID *p_P; // [rsp+130h] [rbp+30h]
  __int64 v63; // [rsp+138h] [rbp+38h]

  v7 = a5;
  v49 = a6;
  v47 = a1;
  v56 = 0;
  v9 = (char *)&RssStartedModules + 1;
  v44 = a4;
  v10 = a4;
  v48 = a2;
  v11 = 0LL;
  v46 = a5;
  v12 = 128;
  P = 0LL;
  v13 = 14;
  v55 = 0LL;
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    *(_QWORD *)&v51.Data1 = (char *)&RssStartedModules + 1;
    *(_DWORD *)&v51.Data4[4] = 0;
    *(_DWORD *)v51.Data4 = a3;
    LODWORD(v40) = 9;
    EtwEx_tidActivityInfo(0LL, &ActivityStart, &v51, a4, v40);
    a2 = v48;
    v9 = (char *)&RssStartedModules + 1;
  }
  if ( dword_1C021B774 == 1 && (byte_1C0222707 & 1) != 0 )
  {
    v14 = *(_DWORD *)(a2 + 52);
    *(_DWORD *)&v52.Data4[4] = 0;
    *(_QWORD *)&v52.Data1 = (char *)&RssStartedModules + 1;
    *(_DWORD *)v52.Data4 = a3;
    McTemplateK0qqqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_PORT_CHANGE, &v52, a3, v14, v10, 1);
  }
  if ( !a5 )
  {
    PortRssInfo = RssQueryPortRssInfo(a1, v10, a3, 0, (__int64)&v55);
    if ( PortRssInfo < 0 )
    {
      v22 = P;
      goto LABEL_39;
    }
    v7 = &v55;
    v46 = &v55;
  }
  v16 = *((_DWORD *)v7 + 1);
  v43 = v16 & 1;
  v17 = (v16 & 0x100) != 0 ? 0x300 : 0;
  if ( (v16 & 0x600) != 0 )
  {
    v17 |= 0x1400u;
    if ( (v16 & 0x200) == 0 )
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Adapter advertises only TCP/IPv6 extension support");
  }
  v18 = v17 | 0x4100;
  if ( (v16 & 0x800) == 0 )
    v18 = v17;
  if ( (v16 & 0x3000) != 0 )
  {
    v18 |= 0x8400u;
    if ( (v16 & 0x1000) == 0 )
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Adapter advertises only UDP/IPv6 extension support");
  }
  if ( !v43 || !v18 )
  {
    if ( dword_1C021B774 == 1 && (byte_1C0222707 & 1) != 0 )
    {
      *(_DWORD *)&v50.Data4[4] = 0;
      *(_QWORD *)&v50.Data1 = (char *)&RssStartedModules + 1;
      *(_DWORD *)v50.Data4 = a3;
      McTemplateK0q_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_PORT_NOT_SUPPORTED, &v50, a3);
    }
    v22 = P;
    PortRssInfo = -1073741637;
    goto LABEL_28;
  }
  v19 = v18 | v43;
  v43 = 1;
  if ( *((_BYTE *)v46 + 1) >= 2u )
  {
    v20 = *((_WORD *)v46 + 8);
    if ( !v20 )
    {
      PortRssInfo = -1073741811;
      goto LABEL_37;
    }
    if ( v20 < 0x80u )
      v12 = *((_WORD *)v46 + 8);
    if ( ((v12 - 1) & v12) != 0 )
      v12 = 1 << (RtlFindMostSignificantBit(v12) - 1);
    v43 = 0;
  }
  v21 = RssQueryPortProcessorInfo(v47, v44, &P);
  v22 = P;
  PortRssInfo = v21;
  if ( v21 >= 0 )
  {
    if ( !*((_DWORD *)P + 6) )
    {
      PortRssInfo = -1073741637;
      v13 = 7;
      goto LABEL_28;
    }
    Pool2 = ExAllocatePool2(64LL, 152LL, 1098085202LL);
    v11 = Pool2;
    if ( !Pool2 )
    {
      PortRssInfo = -1073741801;
      v13 = 1;
      goto LABEL_28;
    }
    *(_DWORD *)(Pool2 + 104) = a3;
    *(_QWORD *)(Pool2 + 88) = v48;
    *(_DWORD *)(Pool2 + 108) = v44;
    *(_DWORD *)(Pool2 + 116) = 1;
    KeInitializeSpinLock((PKSPIN_LOCK)(Pool2 + 16));
    v25 = (32 * v43) | *(_DWORD *)(v11 + 128) & 0xFFFFFFDF;
    *(_DWORD *)(v11 + 120) = v19;
    *(_DWORD *)(v11 + 128) = v25;
    *(_DWORD *)(v11 + 112) = 0;
    *(_WORD *)(v11 + 72) = v12;
    v26 = ExAllocatePool2(64LL, 4LL * (unsigned int)v22[6], 1098085202LL);
    *(_QWORD *)(v11 + 24) = v26;
    if ( !v26 )
      goto LABEL_47;
    PortRssInfo = RssAllocateBitMap(v11 + 40, v27, 1098085202LL);
    if ( PortRssInfo < 0 )
      goto LABEL_48;
    v28 = ExAllocatePool2(64LL, 4LL * *(unsigned __int16 *)(v11 + 72), 1098085202LL);
    *(_QWORD *)(v11 + 64) = v28;
    if ( !v28 )
    {
LABEL_47:
      PortRssInfo = -1073741801;
LABEL_48:
      v13 = 1;
      goto LABEL_40;
    }
    v29 = RssControl;
    *(_WORD *)(v11 + 136) = 0;
    v30 = v44;
    v31 = v47;
    *(_DWORD *)(v11 + 124) = 11;
    v32 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v29 + 8);
    v43 = 2;
    PortRssInfo = v32(v31, v30, 7LL, 65808LL);
    if ( PortRssInfo >= 0 )
    {
      v33 = 0;
      for ( i = (char *)v22 + (unsigned int)v22[5]; v33 < v22[6]; ++v33 )
      {
        ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber((PPROCESSOR_NUMBER)&i[8 * v33]);
        if ( ProcessorIndexFromNumber == -1 )
          __int2c();
        if ( ProcessorIndexFromNumber < RssActiveProcessorCount )
          *(_DWORD *)(*(_QWORD *)(v11 + 24) + 4LL * (unsigned int)(*(_DWORD *)(v11 + 32))++) = ProcessorIndexFromNumber;
      }
      v36 = *(unsigned int *)(v11 + 32);
      PortRssInfo = 0;
      if ( (_DWORD)v36 )
      {
        v37 = *((_DWORD *)v46 + 3);
        if ( v37 >= v12 )
          v37 = v12;
        *(_DWORD *)(v11 + 140) = v37;
        v38 = v22[3];
        if ( v37 < v38 )
          v38 = v37;
        *(_DWORD *)(v11 + 140) = v38;
        *(_DWORD *)(v11 + 132) = v22[9];
        if ( dword_1C021B774 == 1 && (byte_1C0222707 & 4) != 0 )
        {
          v39 = *(_DWORD *)(v11 + 104);
          v42 = *(_QWORD *)(v11 + 24);
          *(_DWORD *)&v53.Data4[4] = 0;
          *(_QWORD *)&v53.Data1 = (char *)&RssStartedModules + 1;
          *(_DWORD *)v53.Data4 = v39;
          McTemplateK0qhqxqbr4_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            v36,
            &v53,
            v39,
            v11 + 136,
            v22[3],
            v41,
            4 * v36,
            v42);
        }
        if ( *(_DWORD *)(v11 + 132) == 1 )
        {
          *(_DWORD *)(v11 + 132) = 2;
        }
        else if ( *(_DWORD *)(v11 + 132) == 3 )
        {
          *(_DWORD *)(v11 + 132) = 4;
        }
        RssInsertAdapter(v11);
        if ( dword_1C021B774 == 1 && (byte_1C0222707 & 1) != 0 )
        {
          *(_QWORD *)&v50.Data1 = (char *)&RssStartedModules + 1;
          *(_DWORD *)&v50.Data4[4] = 0;
          *(_DWORD *)v50.Data4 = a3;
          McTemplateK0q_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_PORT_BIND_COMPLETE, &v50, a3);
        }
        goto LABEL_28;
      }
      PortRssInfo = -1073741637;
      v13 = 13;
      goto LABEL_40;
    }
LABEL_39:
    if ( !v11 )
      goto LABEL_28;
LABEL_40:
    RssDereferenceAdapter((volatile signed __int32 *)v11);
    ExFreePoolWithTag((PVOID)v11, 0x41737352u);
    v11 = 0LL;
    goto LABEL_28;
  }
  v13 = 9;
LABEL_28:
  if ( v22 )
    ExFreePoolWithTag(v22, 0x67737352u);
  if ( v13 != 14 )
  {
    if ( dword_1C021B774 == 1 && (byte_1C0222707 & 8) != 0 )
    {
      *(_DWORD *)&v54.Data4[4] = 0;
      *(_QWORD *)&v54.Data1 = (char *)&RssStartedModules + 1;
      *(_DWORD *)v54.Data4 = a3;
      McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v54, a3, v13, PortRssInfo);
    }
    if ( (unsigned int)dword_1C021B798 > 5 && tlgKeywordOn((__int64)&dword_1C021B798, 0x200000000000LL) )
    {
      v44 = a3;
      v58 = &v44;
      v59 = 4LL;
      v60 = &v43;
      v43 = v13;
      p_P = &P;
      v61 = 4LL;
      LODWORD(P) = PortRssInfo;
      v63 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C021B798,
        (unsigned __int8 *)dword_1C01EADF8,
        0LL,
        0LL,
        5u,
        (PEVENT_DATA_DESCRIPTOR)v57);
    }
  }
LABEL_37:
  RssTraceAdapterActivityStop(a3, a2, (__int64)v9, a4);
  *v49 = v11;
  return (unsigned int)PortRssInfo;
}
