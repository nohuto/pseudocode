/*
 * XREFs of PciBridgeSpreadExtraResources @ 0x1C0054210
 * Callers:
 *     PciProcessBus @ 0x1C0054CC8 (PciProcessBus.c)
 * Callees:
 *     WPP_RECORDER_SF_qDii @ 0x1C000B6A0 (WPP_RECORDER_SF_qDii.c)
 *     Feature_Servicing_PciFPBResourceStartAlignment__private_IsEnabledDeviceUsage @ 0x1C000DD20 (Feature_Servicing_PciFPBResourceStartAlignment__private_IsEnabledDeviceUsage.c)
 *     WPP_RECORDER_SF_qD @ 0x1C0016A1C (WPP_RECORDER_SF_qD.c)
 *     WPP_RECORDER_SF_DDDii @ 0x1C001F45C (WPP_RECORDER_SF_DDDii.c)
 *     WPP_RECORDER_SF_DDDiii @ 0x1C001F598 (WPP_RECORDER_SF_DDDiii.c)
 *     WPP_RECORDER_SF_DDDiiii @ 0x1C001F6EC (WPP_RECORDER_SF_DDDiiii.c)
 *     WPP_RECORDER_SF_DDDsii @ 0x1C001FA2C (WPP_RECORDER_SF_DDDsii.c)
 *     WPP_RECORDER_SF_qDsidi @ 0x1C0020544 (WPP_RECORDER_SF_qDsidi.c)
 *     PciBridgeRevalidateSpreadResources @ 0x1C006D19C (PciBridgeRevalidateSpreadResources.c)
 *     PciBridgeSpreadExtraResourcesApplyAverage @ 0x1C006D3E0 (PciBridgeSpreadExtraResourcesApplyAverage.c)
 *     PciFpbFindLongestConsecutiveMemoryRangeAvailable @ 0x1C0073048 (PciFpbFindLongestConsecutiveMemoryRangeAvailable.c)
 *     PciFpbFindLongestConsecutiveMemoryRangeAvailableAligned @ 0x1C00731D4 (PciFpbFindLongestConsecutiveMemoryRangeAvailableAligned.c)
 *     PciFindResourceHintBySlot @ 0x1C00790FC (PciFindResourceHintBySlot.c)
 */

