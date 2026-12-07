/*
 * XREFs of PciBridgeSpreadExtraResources
 * Callers:
 *     PciProcessBus
 * Callees:
 *     Feature_Servicing_PciFPBResourceStartAlignment__private_IsEnabledDeviceUsage
 *     PciBridgeRevalidateSpreadResources
 *     PciBridgeSpreadExtraResourcesApplyAverage
 *     PciFindResourceHintBySlot
 *     PciFpbFindLongestConsecutiveMemoryRangeAvailable
 *     PciFpbFindLongestConsecutiveMemoryRangeAvailableAligned
 *     WPP_RECORDER_SF_DDDii
 *     WPP_RECORDER_SF_DDDiii
 *     WPP_RECORDER_SF_DDDiiii
 *     WPP_RECORDER_SF_DDDsii
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qDii
 *     WPP_RECORDER_SF_qDsidi
 */

void __fastcall PciBridgeSpreadExtraResources(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // eax
  int IsEnabledDeviceUsage; // eax
  __int64 v7; // rcx
  unsigned __int64 LongestConsecutiveMemoryRangeAvailableAligned; // rax
  unsigned __int64 v9; // rsi
  int v10; // eax
  __int64 v11; // rcx
  unsigned __int64 LongestConsecutiveMemoryRangeAvailable; // rax
  unsigned __int64 v13; // rdi
  _KEVENT *v14; // r14
  __int64 v15; // rsi
  __int64 *ResourceHintBySlot; // rax
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 *v19; // rdi
  int v20; // esi
  unsigned int *v21; // r14
  __int64 v22; // rdi
  unsigned __int64 v23; // r8
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // rdx
  const char *v27; // rcx
  int v28; // esi
  __int64 v29; // r15
  unsigned int *v30; // r12
  __int64 v31; // rax
  unsigned int v32; // r13d
  __int64 v33; // r14
  __int64 v34; // rdi
  __int64 *v35; // rax
  __int64 *v36; // rcx
  unsigned __int64 v37; // r15
  unsigned __int64 v38; // r9
  __int64 v39; // rdx
  __int64 v40; // rax
  unsigned __int64 v41; // rax
  __int64 v42; // rax
  char v43; // al
  unsigned __int64 v44; // r8
  const char *v45; // rcx
  int Timeout; // [rsp+20h] [rbp-59h]
  int Timeouta; // [rsp+20h] [rbp-59h]
  __int64 v48; // [rsp+30h] [rbp-49h]
  char v49[8]; // [rsp+60h] [rbp-19h]
  char v50[8]; // [rsp+68h] [rbp-11h]
  char v51[16]; // [rsp+70h] [rbp-9h]
  char v52[8]; // [rsp+80h] [rbp+7h]
  unsigned __int64 v53; // [rsp+E0h] [rbp+67h] BYREF
  __int64 v54; // [rsp+E8h] [rbp+6Fh] BYREF
  __int64 v55; // [rsp+F0h] [rbp+77h]
  __int64 v56; // [rsp+F8h] [rbp+7Fh]

  v53 = 0LL;
  if ( *(_QWORD *)(a1 + 952) )
  {
    v5 = *(_DWORD *)(a1 + 1200);
    if ( (v5 & 1) == 0 || (v5 & 2) != 0 )
    {
      v9 = *(unsigned int *)(a1 + 708);
      v13 = *(_QWORD *)(a1 + 720);
      *(_QWORD *)v49 = v9;
    }
    else
    {
      IsEnabledDeviceUsage = Feature_Servicing_PciFPBResourceStartAlignment__private_IsEnabledDeviceUsage();
      v7 = a1 + 1008;
      if ( IsEnabledDeviceUsage )
      {
        LongestConsecutiveMemoryRangeAvailableAligned = PciFpbFindLongestConsecutiveMemoryRangeAvailableAligned(
                                                          v7,
                                                          0x100000uLL,
                                                          1,
                                                          &v53);
      }
      else
      {
        LongestConsecutiveMemoryRangeAvailableAligned = PciFpbFindLongestConsecutiveMemoryRangeAvailable(v7, 1, &v53);
      }
      v9 = *(_QWORD *)(*(_QWORD *)(a1 + 952) + 216LL);
      if ( v9 > LongestConsecutiveMemoryRangeAvailableAligned )
      {
        v9 = LongestConsecutiveMemoryRangeAvailableAligned;
      }
      *(_QWORD *)v49 = v9;
      v10 = Feature_Servicing_PciFPBResourceStartAlignment__private_IsEnabledDeviceUsage();
      v11 = a1 + 1008;
      if ( v10 )
      {
        LongestConsecutiveMemoryRangeAvailable = PciFpbFindLongestConsecutiveMemoryRangeAvailableAligned(
                                                   v11,
                                                   0x100000uLL,
                                                   0,
                                                   &v53);
      }
      else
      {
        LongestConsecutiveMemoryRangeAvailable = PciFpbFindLongestConsecutiveMemoryRangeAvailable(v11, 0, &v53);
      }
      v13 = *(_QWORD *)(*(_QWORD *)(a1 + 952) + 248LL);
      if ( v13 > LongestConsecutiveMemoryRangeAvailable )
      {
        v13 = LongestConsecutiveMemoryRangeAvailable;
      }
    }
    *(_QWORD *)v50 = v13;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = *(_QWORD *)v50;
      v9 = *(_QWORD *)v49;
      if ( !PciSkipWppTracing[0] )
      {
        WPP_RECORDER_SF_qDii(*(PVOID *)(a1 + 864), a2, a3, a4, Timeout);
      }
    }
    if ( v9 || v13 )
    {
      v54 = 0LL;
      *(_OWORD *)v51 = 0LL;
      KeEnterCriticalRegion();
      v14 = (_KEVENT *)(a1 + 168);
      KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
      v15 = *(_QWORD *)(a1 + 152);
      if ( !v15 )
      {
        goto LABEL_105;
      }
      do
      {
        ResourceHintBySlot = PciFindResourceHintBySlot(*(_QWORD *)(a1 + 952), *(_DWORD *)(v15 + 32));
        v19 = ResourceHintBySlot;
        if ( ResourceHintBySlot )
        {
          if ( ResourceHintBySlot[12] )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
            {
              WPP_RECORDER_SF_DDDiii(
                *(PVOID *)(a1 + 864),
                ResourceHintBySlot[12],
                *(_DWORD *)(v15 + 32) & 0x1F,
                0x2Cu,
                Timeouta,
                *(_DWORD *)(v15 + 28),
                *(_BYTE *)(v15 + 32) & 0x1F);
            }
            *(_QWORD *)v51 += v19[12];
          }
          if ( v19[13] )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
            {
              WPP_RECORDER_SF_DDDiii(
                *(PVOID *)(a1 + 864),
                v19[13],
                *(_DWORD *)(v15 + 32) & 0x1F,
                0x2Du,
                Timeouta,
                *(_DWORD *)(v15 + 28),
                *(_BYTE *)(v15 + 32) & 0x1F);
            }
            *(_QWORD *)&v51[8] += v19[13];
          }
          if ( *((_BYTE *)v19 + 70) )
          {
            LODWORD(v54) = v54 + 1;
            ++HIDWORD(v54);
            *(_WORD *)((char *)v19 + 71) = 0;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
            {
              WPP_RECORDER_SF_DDDiiii(
                *(PVOID *)(a1 + 864),
                *(_DWORD *)(v15 + 32) & 0x1F,
                v17,
                v18,
                Timeouta,
                *(_DWORD *)(v15 + 28),
                *(_DWORD *)(v15 + 32) & 0x1F,
                (unsigned __int8)*(_DWORD *)(v15 + 32) >> 5);
            }
          }
          else
          {
            if ( !*((_BYTE *)v19 + 112) )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
              {
                WPP_RECORDER_SF_DDDiii(
                  *(PVOID *)(a1 + 864),
                  v19[15],
                  *(_DWORD *)(v15 + 32) & 0x1F,
                  0x2Fu,
                  Timeouta,
                  *(_DWORD *)(v15 + 28),
                  *(_BYTE *)(v15 + 32) & 0x1F);
              }
              *(_QWORD *)v51 += v19[15];
            }
            if ( !*((_BYTE *)v19 + 144) )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
              {
                WPP_RECORDER_SF_DDDiii(
                  *(PVOID *)(a1 + 864),
                  v19[19],
                  *(_DWORD *)(v15 + 32) & 0x1F,
                  0x30u,
                  Timeouta,
                  *(_DWORD *)(v15 + 28),
                  *(_BYTE *)(v15 + 32) & 0x1F);
              }
              *(_QWORD *)&v51[8] += v19[19];
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
            {
              WPP_RECORDER_SF_DDDii(
                *(PVOID *)(a1 + 864),
                *(_DWORD *)(v15 + 32) & 0x1F,
                v17,
                v18,
                Timeouta,
                *(_DWORD *)(v15 + 28));
            }
          }
        }
        v15 = *(_QWORD *)(v15 + 152);
      }
      while ( v15 );
      if ( v54 )
      {
        v20 = 0;
        v21 = (unsigned int *)&v54;
        v22 = 0LL;
        do
        {
          v23 = *(_QWORD *)&v49[v22];
          v24 = *(_QWORD *)&v51[v22];
          if ( v23 <= v24 )
          {
            v25 = 0LL;
          }
          else
          {
            v25 = v23 - v24;
          }
          *(_QWORD *)&v49[v22] = v25;
          v26 = v25 % *v21;
          *(_QWORD *)&v52[v22] = v25 / *v21;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
          {
            v27 = "memory";
            if ( v20 )
            {
              v27 = "prefetch";
            }
            WPP_RECORDER_SF_qDsidi(*(PVOID *)(a1 + 864), v26, v25, 0x33u, Timeouta, a1, *(_DWORD *)(a1 + 292), v27);
          }
          ++v20;
          ++v21;
          v22 += 8LL;
        }
        while ( v20 < 2 );
LABEL_62:
        if ( v54 )
        {
          if ( *(_QWORD *)v49 || *(_QWORD *)v50 )
          {
            v28 = 0;
            v55 = 0LL;
            v29 = 0LL;
            v30 = (unsigned int *)&v54;
            while ( 1 )
            {
              v31 = 0LL;
              LOBYTE(v53) = 1;
              v32 = *v30;
              v56 = 0LL;
              if ( !v32 )
              {
                goto LABEL_92;
              }
              v33 = *(_QWORD *)(a1 + 152);
              v34 = 8 * v29;
              if ( !v33 )
              {
                goto LABEL_95;
              }
              do
              {
                v35 = PciFindResourceHintBySlot(*(_QWORD *)(a1 + 952), *(_DWORD *)(v33 + 32));
                v36 = v35;
                if ( !v35 || !*((_BYTE *)v35 + 70) || *((_BYTE *)v35 + v29 + 71) )
                {
                  goto LABEL_83;
                }
                v56 = v33;
                if ( v28 )
                {
                  v37 = v35[19];
                }
                else
                {
                  v37 = v35[15];
                }
                v38 = *(_QWORD *)&v52[v34];
                v39 = v28 != 0 ? 0x20 : 0;
                if ( v37 <= v38 )
                {
                  v29 = v55;
LABEL_83:
                  v43 = v53;
                  goto LABEL_84;
                }
                v40 = v55;
                *v30 = --v32;
                *((_BYTE *)v36 + v40 + 71) = 1;
                *(_OWORD *)((char *)v36 + v39 + 208) = *(_OWORD *)((char *)v36 + v39 + 112);
                *(_OWORD *)((char *)v36 + v39 + 224) = *(_OWORD *)((char *)v36 + v39 + 128);
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
                {
                  WPP_RECORDER_SF_DDDsii(
                    *(PVOID *)(a1 + 864),
                    *(_DWORD *)(v33 + 32) & 0x1F,
                    v39,
                    v38,
                    Timeouta,
                    *(_DWORD *)(v33 + 28),
                    *(_DWORD *)(v33 + 32) & 0x1F);
                }
                v41 = *(_QWORD *)&v49[v34];
                if ( v41 <= v37 )
                {
                  v42 = 0LL;
                }
                else
                {
                  v42 = v41 - v37;
                }
                v29 = v55;
                *(_QWORD *)&v49[v34] = v42;
                v43 = 0;
                LOBYTE(v53) = 0;
LABEL_84:
                v33 = *(_QWORD *)(v33 + 152);
              }
              while ( v33 );
              if ( v43 )
              {
                v31 = v56;
LABEL_95:
                PciBridgeSpreadExtraResourcesApplyAverage(a1, v28, *(_QWORD *)&v52[v34], *(_QWORD *)&v49[v34], v31);
                *v30 = 0;
                goto LABEL_92;
              }
              if ( v32 )
              {
                v44 = *(_QWORD *)&v49[v34];
                *(_QWORD *)&v52[v34] = v44 / v32;
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
                {
                  v45 = "memory";
                  if ( v28 )
                  {
                    v45 = "prefetch";
                  }
                  WPP_RECORDER_SF_qDsidi(
                    *(PVOID *)(a1 + 864),
                    (__int64)"prefetch",
                    v44,
                    0x36u,
                    Timeouta,
                    a1,
                    *(_DWORD *)(a1 + 292),
                    v45);
                }
              }
LABEL_92:
              ++v29;
              ++v28;
              ++v30;
              v55 = v29;
              if ( v28 >= 2 )
              {
                goto LABEL_62;
              }
            }
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
          {
            LODWORD(v48) = *(_DWORD *)(a1 + 292);
            WPP_RECORDER_SF_qD(
              *(PVOID *)(a1 + 864),
              4u,
              4u,
              0x34u,
              (LPGUID)&WPP_0e20ed476d9c33b450a6dd97b515c551_Traceguids,
              a1,
              v48);
          }
        }
        v14 = (_KEVENT *)(a1 + 168);
      }
      else
      {
LABEL_105:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
        {
          LODWORD(v48) = *(_DWORD *)(a1 + 292);
          WPP_RECORDER_SF_qD(
            *(PVOID *)(a1 + 864),
            4u,
            4u,
            0x32u,
            (LPGUID)&WPP_0e20ed476d9c33b450a6dd97b515c551_Traceguids,
            a1,
            v48);
        }
      }
      if ( (unsigned int)Feature_Servicing_PciFPBResourceStartAlignment__private_IsEnabledDeviceUsage() )
      {
        PciBridgeRevalidateSpreadResources(a1);
      }
      KeSetEvent(v14, 0, 0);
      KeLeaveCriticalRegion();
    }
  }
}
