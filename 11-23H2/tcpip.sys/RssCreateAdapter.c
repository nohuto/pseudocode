/*
 * XREFs of RssCreateAdapter
 * Callers:
 *     RssFindOrCreateAdapter
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwEx_tidActivityInfo
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qhqxqbr4_EtwWriteTransfer
 *     McTemplateK0qqq_EtwWriteTransfer
 *     McTemplateK0qqqq_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     RssAllocateBitMap
 *     RssDereferenceAdapter
 *     RssInsertAdapter
 *     RssQueryPortProcessorInfo
 *     RssQueryPortRssInfo
 *     RssTraceAdapterActivityStop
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
  PVOID Pool2; // rax
  unsigned int v25; // eax
  PVOID v26; // rax
  PVOID v27; // rax
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 (__fastcall *v31)(__int64, __int64, __int64, __int64); // rax
  unsigned int v32; // ebx
  char *i; // r12
  ULONG ProcessorIndexFromNumber; // eax
  unsigned int v35; // ecx
  unsigned int v36; // eax
  int v37; // r9d
  __int64 v38; // [rsp+20h] [rbp-E0h]
  int v39; // [rsp+30h] [rbp-D0h]
  __int64 v40; // [rsp+40h] [rbp-C0h]
  int v41; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v42; // [rsp+54h] [rbp-ACh] BYREF
  PVOID P; // [rsp+58h] [rbp-A8h] BYREF
  __int128 *v44; // [rsp+60h] [rbp-A0h]
  __int64 v45; // [rsp+68h] [rbp-98h]
  __int64 v46; // [rsp+70h] [rbp-90h]
  __int64 *v47; // [rsp+78h] [rbp-88h]
  GUID v48; // [rsp+80h] [rbp-80h] BYREF
  GUID v49; // [rsp+90h] [rbp-70h] BYREF
  GUID v50; // [rsp+A0h] [rbp-60h] BYREF
  GUID v51; // [rsp+B0h] [rbp-50h] BYREF
  GUID v52; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v53; // [rsp+D0h] [rbp-30h] BYREF
  int v54; // [rsp+E0h] [rbp-20h]
  _EVENT_DATA_DESCRIPTOR v55; // [rsp+F0h] [rbp-10h] BYREF
  unsigned int *v56; // [rsp+110h] [rbp+10h]
  __int64 v57; // [rsp+118h] [rbp+18h]
  int *v58; // [rsp+120h] [rbp+20h]
  __int64 v59; // [rsp+128h] [rbp+28h]
  PVOID *p_P; // [rsp+130h] [rbp+30h]
  __int64 v61; // [rsp+138h] [rbp+38h]

  v7 = a5;
  v47 = a6;
  v45 = a1;
  v54 = 0;
  v9 = (char *)&RssStartedModules + 1;
  v42 = a4;
  v10 = a4;
  v46 = a2;
  v11 = 0LL;
  v44 = a5;
  v12 = 128;
  P = 0LL;
  v13 = 14;
  v53 = 0LL;
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    *(_QWORD *)&v49.Data1 = (char *)&RssStartedModules + 1;
    *(_DWORD *)&v49.Data4[4] = 0;
    *(_DWORD *)v49.Data4 = a3;
    LODWORD(v38) = 9;
    EtwEx_tidActivityInfo(0LL, &ActivityStart, &v49, a4, v38);
    a2 = v46;
    v9 = (char *)&RssStartedModules + 1;
  }
  if ( dword_1C021B774 == 1 && (unk_1C0222707 & 1) != 0 )
  {
    v14 = *(_DWORD *)(a2 + 52);
    *(_DWORD *)&v50.Data4[4] = 0;
    *(_QWORD *)&v50.Data1 = (char *)&RssStartedModules + 1;
    *(_DWORD *)v50.Data4 = a3;
    McTemplateK0qqqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_PORT_CHANGE, &v50, a3, v14, v10, 1);
  }
  if ( !a5 )
  {
    PortRssInfo = RssQueryPortRssInfo(a1, v10, a3, 0, (__int64)&v53);
    if ( PortRssInfo < 0 )
    {
      v22 = P;
      goto LABEL_39;
    }
    v7 = &v53;
    v44 = &v53;
  }
  v16 = *((_DWORD *)v7 + 1);
  v41 = v16 & 1;
  v17 = (v16 & 0x100) != 0 ? 0x300 : 0;
  if ( (v16 & 0x600) != 0 )
  {
    v17 |= 0x1400u;
    if ( (v16 & 0x200) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Adapter advertises only TCP/IPv6 extension support");
    }
  }
  v18 = v17 | 0x4100;
  if ( (v16 & 0x800) == 0 )
  {
    v18 = v17;
  }
  if ( (v16 & 0x3000) != 0 )
  {
    v18 |= 0x8400u;
    if ( (v16 & 0x1000) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Adapter advertises only UDP/IPv6 extension support");
    }
  }
  if ( !v41 || !v18 )
  {
    if ( dword_1C021B774 == 1 && (unk_1C0222707 & 1) != 0 )
    {
      *(_DWORD *)&v48.Data4[4] = 0;
      *(_QWORD *)&v48.Data1 = (char *)&RssStartedModules + 1;
      *(_DWORD *)v48.Data4 = a3;
      McTemplateK0q_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_PORT_NOT_SUPPORTED, &v48, a3);
    }
    v22 = P;
    PortRssInfo = -1073741637;
    goto LABEL_28;
  }
  v19 = v18 | v41;
  v41 = 1;
  if ( *((_BYTE *)v44 + 1) >= 2u )
  {
    v20 = *((_WORD *)v44 + 8);
    if ( !v20 )
    {
      PortRssInfo = -1073741811;
      goto LABEL_37;
    }
    if ( v20 < 0x80u )
    {
      v12 = *((_WORD *)v44 + 8);
    }
    if ( ((unsigned __int16)(v12 - 1) & v12) != 0 )
    {
      v12 = 1 << (RtlFindMostSignificantBit(v12) - 1);
    }
    v41 = 0;
  }
  v21 = RssQueryPortProcessorInfo(v45, v42, &P);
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
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x98uLL, 'AssR');
    v11 = (__int64)Pool2;
    if ( !Pool2 )
    {
      PortRssInfo = -1073741801;
      v13 = 1;
      goto LABEL_28;
    }
    *((_DWORD *)Pool2 + 26) = a3;
    *((_QWORD *)Pool2 + 11) = v46;
    *((_DWORD *)Pool2 + 27) = v42;
    *((_DWORD *)Pool2 + 29) = 1;
    KeInitializeSpinLock((PKSPIN_LOCK)Pool2 + 2);
    v25 = (32 * v41) | *(_DWORD *)(v11 + 128) & 0xFFFFFFDF;
    *(_DWORD *)(v11 + 120) = v19;
    *(_DWORD *)(v11 + 128) = v25;
    *(_DWORD *)(v11 + 112) = 0;
    *(_WORD *)(v11 + 72) = v12;
    v26 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 4LL * (unsigned int)v22[6], 'AssR');
    *(_QWORD *)(v11 + 24) = v26;
    if ( !v26 )
    {
      goto LABEL_47;
    }
    PortRssInfo = RssAllocateBitMap((RTL_BITMAP *)(v11 + 40), a2, 0x41737352u);
    if ( PortRssInfo < 0 )
    {
      goto LABEL_48;
    }
    v27 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 4LL * *(unsigned __int16 *)(v11 + 72), 'AssR');
    *(_QWORD *)(v11 + 64) = v27;
    if ( !v27 )
    {
LABEL_47:
      PortRssInfo = -1073741801;
LABEL_48:
      v13 = 1;
      goto LABEL_40;
    }
    v28 = RssControl;
    *(_WORD *)(v11 + 136) = 0;
    v29 = v42;
    v30 = v45;
    *(_DWORD *)(v11 + 124) = 11;
    v31 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v28 + 8);
    v41 = 2;
    PortRssInfo = v31(v30, v29, 7LL, 65808LL);
    if ( PortRssInfo >= 0 )
    {
      v32 = 0;
      for ( i = (char *)v22 + (unsigned int)v22[5]; v32 < v22[6]; ++v32 )
      {
        ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber((PPROCESSOR_NUMBER)&i[8 * v32]);
        if ( ProcessorIndexFromNumber == -1 )
        {
          __int2c();
        }
        if ( ProcessorIndexFromNumber < RssActiveProcessorCount )
        {
          *(_DWORD *)(*(_QWORD *)(v11 + 24) + 4LL * (unsigned int)(*(_DWORD *)(v11 + 32))++) = ProcessorIndexFromNumber;
        }
      }
      a2 = *(unsigned int *)(v11 + 32);
      PortRssInfo = 0;
      if ( (_DWORD)a2 )
      {
        v35 = *((_DWORD *)v44 + 3);
        if ( v35 >= v12 )
        {
          v35 = v12;
        }
        *(_DWORD *)(v11 + 140) = v35;
        v36 = v22[3];
        if ( v35 < v36 )
        {
          v36 = v35;
        }
        *(_DWORD *)(v11 + 140) = v36;
        *(_DWORD *)(v11 + 132) = v22[9];
        if ( dword_1C021B774 == 1 && (unk_1C0222707 & 4) != 0 )
        {
          v37 = *(_DWORD *)(v11 + 104);
          v40 = *(_QWORD *)(v11 + 24);
          *(_DWORD *)&v51.Data4[4] = 0;
          *(_QWORD *)&v51.Data1 = (char *)&RssStartedModules + 1;
          *(_DWORD *)v51.Data4 = v37;
          McTemplateK0qhqxqbr4_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            a2,
            &v51,
            v37,
            v11 + 136,
            v22[3],
            v39,
            4 * a2,
            v40);
        }
        if ( *(_DWORD *)(v11 + 132) == 1 )
        {
          *(_DWORD *)(v11 + 132) = 2;
        }
        else if ( *(_DWORD *)(v11 + 132) == 3 )
        {
          *(_DWORD *)(v11 + 132) = 4;
        }
        RssInsertAdapter((_QWORD *)v11);
        if ( dword_1C021B774 == 1 && (unk_1C0222707 & 1) != 0 )
        {
          *(_QWORD *)&v48.Data1 = (char *)&RssStartedModules + 1;
          *(_DWORD *)&v48.Data4[4] = 0;
          *(_DWORD *)v48.Data4 = a3;
          McTemplateK0q_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_PORT_BIND_COMPLETE, &v48, a3);
        }
        goto LABEL_28;
      }
      PortRssInfo = -1073741637;
      v13 = 13;
      goto LABEL_40;
    }
LABEL_39:
    if ( !v11 )
    {
      goto LABEL_28;
    }
LABEL_40:
    RssDereferenceAdapter(v11, a2, (__int64)v9, a4);
    ExFreePoolWithTag((PVOID)v11, 'AssR');
    v11 = 0LL;
    goto LABEL_28;
  }
  v13 = 9;
LABEL_28:
  if ( v22 )
  {
    ExFreePoolWithTag(v22, 'gssR');
  }
  if ( v13 != 14 )
  {
    if ( dword_1C021B774 == 1 && (unk_1C0222707 & 8) != 0 )
    {
      *(_DWORD *)&v52.Data4[4] = 0;
      *(_QWORD *)&v52.Data1 = (char *)&RssStartedModules + 1;
      *(_DWORD *)v52.Data4 = a3;
      McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v52, a3, v13, PortRssInfo);
    }
    if ( (unsigned int)dword_1C021B798 > 5 && tlgKeywordOn((__int64)&dword_1C021B798, 0x200000000000LL) )
    {
      v42 = a3;
      v56 = &v42;
      v57 = 4LL;
      v58 = &v41;
      v41 = v13;
      p_P = &P;
      v59 = 4LL;
      LODWORD(P) = PortRssInfo;
      v61 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C021B798,
        (unsigned __int8 *)dword_1C01EADF8,
        0LL,
        0LL,
        5u,
        &v55);
    }
  }
LABEL_37:
  RssTraceAdapterActivityStop(a3, a2, (__int64)v9, a4);
  *v47 = v11;
  return (unsigned int)PortRssInfo;
}