void __fastcall PciBridgeSpreadExtraResources(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // eax
  int IsEnabledDeviceUsage; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rcx
  unsigned __int64 LongestConsecutiveMemoryRangeAvailableAligned; // rax
  unsigned __int64 v11; // rsi
  int v12; // eax
  __int64 v13; // rcx
  unsigned __int64 LongestConsecutiveMemoryRangeAvailable; // rax
  unsigned __int64 v15; // rdi
  struct _KEVENT *v16; // r14
  __int64 v17; // rsi
  __int64 ResourceHintBySlot; // rax
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rdi
  int v22; // esi
  unsigned int *v23; // r14
  __int64 v24; // rdi
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // r8
  unsigned __int64 v28; // rdx
  int v29; // esi
  __int64 v30; // r15
  unsigned int *v31; // r12
  __int64 v32; // rax
  unsigned int v33; // r13d
  __int64 v34; // r14
  __int64 v35; // rdi
  __int64 v36; // rax
  __int64 v37; // rcx
  unsigned __int64 v38; // r15
  unsigned __int64 v39; // r9
  __int64 v40; // rdx
  __int64 v41; // rax
  unsigned __int64 v42; // rax
  unsigned __int64 v43; // rax
  char v44; // al
  unsigned __int64 v45; // r8
  int Timeout; // [rsp+20h] [rbp-59h]
  int Timeouta; // [rsp+20h] [rbp-59h]
  unsigned __int64 v48; // [rsp+60h] [rbp-19h]
  unsigned __int64 v49; // [rsp+68h] [rbp-11h]
  _OWORD v50[6]; // [rsp+70h] [rbp-9h]
  __int64 v51; // [rsp+E0h] [rbp+67h] BYREF
  __int64 v52; // [rsp+E8h] [rbp+6Fh] BYREF
  __int64 v53; // [rsp+F0h] [rbp+77h]
  __int64 v54; // [rsp+F8h] [rbp+7Fh]

  v51 = 0LL;
  if ( *(_QWORD *)(a1 + 952) )
  {
    v5 = *(_DWORD *)(a1 + 1200);
    if ( (v5 & 1) == 0 || (v5 & 2) != 0 )
    {
      v11 = *(unsigned int *)(a1 + 708);
      v15 = *(_QWORD *)(a1 + 720);
      v48 = v11;
    }
    else
    {
      IsEnabledDeviceUsage = Feature_Servicing_PciFPBResourceStartAlignment__private_IsEnabledDeviceUsage();
      v9 = a1 + 1008;
      if ( IsEnabledDeviceUsage )
      {
        LOBYTE(v8) = 1;
        LongestConsecutiveMemoryRangeAvailableAligned = PciFpbFindLongestConsecutiveMemoryRangeAvailableAligned(
                                                          v9,
                                                          0x100000LL,
                                                          v8,
                                                          &v51);
      }
      else
      {
        LOBYTE(v7) = 1;
        LongestConsecutiveMemoryRangeAvailableAligned = PciFpbFindLongestConsecutiveMemoryRangeAvailable(v9, v7, &v51);
      }
      v11 = *(_QWORD *)(*(_QWORD *)(a1 + 952) + 216LL);
      if ( v11 > LongestConsecutiveMemoryRangeAvailableAligned )
        v11 = LongestConsecutiveMemoryRangeAvailableAligned;
      v48 = v11;
      v12 = Feature_Servicing_PciFPBResourceStartAlignment__private_IsEnabledDeviceUsage();
      v13 = a1 + 1008;
      if ( v12 )
        LongestConsecutiveMemoryRangeAvailable = PciFpbFindLongestConsecutiveMemoryRangeAvailableAligned(
                                                   v13,
                                                   0x100000LL,
                                                   0LL,
                                                   &v51);
      else
        LongestConsecutiveMemoryRangeAvailable = PciFpbFindLongestConsecutiveMemoryRangeAvailable(v13, 0LL, &v51);
      v15 = *(_QWORD *)(*(_QWORD *)(a1 + 952) + 248LL);
      if ( v15 > LongestConsecutiveMemoryRangeAvailable )
        v15 = LongestConsecutiveMemoryRangeAvailable;
    }
    v49 = v15;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v15 = v49;
      v11 = v48;
      if ( !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
        WPP_RECORDER_SF_qDii(*(_QWORD *)(a1 + 864), a2, a3, a4, Timeout);
    }
    if ( v11 || v15 )
    {
      v52 = 0LL;
      v50[0] = 0LL;
      KeEnterCriticalRegion();
      v16 = (struct _KEVENT *)(a1 + 168);
      KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
      v17 = *(_QWORD *)(a1 + 152);
      if ( !v17 )
        goto LABEL_101;
      do
      {
        ResourceHintBySlot = PciFindResourceHintBySlot(*(_QWORD *)(a1 + 952), *(unsigned int *)(v17 + 32));
        v21 = ResourceHintBySlot;
        if ( ResourceHintBySlot )
        {
          if ( *(_QWORD *)(ResourceHintBySlot + 96) )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
              && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
            {
              WPP_RECORDER_SF_DDDiii(
                *(_QWORD *)(a1 + 864),
                *(_QWORD *)(ResourceHintBySlot + 96),
                *(_DWORD *)(v17 + 32) & 0x1F,
                0x2Cu,
                Timeouta);
            }
            *(_QWORD *)&v50[0] += *(_QWORD *)(v21 + 96);
          }
          if ( *(_QWORD *)(v21 + 104) )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
              && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
            {
              WPP_RECORDER_SF_DDDiii(
                *(_QWORD *)(a1 + 864),
                *(_QWORD *)(v21 + 104),
                *(_DWORD *)(v17 + 32) & 0x1F,
                0x2Du,
                Timeouta);
            }
            *((_QWORD *)&v50[0] + 1) += *(_QWORD *)(v21 + 104);
          }
          if ( *(_BYTE *)(v21 + 70) )
          {
            LODWORD(v52) = v52 + 1;
            ++HIDWORD(v52);
            *(_WORD *)(v21 + 71) = 0;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
              && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
            {
              WPP_RECORDER_SF_DDDiiii(*(_QWORD *)(a1 + 864), *(_DWORD *)(v17 + 32) & 0x1F, v19, v20, Timeouta);
            }
          }
          else
          {
            if ( !*(_BYTE *)(v21 + 112) )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
              {
                WPP_RECORDER_SF_DDDiii(
                  *(_QWORD *)(a1 + 864),
                  *(_QWORD *)(v21 + 120),
                  *(_DWORD *)(v17 + 32) & 0x1F,
                  0x2Fu,
                  Timeouta);
              }
              *(_QWORD *)&v50[0] += *(_QWORD *)(v21 + 120);
            }
            if ( !*(_BYTE *)(v21 + 144) )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
              {
                WPP_RECORDER_SF_DDDiii(
                  *(_QWORD *)(a1 + 864),
                  *(_QWORD *)(v21 + 152),
                  *(_DWORD *)(v17 + 32) & 0x1F,
                  0x30u,
                  Timeouta);
              }
              *((_QWORD *)&v50[0] + 1) += *(_QWORD *)(v21 + 152);
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
              && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
            {
              WPP_RECORDER_SF_DDDii(*(_QWORD *)(a1 + 864), *(_DWORD *)(v17 + 32) & 0x1F, v19, v20, Timeouta);
            }
          }
        }
        v17 = *(_QWORD *)(v17 + 152);
      }
      while ( v17 );
      if ( v52 )
      {
        v22 = 0;
        v23 = (unsigned int *)&v52;
        v24 = 0LL;
        do
        {
          v25 = *(unsigned __int64 *)((char *)&v48 + v24);
          v26 = *(_QWORD *)((char *)v50 + v24);
          if ( v25 <= v26 )
            v27 = 0LL;
          else
            v27 = v25 - v26;
          *(unsigned __int64 *)((char *)&v48 + v24) = v27;
          v28 = v27 % *v23;
          *(_QWORD *)((char *)&v50[1] + v24) = v27 / *v23;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
          {
            WPP_RECORDER_SF_qDsidi(*(_QWORD *)(a1 + 864), v28, v27, 0x33u, Timeouta);
          }
          ++v22;
          ++v23;
          v24 += 8LL;
        }
        while ( v22 < 2 );
LABEL_60:
        if ( v52 )
        {
          if ( v48 || v49 )
          {
            v29 = 0;
            v53 = 0LL;
            v30 = 0LL;
            v31 = (unsigned int *)&v52;
            while ( 1 )
            {
              v32 = 0LL;
              LOBYTE(v51) = 1;
              v33 = *v31;
              v54 = 0LL;
              if ( !v33 )
                goto LABEL_88;
              v34 = *(_QWORD *)(a1 + 152);
              v35 = 8 * v30;
              if ( !v34 )
                goto LABEL_91;
              do
              {
                v36 = PciFindResourceHintBySlot(*(_QWORD *)(a1 + 952), *(unsigned int *)(v34 + 32));
                v37 = v36;
                if ( !v36 || !*(_BYTE *)(v36 + 70) || *(_BYTE *)(v30 + v36 + 71) )
                  goto LABEL_81;
                v54 = v34;
                if ( v29 )
                  v38 = *(_QWORD *)(v36 + 152);
                else
                  v38 = *(_QWORD *)(v36 + 120);
                v39 = *(_QWORD *)((char *)&v50[1] + v35);
                v40 = v29 != 0 ? 0x20 : 0;
                if ( v38 <= v39 )
                {
                  v30 = v53;
LABEL_81:
                  v44 = v51;
                  goto LABEL_82;
                }
                v41 = v53;
                *v31 = --v33;
                *(_BYTE *)(v41 + v37 + 71) = 1;
                *(_OWORD *)(v40 + v37 + 208) = *(_OWORD *)(v40 + v37 + 112);
                *(_OWORD *)(v40 + v37 + 224) = *(_OWORD *)(v40 + v37 + 128);
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                  && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
                {
                  WPP_RECORDER_SF_DDDsii(*(_QWORD *)(a1 + 864), *(_DWORD *)(v34 + 32) & 0x1F, v40, v39, Timeouta);
                }
                v42 = *(unsigned __int64 *)((char *)&v48 + v35);
                if ( v42 <= v38 )
                  v43 = 0LL;
                else
                  v43 = v42 - v38;
                v30 = v53;
                *(unsigned __int64 *)((char *)&v48 + v35) = v43;
                v44 = 0;
                LOBYTE(v51) = 0;
LABEL_82:
                v34 = *(_QWORD *)(v34 + 152);
              }
              while ( v34 );
              if ( v44 )
              {
                v32 = v54;
LABEL_91:
                PciBridgeSpreadExtraResourcesApplyAverage(
                  a1,
                  v29,
                  *(_QWORD *)((char *)&v50[1] + v35),
                  *(unsigned __int64 *)((char *)&v48 + v35),
                  v32);
                *v31 = 0;
                goto LABEL_88;
              }
              if ( v33 )
              {
                v45 = *(unsigned __int64 *)((char *)&v48 + v35);
                *(_QWORD *)((char *)&v50[1] + v35) = v45 / v33;
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                  && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
                {
                  WPP_RECORDER_SF_qDsidi(*(_QWORD *)(a1 + 864), (__int64)"prefetch", v45, 0x36u, Timeouta);
                }
              }
LABEL_88:
              ++v30;
              ++v29;
              ++v31;
              v53 = v30;
              if ( v29 >= 2 )
                goto LABEL_60;
            }
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
          {
            WPP_RECORDER_SF_qD(
              *(_QWORD *)(a1 + 864),
              4u,
              4u,
              0x34u,
              (__int64)&WPP_0e20ed476d9c33b450a6dd97b515c551_Traceguids,
              a1,
              *(_DWORD *)(a1 + 292));
          }
        }
        v16 = (struct _KEVENT *)(a1 + 168);
      }
      else
      {
LABEL_101:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
        {
          WPP_RECORDER_SF_qD(
            *(_QWORD *)(a1 + 864),
            4u,
            4u,
            0x32u,
            (__int64)&WPP_0e20ed476d9c33b450a6dd97b515c551_Traceguids,
            a1,
            *(_DWORD *)(a1 + 292));
        }
      }
      if ( (unsigned int)Feature_Servicing_PciFPBResourceStartAlignment__private_IsEnabledDeviceUsage() )
        PciBridgeRevalidateSpreadResources(a1);
      KeSetEvent(v16, 0, 0);
      KeLeaveCriticalRegion();
    }
  }
}
