/*
 * XREFs of RssUpdateAdapter @ 0x1C026B93C
 * Callers:
 *     RssWorkQueueRoutine @ 0x1C026B890 (RssWorkQueueRoutine.c)
 * Callees:
 *     RssReleaseControlHandle @ 0x1C00B1A24 (RssReleaseControlHandle.c)
 *     RssGetControlHandleFromBinding @ 0x1C00B1A50 (RssGetControlHandleFromBinding.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1C0169398 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     WPP_SF_lDDd @ 0x1C01C09FC (WPP_SF_lDDd.c)
 *     RssCheckAllBindings @ 0x1C02483BC (RssCheckAllBindings.c)
 *     RssPrepareReceiveScaleParameters @ 0x1C026BBA4 (RssPrepareReceiveScaleParameters.c)
 *     RssCleanupStaticAdapter @ 0x1C026C7A0 (RssCleanupStaticAdapter.c)
 *     RssInitializeIndirectionTable @ 0x1C026C9A8 (RssInitializeIndirectionTable.c)
 */

void __fastcall RssUpdateAdapter(__int64 a1)
{
  int v1; // r12d
  KSPIN_LOCK *v2; // r14
  char v3; // di
  int v5; // r12d
  char v6; // si
  KIRQL v7; // al
  int v8; // edx
  KIRQL v9; // r15
  __int64 v10; // r13
  __int64 v11; // rdx
  int v12; // eax
  int v13; // esi
  __int64 v14; // rdx
  unsigned int v15; // eax
  int v16; // edx
  unsigned int v17; // esi
  int v18; // eax
  unsigned int v19; // ecx
  int v20; // r9d
  int v21; // eax
  int v22; // r9d
  int v23; // edi
  int v24; // r9d
  int v25; // r9d
  int v26; // r9d
  int v27; // [rsp+38h] [rbp-D0h]
  __int64 v28; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v29; // [rsp+50h] [rbp-B8h] BYREF
  GUID v30; // [rsp+58h] [rbp-B0h] BYREF
  _DWORD v31[3]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v32[3]; // [rsp+74h] [rbp-94h]
  __int128 v33; // [rsp+8Ch] [rbp-7Ch]
  __int64 v34; // [rsp+9Ch] [rbp-6Ch]

  v1 = *(_DWORD *)(a1 + 148);
  v2 = (KSPIN_LOCK *)(a1 + 16);
  v3 = RssGloballyEnabled;
  v29 = 0LL;
  LODWORD(v28) = 0;
  v5 = v1 & 6;
  v6 = 0;
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 16));
  v8 = *(_DWORD *)(a1 + 152);
  v9 = v7;
  if ( ((v8 - 2) & 0xFFFFFFFD) != 0 )
  {
    if ( !*(_DWORD *)(a1 + 132) )
      v3 = 0;
  }
  else if ( v8 == 2 || v8 == 4 )
  {
    v3 = (*(_BYTE *)(a1 + 148) & 0x10) != 0 ? v3 : 0;
  }
  v10 = *(_QWORD *)(a1 + 96);
  if ( RssGetControlHandleFromBinding(v10, &v29, (int *)&v28) )
  {
    v12 = *(_DWORD *)(a1 + 148);
    if ( v3 || (v12 & 2) != 0 )
    {
      *(_DWORD *)(a1 + 148) = v12 & 0xFFFFFFFB;
      if ( !*(_BYTE *)(a1 + 160) )
      {
        RssInitializeIndirectionTable(a1);
        *(_DWORD *)(a1 + 144) |= 4u;
      }
      while ( 1 )
      {
        LOBYTE(v11) = v3;
        RssPrepareReceiveScaleParameters(a1, v11, v31);
        KeReleaseSpinLock(v2, v9);
        v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, _DWORD *, int, int))(RssControl + 16))(
                v29,
                *(unsigned int *)(a1 + 128),
                7LL,
                66052LL,
                v31,
                612,
                v27);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80000) != 0 )
        {
          v27 = v13;
          WPP_SF_lDDd(*((_QWORD *)WPP_GLOBAL_Control + 3));
        }
        v9 = KeAcquireSpinLockRaiseToDpc(&RssReassignmentLock);
        KeAcquireSpinLockAtDpcLevel(v2);
        if ( v13 >= 0 )
        {
          if ( v3 )
          {
            if ( dword_1C02117B4 == 1 && (byte_1C0219087 & 4) != 0 )
            {
              v22 = *(_DWORD *)(a1 + 124);
              *(_DWORD *)&v30.Data4[4] = 0;
              *(_QWORD *)&v30.Data1 = &unk_1C0214664;
              *(_DWORD *)v30.Data4 = v22;
              McTemplateK0qqq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &RSS_CONFIGURATION_CHANGE,
                &v30,
                v22,
                1,
                234);
            }
            v15 = *(_DWORD *)(a1 + 148) | 2;
            LOBYTE(v16) = ~(unsigned __int8)(*(_DWORD *)(a1 + 148) >> 1);
          }
          else
          {
            v15 = *(_DWORD *)(a1 + 148) & 0xFFFFFFFD;
            v16 = *(_DWORD *)(a1 + 148) >> 1;
          }
          *(_DWORD *)(a1 + 144) = 0;
          LOBYTE(v17) = v16;
          *(_DWORD *)(a1 + 148) = v15;
          goto LABEL_17;
        }
        v19 = *(_DWORD *)(a1 + 148);
        if ( (v19 & 0x20) == 0 )
          break;
        *(_DWORD *)(a1 + 148) = v19 & 0xFFFFFFDF;
        *(_WORD *)(a1 + 120) = 64;
        KeReleaseSpinLockFromDpcLevel(&RssReassignmentLock);
      }
      if ( dword_1C02117B4 == 1 && (byte_1C0219087 & 8) != 0 )
      {
        v20 = *(_DWORD *)(a1 + 124);
        *(_DWORD *)&v30.Data4[4] = 0;
        *(_QWORD *)&v30.Data1 = &unk_1C0214664;
        *(_DWORD *)v30.Data4 = v20;
        McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v30, v20, 10, v13);
        v19 = *(_DWORD *)(a1 + 148);
      }
      v17 = v19 >> 1;
      v21 = *(_DWORD *)(a1 + 152) - 2;
      *(_DWORD *)(a1 + 148) = v19 & 0xFFFFFFFD;
      if ( (v21 & 0xFFFFFFFD) == 0 )
      {
        LOBYTE(v14) = 1;
        RssCleanupStaticAdapter(a1, v14);
      }
