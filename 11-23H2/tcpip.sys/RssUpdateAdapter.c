/*
 * XREFs of RssUpdateAdapter
 * Callers:
 *     RssWorkQueueRoutine
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0qqq_EtwWriteTransfer
 *     RssCheckAllBindings
 *     RssCleanupStaticAdapter
 *     RssGetControlHandleFromBinding
 *     RssInitializeIndirectionTable
 *     RssPrepareReceiveScaleParameters
 *     RssReleaseControlHandle
 *     WPP_SF_lDDd
 */

void __fastcall RssUpdateAdapter(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // di
  char v5; // si
  KSPIN_LOCK *v6; // r14
  KIRQL v7; // r15
  __int64 v8; // r13
  int v9; // eax
  bool v10; // zf
  __int64 v11; // rdx
  int v12; // esi
  __int64 v13; // r8
  int v14; // eax
  int v15; // r9d
  int v16; // esi
  int v17; // r9d
  unsigned int v18; // eax
  int v19; // ecx
  int v20; // eax
  __int64 v21; // rax
  int v22; // edi
  int v23; // r9d
  int v24; // r9d
  int v25; // r9d
  __int64 v26; // [rsp+20h] [rbp-50h]
  __int64 v27; // [rsp+28h] [rbp-48h]
  __int64 v28; // [rsp+30h] [rbp-40h]
  int v29; // [rsp+44h] [rbp-2Ch] BYREF
  int v30; // [rsp+48h] [rbp-28h] BYREF
  int v31; // [rsp+4Ch] [rbp-24h]
  __int64 v32; // [rsp+50h] [rbp-20h] BYREF
  GUID v33; // [rsp+58h] [rbp-18h] BYREF

  v2 = RssGloballyEnabled;
  v31 = *(_DWORD *)(a1 + 128) & 6;
  v32 = 0LL;
  v30 = 0;
  v5 = 0;
  v29 = 0;
  v6 = (KSPIN_LOCK *)(a1 + 16);
  v7 = KeAcquireSpinLockRaiseToDpc(&RssReassignmentLock);
  KeAcquireSpinLockAtDpcLevel(v6);
  if ( ((*(_DWORD *)(a1 + 132) - 2) & 0xFFFFFFFD) != 0 )
  {
    if ( !*(_DWORD *)(a1 + 112) )
    {
      v2 = 0;
    }
  }
  else
  {
    v2 &= -((*(_BYTE *)(a1 + 128) & 0x10) != 0);
  }
  v8 = *(_QWORD *)(a1 + 88);
  if ( RssGetControlHandleFromBinding(v8, &v32, &v30) )
  {
    v9 = *(_DWORD *)(a1 + 128);
    if ( v2 || (v9 & 2) != 0 )
    {
      v10 = *(_DWORD *)(a1 + 56) == 0;
      *(_DWORD *)(a1 + 128) = v9 & 0xFFFFFFFB;
      if ( v10 )
      {
        RssInitializeIndirectionTable(a1);
        *(_DWORD *)(a1 + 124) |= 4u;
      }
      while ( 1 )
      {
        RssPrepareReceiveScaleParameters(a1, v2, a2, &v29);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 16));
        KeReleaseSpinLock(&RssReassignmentLock, v7);
        v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, __int64, int))(RssControl + 16))(
                v32,
                *(unsigned int *)(a1 + 108),
                7LL,
                66052LL,
                a2,
                v29);
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 4u
          && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0 )
        {
          LODWORD(v28) = v12;
          LODWORD(v27) = *(_DWORD *)(a1 + 104);
          LODWORD(v26) = *(_DWORD *)(a1 + 108);
          WPP_SF_lDDd(WPP_GLOBAL_Control->Logger, v11, v13, v2, v26, v27, v28);
        }
        v7 = KeAcquireSpinLockRaiseToDpc(&RssReassignmentLock);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 16));
        if ( v12 >= 0 )
        {
          break;
        }
        v14 = *(_DWORD *)(a1 + 128);
        if ( (v14 & 0x20) == 0 || *(_WORD *)(a1 + 136) >= 0x61Eu )
        {
          if ( dword_1C021B774 == 1 && (unk_1C0222707 & 8) != 0 )
          {
            v15 = *(_DWORD *)(a1 + 104);
            *(_DWORD *)&v33.Data4[4] = 0;
            *(_QWORD *)&v33.Data1 = (char *)&RssStartedModules + 1;
            *(_DWORD *)v33.Data4 = v15;
            McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v33, v15, 10, v12);
          }
          v16 = *(_DWORD *)(a1 + 128);
          *(_DWORD *)(a1 + 128) = v16 & 0xFFFFFFFD;
          v5 = (v16 & 2) != 0;
          if ( ((*(_DWORD *)(a1 + 132) - 2) & 0xFFFFFFFD) == 0 )
          {
            RssCleanupStaticAdapter(a1, 1);
          }
          goto LABEL_31;
        }
        *(_WORD *)(a1 + 72) = 64;
        *(_DWORD *)(a1 + 128) = v14 & 0xFFFFFFDF;
      }
      if ( v2 )
      {
        if ( dword_1C021B774 == 1 && (unk_1C0222707 & 4) != 0 )
        {
          v17 = *(_DWORD *)(a1 + 104);
          *(_DWORD *)&v33.Data4[4] = 0;
          *(_QWORD *)&v33.Data1 = (char *)&RssStartedModules + 1;
          *(_DWORD *)v33.Data4 = v17;
          McTemplateK0qqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &RSS_CONFIGURATION_CHANGE,
            &v33,
            v17,
            1,
            234);
        }
        v18 = *(_DWORD *)(a1 + 128) | 2;
        LOBYTE(v19) = ~(unsigned __int8)(*(_DWORD *)(a1 + 128) >> 1);
      }
      else
      {
        v18 = *(_DWORD *)(a1 + 128) & 0xFFFFFFFD;
        v19 = *(_DWORD *)(a1 + 128) >> 1;
      }
      *(_DWORD *)(a1 + 124) = 0;
      *(_DWORD *)(a1 + 128) = v18;
      v5 = v19 & 1;
    }
