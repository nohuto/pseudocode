/*
 * XREFs of PciBridgeSpreadExtraResources @ 0x1C00564C0
 * Callers:
 *     PciProcessBus @ 0x1C0056378 (PciProcessBus.c)
 * Callees:
 *     WPP_RECORDER_SF_qDii @ 0x1C0009A08 (WPP_RECORDER_SF_qDii.c)
 *     Feature_Servicing_FpbAlignment_37734565__private_IsEnabled @ 0x1C000F1F0 (Feature_Servicing_FpbAlignment_37734565__private_IsEnabled.c)
 *     PciBridgeRevalidateSpreadResources @ 0x1C000F2C0 (PciBridgeRevalidateSpreadResources.c)
 *     PciFpbFindLongestConsecutiveMemoryRangeAvailableLegacy @ 0x1C00103FC (PciFpbFindLongestConsecutiveMemoryRangeAvailableLegacy.c)
 *     WPP_RECORDER_SF_DDDiii @ 0x1C001E3F4 (WPP_RECORDER_SF_DDDiii.c)
 *     WPP_RECORDER_SF_DDDsii @ 0x1C001E714 (WPP_RECORDER_SF_DDDsii.c)
 *     WPP_RECORDER_SF_qDsi @ 0x1C001EB34 (WPP_RECORDER_SF_qDsi.c)
 *     PciFindResourceHintBySlot @ 0x1C0056D90 (PciFindResourceHintBySlot.c)
 *     PciFpbFindLongestConsecutiveMemoryRangeAvailable @ 0x1C006F5BC (PciFpbFindLongestConsecutiveMemoryRangeAvailable.c)
 */

