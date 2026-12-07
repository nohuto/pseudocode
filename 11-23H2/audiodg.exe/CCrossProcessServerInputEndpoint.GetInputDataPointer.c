/*
 * XREFs of ?GetInputDataPointer@CCrossProcessServerInputEndpoint@@UEAAXPEAUAPO_CONNECTION_PROPERTY@@PEAUAE_CURRENT_POSITION@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_SpeakForMeAudioStreams@@@details@wil@@QEAA_NXZ
 *     ?ApplyVolumeRamp@@YAXPEAVCFadeWindowLUT@@PEAEIIIIIH@Z
 *     ?AudCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?CheckSampleForSilence@@YAHPEAEIII@Z
 *     ?FillRampBuffer@CCrossProcessServerInputEndpoint@@AEAAXXZ
 *     ?Glitch@CCrossProcessEndpointTraceLogger@@QEAAXW4CpGlitchEvent@@PEBDI@Z
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0p_EventWriteTransfer
 *     McTemplateU0pqqqq_EventWriteTransfer
 *     McTemplateU0pqxxx_EventWriteTransfer
 *     memcpy_0
 *     memset_0
 */

void __fastcall CCrossProcessServerInputEndpoint::GetInputDataPointer(
        CCrossProcessServerInputEndpoint *this,
        struct APO_CONNECTION_PROPERTY *a2,
        struct AE_CURRENT_POSITION *a3)
{
  unsigned int v4; // r13d
  unsigned int u32ValidFrameCount; // r14d
  unsigned int v7; // r15d
  __int64 v8; // rcx
  unsigned __int32 v9; // eax
  __int64 v10; // rdx
  int v11; // ebp
  signed __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r10
  __int64 v15; // rax
  __int64 v16; // r9
  char *v17; // rsi
  APO_BUFFER_FLAGS v18; // edi
  char *v19; // r11
  signed __int32 v20; // eax
  signed __int32 v21; // ett
  signed __int32 v22; // r8d
  int v23; // ecx
  __int64 v24; // rcx
  __int64 v25; // r9
  void *v26; // rcx
  const void *v27; // rdx
  unsigned int v28; // eax
  __int64 v29; // rdi
  size_t v30; // r8
  int v31; // edx
  unsigned int v32; // eax
  __int64 v33; // rdi
  unsigned __int8 *pBuffer; // r12
  unsigned int v35; // edx
  unsigned int v36; // r9d
  int *v37; // [rsp+40h] [rbp-68h]
  __int64 v38; // [rsp+48h] [rbp-60h]
  __int64 v39; // [rsp+50h] [rbp-58h]
  int v40; // [rsp+58h] [rbp-50h]
  int v41; // [rsp+B0h] [rbp+8h]
  unsigned int v42; // [rsp+B8h] [rbp+10h]
  unsigned int v43; // [rsp+B8h] [rbp+10h]
  unsigned int v45; // [rsp+C8h] [rbp+20h]