LABEL_17:
      KeReleaseSpinLockFromDpcLevel(&RssReassignmentLock);
      v6 = v17 & 1;
    }
    v18 = *(_DWORD *)(a1 + 148);
    if ( (v18 & 6) == 0 )
    {
      v31[2] = *(_DWORD *)(a1 + 140);
      HIDWORD(v32[0]) = 20;
      v31[0] = 1311104;
      v31[1] = 1;
      LOWORD(v32[0]) = 40;
      *(_OWORD *)&v32[1] = *(_OWORD *)RssToeplitzHashKey;
      v33 = *(_OWORD *)(RssToeplitzHashKey + 16);
      v34 = *(_QWORD *)(RssToeplitzHashKey + 32);
      KeReleaseSpinLock(v2, v9);
      v23 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, _DWORD *, int))(RssControl + 16))(
              v29,
              *(unsigned int *)(a1 + 128),
              7LL,
              66079LL,
              v31,
              60);
      v9 = KeAcquireSpinLockRaiseToDpc(v2);
      if ( v23 < 0 )
      {
        if ( dword_1C02117B4 == 1 && (byte_1C0219087 & 8) != 0 )
        {
          v25 = *(_DWORD *)(a1 + 124);
          *(_DWORD *)&v30.Data4[4] = 0;
          *(_QWORD *)&v30.Data1 = &unk_1C0214664;
          *(_DWORD *)v30.Data4 = v25;
          McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v30, v25, 11, v23);
        }
        *(_DWORD *)(a1 + 148) &= ~4u;
      }
      else
      {
        if ( dword_1C02117B4 == 1 && (byte_1C0219087 & 4) != 0 )
        {
          v24 = *(_DWORD *)(a1 + 124);
          *(_DWORD *)&v30.Data4[4] = 0;
          *(_QWORD *)&v30.Data1 = &unk_1C0214664;
          *(_DWORD *)v30.Data4 = v24;
          McTemplateK0qqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &RSS_CONFIGURATION_CHANGE,
            &v30,
            v24,
            1,
            233);
        }
        *(_DWORD *)(a1 + 148) |= 4u;
      }
      v18 = *(_DWORD *)(a1 + 148);
    }
    if ( v5 && (v18 & 6) == 0 && dword_1C02117B4 == 1 && (byte_1C0219087 & 4) != 0 )
    {
      v26 = *(_DWORD *)(a1 + 124);
      *(_DWORD *)&v30.Data4[4] = 0;
      *(_QWORD *)&v30.Data1 = &unk_1C0214664;
      *(_DWORD *)v30.Data4 = v26;
      McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_CONFIGURATION_CHANGE, &v30, v26, 1, 232);
    }
    KeReleaseSpinLock(v2, v9);
    RssReleaseControlHandle(v10, v28);
    if ( v6 )
      RssCheckAllBindings();
  }
  else
  {
    KeReleaseSpinLock(v2, v9);
  }
}