void __fastcall PciBridgeSpreadExtraResources(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r15
  int v6; // eax
  __int64 v7; // rdi
  __int64 v8; // r8
  unsigned __int64 LongestConsecutiveMemoryRangeAvailable; // rax
  unsigned __int64 v10; // rsi
  unsigned __int64 LongestConsecutiveMemoryRangeAvailableLegacy; // rax
  unsigned __int64 v12; // rdi
  unsigned int v13; // r13d
  struct _KEVENT *v14; // rdi
  __int64 v15; // rsi
  __int64 ResourceHintBySlot; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rdi
  int v21; // esi
  __int64 v22; // rdi
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // rcx
  int v26; // r12d
  __int64 i; // rsi
  __int64 v28; // rax
  __int64 v29; // rdi
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  unsigned __int64 v33; // rcx
  int j; // r14d
  unsigned __int64 v35; // r11
  unsigned __int64 v36; // r8
  unsigned __int64 v37; // r9
  __int64 v38; // r10
  __int64 v39; // r12
  __int64 v40; // r8
  int Timeout; // [rsp+28h] [rbp-39h]
  int Timeouta; // [rsp+28h] [rbp-39h]
  __int128 v43; // [rsp+68h] [rbp+7h]
  unsigned __int64 v44; // [rsp+78h] [rbp+17h]
  unsigned __int64 v45; // [rsp+80h] [rbp+1Fh]
  __int128 v46; // [rsp+88h] [rbp+27h]
  unsigned __int64 v47; // [rsp+C8h] [rbp+67h] BYREF

  v4 = 0LL;
  v47 = 0LL;
  if ( *(_QWORD *)(a1 + 952) )
  {
    v6 = *(_DWORD *)(a1 + 1200);
    if ( (v6 & 1) == 0 || (v6 & 2) != 0 )
    {
      v10 = *(unsigned int *)(a1 + 708);
      v12 = *(_QWORD *)(a1 + 720);
      v44 = v10;
    }
    else
    {
      v7 = a1 + 1008;
      if ( (unsigned int)Feature_Servicing_FpbAlignment_37734565__private_IsEnabled() )
      {
        LOBYTE(v8) = 1;
        LongestConsecutiveMemoryRangeAvailable = PciFpbFindLongestConsecutiveMemoryRangeAvailable(
                                                   v7,
                                                   0x100000LL,
                                                   v8,
                                                   &v47);
      }
      else
      {
        LongestConsecutiveMemoryRangeAvailable = PciFpbFindLongestConsecutiveMemoryRangeAvailableLegacy(v7, 1, &v47);
      }
      v10 = *(_QWORD *)(*(_QWORD *)(a1 + 952) + 208LL);
      if ( v10 > LongestConsecutiveMemoryRangeAvailable )
        v10 = LongestConsecutiveMemoryRangeAvailable;
      v44 = v10;
      if ( (unsigned int)Feature_Servicing_FpbAlignment_37734565__private_IsEnabled() )
        LongestConsecutiveMemoryRangeAvailableLegacy = PciFpbFindLongestConsecutiveMemoryRangeAvailable(
                                                         v7,
                                                         0x100000LL,
                                                         0LL,
                                                         &v47);
      else
        LongestConsecutiveMemoryRangeAvailableLegacy = PciFpbFindLongestConsecutiveMemoryRangeAvailableLegacy(
                                                         v7,
                                                         0,
                                                         &v47);
      v12 = *(_QWORD *)(*(_QWORD *)(a1 + 952) + 240LL);
      if ( v12 > LongestConsecutiveMemoryRangeAvailableLegacy )
        v12 = LongestConsecutiveMemoryRangeAvailableLegacy;
    }
    v45 = v12;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = v45;
      v10 = v44;
      if ( !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
        WPP_RECORDER_SF_qDii(*(_QWORD *)(a1 + 864), a2, a3, a4, Timeout);
    }
    if ( v10 || v12 )
    {
      v46 = 0LL;
      v13 = 0;
      v43 = 0LL;
      KeEnterCriticalRegion();
      v14 = (struct _KEVENT *)(a1 + 168);
      KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
      v15 = *(_QWORD *)(a1 + 152);
      if ( v15 )
      {
        do
        {
          ResourceHintBySlot = PciFindResourceHintBySlot(*(_QWORD *)(a1 + 952), *(unsigned int *)(v15 + 32));
          v20 = ResourceHintBySlot;
          if ( ResourceHintBySlot )
          {
            if ( *(_QWORD *)(ResourceHintBySlot + 88) )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
              {
                WPP_RECORDER_SF_DDDiii(
                  *(_QWORD *)(a1 + 864),
                  *(_QWORD *)(ResourceHintBySlot + 88),
                  *(_DWORD *)(v15 + 32) & 0x1F,
                  0x29u,
                  Timeouta);
              }
              *(_QWORD *)&v43 = *(_QWORD *)(v20 + 88) + v43;
            }
            if ( *(_QWORD *)(v20 + 96) )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
              {
                WPP_RECORDER_SF_DDDiii(
                  *(_QWORD *)(a1 + 864),
                  *(_QWORD *)(v20 + 96),
                  *(_DWORD *)(v15 + 32) & 0x1F,
                  0x2Au,
                  Timeouta);
              }
              *((_QWORD *)&v43 + 1) += *(_QWORD *)(v20 + 96);
            }
            if ( *(_BYTE *)(v20 + 70) )
            {
              ++v13;
            }
            else
            {
              if ( !*(_BYTE *)(v20 + 104) )
              {
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                  && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
                {
                  WPP_RECORDER_SF_DDDiii(
                    *(_QWORD *)(a1 + 864),
                    *(_QWORD *)(v20 + 112),
                    *(_DWORD *)(v15 + 32) & 0x1F,
                    0x2Bu,
                    Timeouta);
                }
                *(_QWORD *)&v43 = *(_QWORD *)(v20 + 112) + v43;
              }
              if ( !*(_BYTE *)(v20 + 136) )
              {
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                  && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
                {
                  WPP_RECORDER_SF_DDDiii(
                    *(_QWORD *)(a1 + 864),
                    *(_QWORD *)(v20 + 144),
                    *(_DWORD *)(v15 + 32) & 0x1F,
                    0x2Cu,
                    Timeouta);
                }
                *((_QWORD *)&v43 + 1) += *(_QWORD *)(v20 + 144);
              }
            }
          }
          v15 = *(_QWORD *)(v15 + 152);
        }
        while ( v15 );
        if ( v13 )
        {
          v21 = 0;
          v22 = 0LL;
          do
          {
            v23 = *(unsigned __int64 *)((char *)&v44 + v22);
            v24 = *(_QWORD *)((char *)&v43 + v22);
            if ( v23 <= v24 )
              v25 = 0LL;
            else
              v25 = v23 - v24;
            *(unsigned __int64 *)((char *)&v44 + v22) = v25;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
              && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
            {
              WPP_RECORDER_SF_qDsi(*(_QWORD *)(a1 + 864), v17, v18, v19, Timeouta);
            }
            ++v21;
            v22 += 8LL;
          }
          while ( v21 < 2 );
          v26 = 0;
          if ( v44 || v45 )
          {
            for ( i = *(_QWORD *)(a1 + 152); i; i = *(_QWORD *)(i + 152) )
            {
              v28 = PciFindResourceHintBySlot(*(_QWORD *)(a1 + 952), *(unsigned int *)(i + 32));
              v29 = v28;
              if ( v28 )
              {
                if ( *(_BYTE *)(v28 + 70) )
                {
                  ++v26;
                  v33 = v13;
                  LODWORD(v47) = v26;
                  for ( j = 0; j < 2; ++j )
                  {
                    v35 = *(unsigned __int64 *)((char *)&v44 + v4);
                    v36 = v35 / v33;
                    if ( j )
                      v37 = *(_QWORD *)(v29 + 152);
                    else
                      v37 = *(_QWORD *)(v29 + 120);
                    v38 = j != 0 ? 0x20 : 0;
                    if ( v37 < 0x100000 )
                      v37 = 0x100000LL;
                    *(_OWORD *)(v38 + v29 + 200) = 0LL;
                    *(_OWORD *)(v38 + v29 + 216) = 0LL;
                    if ( v36 )
                    {
                      if ( v26 == v13 )
                        v36 = v35 - *(_QWORD *)((char *)&v46 + v4);
                      v39 = *(_QWORD *)((char *)&v46 + v4);
                      if ( v39 + ((v36 + v37 - 1) & ~(v37 - 1)) <= v35 )
                        v36 += v37 - 1;
                      v40 = ~(v37 - 1) & v36;
                      if ( v40 )
                      {
                        *(_QWORD *)(v38 + v29 + 208) = v40;
                        *(_QWORD *)((char *)&v46 + v4) = v40 + v39;
                        *(_QWORD *)(v38 + v29 + 216) = v37;
                        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                          && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
                        {
                          WPP_RECORDER_SF_DDDsii(*(_QWORD *)(a1 + 864), *(_DWORD *)(i + 32) & 0x1F, v40, v37, Timeouta);
                        }
                      }
                      v26 = v47;
                      v33 = v13;
                    }
                    v4 += 8LL;
                  }
                  v4 = 0LL;
                }
                else
                {
                  v30 = *(_OWORD *)(v28 + 120);
                  *(_OWORD *)(v28 + 200) = *(_OWORD *)(v28 + 104);
                  v31 = *(_OWORD *)(v28 + 136);
                  *(_OWORD *)(v28 + 216) = v30;
                  v32 = *(_OWORD *)(v28 + 152);
                  *(_OWORD *)(v28 + 232) = v31;
                  *(_OWORD *)(v28 + 248) = v32;
                }
              }
            }
          }
        }
        v14 = (struct _KEVENT *)(a1 + 168);
      }
      if ( (unsigned int)Feature_Servicing_FpbAlignment_37734565__private_IsEnabled() )
        PciBridgeRevalidateSpreadResources(a1);
      KeSetEvent(v14, 0, 0);
      KeLeaveCriticalRegion();
    }
  }
}