  v4 = 0;
  if ( (byte_1400D09C1 & 4) != 0 )
  {
    McTemplateU0pqxxx_EventWriteTransfer(
      a2->u32ValidFrameCount,
      (__int64)a2,
      (__int64)this - 464,
      5,
      a2->u32ValidFrameCount,
      a2->u32BufferFlags,
      0);
  }
  u32ValidFrameCount = a2->u32ValidFrameCount;
  v7 = 0;
  v8 = *((_QWORD *)this - 49);
  *((_DWORD *)this + 5) = u32ValidFrameCount;
  *((_DWORD *)this + 4) = 2;
  v9 = _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 164), 0, 0);
  v10 = v9;
  v37 = (int *)((char *)this + 88);
  v41 = *((_DWORD *)this + 22);
  if ( (v9 & 1) != 0 )
  {
    v11 = 1;
  }
  else
  {
    v11 = 0;
    if ( (*((_BYTE *)this - 288) & 1) == 0 )
    {
      goto LABEL_53;
    }
  }
  if ( !u32ValidFrameCount )
  {
LABEL_53:
    v17 = (char *)this - 464;
    if ( (byte_1400D09C1 & 4) != 0 )
    {
      McTemplateU0pqxxx_EventWriteTransfer(v8, v9, (__int64)this - 464, 23, v9, u32ValidFrameCount, 101);
    }
    if ( v41 != v11 && !v11 )
    {
      CCrossProcessServerInputEndpoint::FillRampBuffer((CCrossProcessServerInputEndpoint *)((char *)this - 464));
      if ( u32ValidFrameCount )
      {
        v36 = *((_DWORD *)this - 93);
        if ( v36 )
        {
          ApplyVolumeRamp(
            (CCrossProcessServerInputEndpoint *)((char *)this + 92),
            *((unsigned __int8 **)this - 44),
            u32ValidFrameCount,
            v36,
            *((_DWORD *)this - 91),
            *((_DWORD *)this - 90),
            *((_DWORD *)this - 89),
            0);
        }
      }
      v18 = BUFFER_VALID;
      goto LABEL_15;
    }
LABEL_14:
    v18 = BUFFER_SILENT;
LABEL_15:
    v19 = v17;
    a2->u32BufferFlags = v18;
    a2->pBuffer = *((_QWORD *)this - 44);
    v21 = *(_DWORD *)(*((_QWORD *)this - 49) + 164LL);
    v20 = _InterlockedCompareExchange(
            (volatile signed __int32 *)(*((_QWORD *)this - 49) + 164LL),
            v21 & 0xFFFFFFFD,
            v21);
    if ( v21 != v20 )
    {
      do
      {
        v22 = v20;
        v20 = _InterlockedCompareExchange(
                (volatile signed __int32 *)(*((_QWORD *)this - 49) + 164LL),
                v20 & 0xFFFFFFFD,
                v20);
      }
      while ( v20 != v22 );
    }
    goto LABEL_17;
  }
  v12 = _InterlockedCompareExchange64((volatile signed __int64 *)(*((_QWORD *)this - 49) + 16LL), 0LL, 0LL);
  v13 = *((_QWORD *)this - 49);
  v14 = v12;
  v39 = v12;
  v15 = _InterlockedCompareExchange64((volatile signed __int64 *)(v13 + 24), 0LL, 0LL);
  v38 = v15;
  v16 = v15;
  v17 = (char *)this - 464;
  if ( v14 < 0 || v15 < 0 )
  {
    if ( (byte_1400D09C1 & 4) != 0 )
    {
      McTemplateU0p_EventWriteTransfer(v13, v10, (__int64)this - 464);
    }
    _InterlockedAnd((volatile signed __int32 *)(*((_QWORD *)v17 + 9) + 164LL), 0xFFFFFFFE);
    AudCPTraceLoggingErrorHelper("CCrossProcessBaseEndpoint::IsValidOffset", 1721, 2147500037LL, v16);
    LOBYTE(v16) = v38;
    LOBYTE(v14) = v39;
    goto LABEL_12;
  }
  if ( v14 < v15 )
  {
LABEL_12:
    if ( (byte_1400D09C1 & 4) != 0 )
    {
      McTemplateU0pqxxx_EventWriteTransfer(v13, v10, (__int64)this - 464, 23, v14, v16, 102);
    }
    goto LABEL_14;
  }
  v4 = v14 - v15;
  v23 = *(_DWORD *)(*((_QWORD *)this - 48) + 160LL);
  v40 = v23 + v14 % *((unsigned int *)this - 78);
  v45 = v23 + v15 % *((unsigned int *)this - 78);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(*((_QWORD *)this - 49) + 176LL), 0, 0) )
  {
    u32ValidFrameCount = a2->u32ValidFrameCount;
    if ( u32ValidFrameCount >= v4 / *((_DWORD *)this - 94) )
    {
      u32ValidFrameCount = v4 / *((_DWORD *)this - 94);
    }
    a2->u32ValidFrameCount = u32ValidFrameCount;
    *((_DWORD *)this + 5) = u32ValidFrameCount;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_SpeakForMeAudioStreams>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_SpeakForMeAudioStreams>::GetImpl'::`2'::impl) )
  {
    if ( !*((_BYTE *)this + 85) )
    {
      (*(void (__fastcall **)(char *, struct AE_CURRENT_POSITION *, __int64))(*(_QWORD *)v17 + 80LL))(
        (char *)this - 464,
        a3,
        v38);
    }
    v37 = (int *)((char *)this + 88);
  }
  else
  {
    (*(void (__fastcall **)(char *, struct AE_CURRENT_POSITION *, __int64))(*(_QWORD *)v17 + 80LL))(
      (char *)this - 464,
      a3,
      v38);
    v37 = (int *)((char *)this + 88);
  }
  *((_DWORD *)this + 20) = 0;
  v7 = *((_DWORD *)this - 94) * u32ValidFrameCount;
  if ( v7 <= v4 )
  {
    v32 = *(_DWORD *)(*((_QWORD *)this - 48) + 164LL) - v45;
    v43 = v32;
    if ( v7 <= v32 )
    {
      a2->pBuffer = *((_QWORD *)this - 49) + v45;
      *((_DWORD *)this + 4) = 0;
      goto LABEL_48;
    }
    v33 = v32;
    memcpy_0(*((void **)this - 44), (const void *)(v45 + *((_QWORD *)this - 49)), v32);
    memcpy_0(
      (void *)(v33 + *((_QWORD *)this - 44)),
      (const void *)(*((_QWORD *)this - 49) + *(unsigned int *)(*((_QWORD *)this - 48) + 160LL)),
      v7 - v43);
  }
  else
  {
    if ( !*((_BYTE *)this + 84) )
    {
      if ( (byte_1400D09C1 & 1) != 0 )
      {
        McTemplateU0pqqqq_EventWriteTransfer(
          v24,
          &EVT_GLITCH_CP_SERVER_INPUT_STARVATION,
          (__int64)this - 464,
          v40,
          v45,
          *((_DWORD *)this - 78),
          v7 - v4);
      }
      if ( v39 > 0 )
      {
        CCrossProcessEndpointTraceLogger::Glitch(
          (__int64)this - 264,
          5u,
          (const unsigned __int16 *)"CpGlitchEvent::SERVER_INPUT_STARVATION",
          v25);
      }
    }
    if ( !v4 )
    {
      *((_DWORD *)this + 20) = v7;
      goto LABEL_14;
    }
    v26 = (void *)*((_QWORD *)this - 44);
    v27 = (const void *)(*((_QWORD *)this - 49) + v45);
    v28 = *(_DWORD *)(*((_QWORD *)this - 48) + 164LL) - v45;
    v42 = v28;
    if ( v4 <= v28 )
    {
      v30 = v4;
    }
    else
    {
      v29 = v28;
      memcpy_0(v26, v27, v28);
      v30 = v4 - v42;
      v27 = (const void *)(*((_QWORD *)this - 49) + *(unsigned int *)(*((_QWORD *)this - 48) + 160LL));
      v26 = (void *)(v29 + *((_QWORD *)this - 44));
    }
    memcpy_0(v26, v27, v30);
    v31 = 128;
    if ( *((_DWORD *)this - 90) != 8 )
    {
      v31 = 0;
    }
    memset_0((void *)(*((_QWORD *)this - 44) + v4), v31, v7 - v4);
    *((_DWORD *)this + 20) = v7 - v4;
  }
  a2->pBuffer = *((_QWORD *)this - 44);
  *((_DWORD *)this + 4) = 1;
LABEL_48:
  a2->u32BufferFlags = BUFFER_VALID;
  v19 = (char *)this - 464;
  if ( (*((_BYTE *)this - 288) & 1) == 0 && v41 != v11 && v11 == 1 )
  {
    pBuffer = (unsigned __int8 *)a2->pBuffer;
    if ( !(unsigned int)CheckSampleForSilence(
                          pBuffer,
                          *((_DWORD *)this - 93),
                          *((_DWORD *)this - 90),
                          *((_DWORD *)this - 89)) )
    {
      ApplyVolumeRamp(
        (CCrossProcessServerInputEndpoint *)((char *)this + 92),
        pBuffer,
        u32ValidFrameCount,
        v35,
        *((_DWORD *)this - 91),
        *((_DWORD *)this - 90),
        *((_DWORD *)this - 89),
        1);
      v19 = (char *)this - 464;
    }
  }
LABEL_17:
  *v37 = v11;
  if ( (byte_1400D09C1 & 4) != 0 )
  {
    McTemplateU0pqxxx_EventWriteTransfer(v7, v4, (__int64)v19, 6, v7, v4, *((_DWORD *)this + 4));
  }
}
