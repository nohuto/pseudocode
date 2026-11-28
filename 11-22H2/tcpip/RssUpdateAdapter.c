/*
 * XREFs of RssUpdateAdapter @ 0x1C0277C6C
 * Callers:
 *     RssWorkQueueRoutine @ 0x1C02782D0 (RssWorkQueueRoutine.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1C01772C0 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     RssGetControlHandleFromBinding @ 0x1C01C8D20 (RssGetControlHandleFromBinding.c)
 *     RssReleaseControlHandle @ 0x1C01C8DB4 (RssReleaseControlHandle.c)
 *     WPP_SF_lDDd @ 0x1C01C8DE0 (WPP_SF_lDDd.c)
 *     RssCheckAllBindings @ 0x1C02525A4 (RssCheckAllBindings.c)
 *     RssCleanupStaticAdapter @ 0x1C0275B38 (RssCleanupStaticAdapter.c)
 *     RssInitializeIndirectionTable @ 0x1C0275F8C (RssInitializeIndirectionTable.c)
 *     RssPrepareReceiveScaleParameters @ 0x1C0276568 (RssPrepareReceiveScaleParameters.c)
 */

void __fastcall RssUpdateAdapter(__int64 a1, __int64 a2)
{
  char v2; // di
  char v5; // si
  KSPIN_LOCK *v6; // r14
  KIRQL v7; // r15
  __int64 v8; // r13
  __int64 v9; // rdx
  int v10; // eax
  bool v11; // zf
  int v12; // esi
  int v13; // eax
  int v14; // r9d
  int v15; // esi
  int v16; // r9d
  unsigned int v17; // eax
  int v18; // ecx
  int v19; // eax
  __int64 v20; // rax
  int v21; // edi
  int v22; // r9d
  int v23; // r9d
  int v24; // r9d
  int v25; // [rsp+30h] [rbp-40h]
  int v26; // [rsp+44h] [rbp-2Ch] BYREF
  int v27; // [rsp+48h] [rbp-28h] BYREF
  int v28; // [rsp+4Ch] [rbp-24h]
  __int64 v29; // [rsp+50h] [rbp-20h] BYREF
  GUID v30; // [rsp+58h] [rbp-18h] BYREF

  v2 = RssGloballyEnabled;
  v28 = *(_DWORD *)(a1 + 128) & 6;
  v29 = 0LL;
  v27 = 0;
  v5 = 0;
  v26 = 0;
  v6 = (KSPIN_LOCK *)(a1 + 16);
  v7 = KeAcquireSpinLockRaiseToDpc(&RssReassignmentLock);
  KeAcquireSpinLockAtDpcLevel(v6);
  if ( ((*(_DWORD *)(a1 + 132) - 2) & 0xFFFFFFFD) != 0 )
  {
    if ( !*(_DWORD *)(a1 + 112) )
      v2 = 0;
  }
  else
  {
    v2 = (*(_BYTE *)(a1 + 128) & 0x10) != 0 ? v2 : 0;
  }
  v8 = *(_QWORD *)(a1 + 88);
  if ( RssGetControlHandleFromBinding(v8, &v29, &v27) )
  {
    v10 = *(_DWORD *)(a1 + 128);
    if ( v2 || (v10 & 2) != 0 )
    {
      v11 = *(_DWORD *)(a1 + 56) == 0;
      *(_DWORD *)(a1 + 128) = v10 & 0xFFFFFFFB;
      if ( v11 )
      {
        RssInitializeIndirectionTable(a1, v9);
        *(_DWORD *)(a1 + 124) |= 4u;
      }
      while ( 1 )
      {
        RssPrepareReceiveScaleParameters(a1, v2, a2, &v26);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 16));
        KeReleaseSpinLock(&RssReassignmentLock, v7);
        v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, __int64, int, int))(RssControl + 16))(
                v29,
                *(unsigned int *)(a1 + 108),
                7LL,
                66052LL,
                a2,
                v26,
                v25);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80000) != 0 )
        {
          v25 = v12;
          WPP_SF_lDDd(*((_QWORD *)WPP_GLOBAL_Control + 3));
        }
        v7 = KeAcquireSpinLockRaiseToDpc(&RssReassignmentLock);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 16));
        if ( v12 >= 0 )
          break;
        v13 = *(_DWORD *)(a1 + 128);
        if ( (v13 & 0x20) == 0 || *(_WORD *)(a1 + 136) >= 0x61Eu )
        {
          if ( dword_1C021A774 == 1 && (byte_1C0221747 & 8) != 0 )
          {
            v14 = *(_DWORD *)(a1 + 104);
            *(_DWORD *)&v30.Data4[4] = 0;
            *(_QWORD *)&v30.Data1 = (char *)&RssStartedModules + 1;
            *(_DWORD *)v30.Data4 = v14;
            McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v30, v14, 10, v12);
          }
          v15 = *(_DWORD *)(a1 + 128);
          *(_DWORD *)(a1 + 128) = v15 & 0xFFFFFFFD;
          v5 = (v15 & 2) != 0;
          if ( ((*(_DWORD *)(a1 + 132) - 2) & 0xFFFFFFFD) == 0 )
            RssCleanupStaticAdapter(a1, 1);
          goto LABEL_31;
        }
        *(_WORD *)(a1 + 72) = 64;
        *(_DWORD *)(a1 + 128) = v13 & 0xFFFFFFDF;
      }
      if ( v2 )
      {
        if ( dword_1C021A774 == 1 && (byte_1C0221747 & 4) != 0 )
        {
          v16 = *(_DWORD *)(a1 + 104);
          *(_DWORD *)&v30.Data4[4] = 0;
          *(_QWORD *)&v30.Data1 = (char *)&RssStartedModules + 1;
          *(_DWORD *)v30.Data4 = v16;
          McTemplateK0qqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &RSS_CONFIGURATION_CHANGE,
            &v30,
            v16,
            1,
            234);
        }
        v17 = *(_DWORD *)(a1 + 128) | 2;
        LOBYTE(v18) = ~(unsigned __int8)(*(_DWORD *)(a1 + 128) >> 1);
      }
      else
      {
        v17 = *(_DWORD *)(a1 + 128) & 0xFFFFFFFD;
        v18 = *(_DWORD *)(a1 + 128) >> 1;
      }
      *(_DWORD *)(a1 + 124) = 0;
      *(_DWORD *)(a1 + 128) = v17;
      v5 = v18 & 1;
    }