LABEL_31:
    KeReleaseSpinLockFromDpcLevel(&RssReassignmentLock);
    v20 = *(_DWORD *)(a1 + 128);
    if ( (v20 & 6) == 0 )
    {
      *(_DWORD *)a2 = 1311104;
      *(_DWORD *)(a2 + 4) = 1;
      *(_DWORD *)(a2 + 8) = *(_DWORD *)(a1 + 120);
      *(_DWORD *)(a2 + 16) = 20;
      *(_WORD *)(a2 + 12) = 40;
      v21 = RssToeplitzHashKey;
      *(_OWORD *)(a2 + 20) = *(_OWORD *)RssToeplitzHashKey;
      *(_OWORD *)(a2 + 36) = *(_OWORD *)(v21 + 16);
      *(_QWORD *)(a2 + 52) = *(_QWORD *)(v21 + 32);
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 16), v7);
      v22 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, __int64, int))(RssControl + 16))(
              v32,
              *(unsigned int *)(a1 + 108),
              7LL,
              66079LL,
              a2,
              60);
      v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 16));
      if ( v22 < 0 )
      {
        if ( dword_1C021B774 == 1 && (unk_1C0222707 & 8) != 0 )
        {
          v24 = *(_DWORD *)(a1 + 104);
          *(_DWORD *)&v33.Data4[4] = 0;
          *(_QWORD *)&v33.Data1 = (char *)&RssStartedModules + 1;
          *(_DWORD *)v33.Data4 = v24;
          McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v33, v24, 11, v22);
        }
        *(_DWORD *)(a1 + 128) &= ~4u;
      }
      else
      {
        if ( dword_1C021B774 == 1 && (unk_1C0222707 & 4) != 0 )
        {
          v23 = *(_DWORD *)(a1 + 104);
          *(_DWORD *)&v33.Data4[4] = 0;
          *(_QWORD *)&v33.Data1 = (char *)&RssStartedModules + 1;
          *(_DWORD *)v33.Data4 = v23;
          McTemplateK0qqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &RSS_CONFIGURATION_CHANGE,
            &v33,
            v23,
            1,
            233);
        }
        *(_DWORD *)(a1 + 128) |= 4u;
      }
      v20 = *(_DWORD *)(a1 + 128);
    }
    if ( v31 && (v20 & 6) == 0 && dword_1C021B774 == 1 && (unk_1C0222707 & 4) != 0 )
    {
      v25 = *(_DWORD *)(a1 + 104);
      *(_DWORD *)&v33.Data4[4] = 0;
      *(_QWORD *)&v33.Data1 = (char *)&RssStartedModules + 1;
      *(_DWORD *)v33.Data4 = v25;
      McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_CONFIGURATION_CHANGE, &v33, v25, 1, 232);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 16), v7);
    RssReleaseControlHandle(v8, v30);
    if ( v5 )
    {
      RssCheckAllBindings();
    }
  }
  else
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 16));
    KeReleaseSpinLock(&RssReassignmentLock, v7);
  }
}