LABEL_31:
    KeReleaseSpinLockFromDpcLevel(&RssReassignmentLock);
    v19 = *(_DWORD *)(a1 + 128);
    if ( (v19 & 6) == 0 )
    {
      *(_DWORD *)a2 = 1311104;
      *(_DWORD *)(a2 + 4) = 1;
      *(_DWORD *)(a2 + 8) = *(_DWORD *)(a1 + 120);
      *(_DWORD *)(a2 + 16) = 20;
      *(_WORD *)(a2 + 12) = 40;
      v20 = RssToeplitzHashKey;
      *(_OWORD *)(a2 + 20) = *(_OWORD *)RssToeplitzHashKey;
      *(_OWORD *)(a2 + 36) = *(_OWORD *)(v20 + 16);
      *(_QWORD *)(a2 + 52) = *(_QWORD *)(v20 + 32);
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 16), v7);
      v21 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, __int64, int))(RssControl + 16))(
              v29,
              *(unsigned int *)(a1 + 108),
              7LL,
              66079LL,
              a2,
              60);
      v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 16));
      if ( v21 < 0 )
      {
        if ( dword_1C021A774 == 1 && (byte_1C0221747 & 8) != 0 )
        {
          v23 = *(_DWORD *)(a1 + 104);
          *(_DWORD *)&v30.Data4[4] = 0;
          *(_QWORD *)&v30.Data1 = (char *)&RssStartedModules + 1;
          *(_DWORD *)v30.Data4 = v23;
          McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v30, v23, 11, v21);
        }
        *(_DWORD *)(a1 + 128) &= ~4u;
      }
      else
      {
        if ( dword_1C021A774 == 1 && (byte_1C0221747 & 4) != 0 )
        {
          v22 = *(_DWORD *)(a1 + 104);
          *(_DWORD *)&v30.Data4[4] = 0;
          *(_QWORD *)&v30.Data1 = (char *)&RssStartedModules + 1;
          *(_DWORD *)v30.Data4 = v22;
          McTemplateK0qqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &RSS_CONFIGURATION_CHANGE,
            &v30,
            v22,
            1,
            233);
        }
        *(_DWORD *)(a1 + 128) |= 4u;
      }
      v19 = *(_DWORD *)(a1 + 128);
    }
    if ( v28 && (v19 & 6) == 0 && dword_1C021A774 == 1 && (byte_1C0221747 & 4) != 0 )
    {
      v24 = *(_DWORD *)(a1 + 104);
      *(_DWORD *)&v30.Data4[4] = 0;
      *(_QWORD *)&v30.Data1 = (char *)&RssStartedModules + 1;
      *(_DWORD *)v30.Data4 = v24;
      McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_CONFIGURATION_CHANGE, &v30, v24, 1, 232);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 16), v7);
    RssReleaseControlHandle(v8, v27);
    if ( v5 )
      RssCheckAllBindings();
  }
  else
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 16));
    KeReleaseSpinLock(&RssReassignmentLock, v7);
  }
}
