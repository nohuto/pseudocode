/*
 * XREFs of ?OnNotify@CPerEndpointVolumeAudioSession@@EEAAJPEAUAUDIO_VOLUME_NOTIFICATION_DATA@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RecalculateSessionVolume@CAudioSession@@UEAAXW4AudioVolumeChangeType@@PEBU_GUID@@K_NPEA_J@Z
 *     ?SetMute@CAudioSession@@UEAAJHPEBU_GUID@@HPEAH@Z
 *     WPP_SF_
 *     WPP_SF_q
 *     WPP_SF_q_guid_
 *     WPP_SF_q_guid__guid_
 *     WPP_SF_qdd
 *     WPP_SF_qdgg
 *     WPP_SF_qgg_HEX__HEX_
 */

__int64 __fastcall CPerEndpointVolumeAudioSession::OnNotify(
        CPerEndpointVolumeAudioSession *this,
        struct AUDIO_VOLUME_NOTIFICATION_DATA *a2)
{
  char v2; // r12
  char v3; // r14
  char v4; // r13
  CAudioSessionManager *v7; // rcx
  char *v8; // rdx
  __int64 v9; // rax
  _RTL_CRITICAL_SECTION *v10; // rbp
  __int64 v11; // r8
  CAudioSessionManager *v12; // rcx
  float *p_fMasterVolume; // r15
  float fMasterVolume; // xmm0_4
  float v15; // xmm1_4
  unsigned int v16; // eax
  SIZE_T v17; // rax
  unsigned __int64 v18; // kr00_8
  float *v19; // rax
  __int64 v20; // rsi
  float *v21; // rbp
  float v22; // xmm0_4
  __int64 v23; // rax
  int v24; // esi
  int v25; // r14d
  int v26; // ecx
  __int64 v27; // rax
  __int64 v28; // rdx
  float v29; // xmm1_4
  int *v31; // [rsp+20h] [rbp-98h]
  __int64 v32; // [rsp+28h] [rbp-90h]
  float *v33; // [rsp+40h] [rbp-78h] BYREF
  __int16 v34; // [rsp+48h] [rbp-70h]
  char *v35; // [rsp+50h] [rbp-68h] BYREF
  __int16 v36; // [rsp+58h] [rbp-60h]
  char v37; // [rsp+C0h] [rbp+8h]
  float *v38; // [rsp+C8h] [rbp+10h]

  v2 = 0;
  v3 = 0;
  v37 = 0;
  v4 = 0;
  v38 = 0LL;
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_q_guid_(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x47u,
      (__int64)&WPP_01ce6cd74873363f9ce517297bff141c_Traceguids,
      (char *)this - 920,
      a2);
    v7 = WPP_GLOBAL_Control;
  }
  v8 = (char *)this - 656;
  v9 = *(_QWORD *)&a2->guidEventContext.Data1 - *((_QWORD *)this - 82);
  if ( *(_QWORD *)&a2->guidEventContext.Data1 == *((_QWORD *)this - 82) )
  {
    v9 = *(_QWORD *)a2->guidEventContext.Data4 - *((_QWORD *)v8 + 1);
  }
  if ( v9 )
  {
    if ( v7 != (CAudioSessionManager *)&WPP_GLOBAL_Control
      && (*((_BYTE *)v7 + 28) & 0x40) != 0
      && *((_BYTE *)v7 + 25) >= 4u )
    {
      WPP_SF_q_guid__guid_(
        *((_QWORD *)v7 + 2),
        (__int64)v8,
        (__int64)&WPP_GLOBAL_Control,
        (char *)this - 920,
        a2,
        (char *)this - 656);
    }
    v10 = (_RTL_CRITICAL_SECTION *)((char *)this - 184);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this - 184));
    v11 = *((unsigned int *)this - 35);
    if ( a2->bMuted == (_DWORD)v11 )
    {
      v12 = WPP_GLOBAL_Control;
    }
    else
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        LODWORD(v32) = a2->bMuted;
        LODWORD(v31) = *((_DWORD *)this - 35);
        WPP_SF_qdd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x4Au,
          (__int64)&WPP_01ce6cd74873363f9ce517297bff141c_Traceguids,
          (char *)this - 920,
          v31,
          v32);
        v12 = WPP_GLOBAL_Control;
      }
      v2 = 1;
      v37 = 1;
    }
    p_fMasterVolume = &a2->fMasterVolume;
    fMasterVolume = a2->fMasterVolume;
    if ( fMasterVolume != *((float *)this - 36) )
    {
      if ( v12 != (CAudioSessionManager *)&WPP_GLOBAL_Control
        && (*((_BYTE *)v12 + 28) & 0x40) != 0
        && *((_BYTE *)v12 + 25) >= 4u )
      {
        v15 = *((float *)this - 36);
        v35 = (char *)this - 144;
        v33 = &a2->fMasterVolume;
        v34 = 4;
        v36 = 4;
        WPP_SF_qgg_HEX__HEX_(
          *((_QWORD *)v12 + 2),
          (__int64)&WPP_GLOBAL_Control,
          v11,
          (char *)this - 920,
          v15,
          fMasterVolume,
          &v35,
          &v33);
        v12 = WPP_GLOBAL_Control;
      }
      v4 = 1;
    }
    v16 = *((_DWORD *)this - 8);
    if ( a2->nChannels == v16 )
    {
      v18 = v16;
      v17 = 4LL * v16;
      if ( !is_mul_ok(v18, 4uLL) )
      {
        v17 = -1LL;
      }
      v19 = (float *)operator new[](v17, (const struct std::nothrow_t *)&std::nothrow);
      v38 = v19;
      if ( v19 && (v20 = 0LL, *((_DWORD *)this - 8)) )
      {
        v21 = v19;
        do
        {
          if ( *p_fMasterVolume == 0.0 )
          {
            v22 = FLOAT_1_0;
          }
          else
          {
            v22 = a2->afChannelVolumes[v20] / *p_fMasterVolume;
          }
          v21[v20] = v22;
          v23 = *((_QWORD *)this - 3);
          if ( v22 == *(float *)(v23 + 4 * v20) )
          {
            v12 = WPP_GLOBAL_Control;
          }
          else
          {
            v12 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              LODWORD(v31) = v20;
              WPP_SF_qdgg(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x4Cu,
                (__int64)&WPP_01ce6cd74873363f9ce517297bff141c_Traceguids,
                (char *)this - 920,
                v31,
                *(float *)(v23 + 4 * v20),
                v22);
              v12 = WPP_GLOBAL_Control;
            }
            v3 = 1;
          }
          v20 = (unsigned int)(v20 + 1);
        }
        while ( (unsigned int)v20 < *((_DWORD *)this - 8) );
        v2 = v37;
        v10 = (_RTL_CRITICAL_SECTION *)((char *)this - 184);
      }
      else
      {
        v12 = WPP_GLOBAL_Control;
      }
    }
    if ( v10 )
    {
      LeaveCriticalSection(v10);
      v12 = WPP_GLOBAL_Control;
    }
    if ( v2 || v4 || v3 )
    {
      if ( v12 != (CAudioSessionManager *)&WPP_GLOBAL_Control
        && (*((_BYTE *)v12 + 28) & 0x40) != 0
        && *((_BYTE *)v12 + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)v12 + 2), 0x4Du, (__int64)&WPP_01ce6cd74873363f9ce517297bff141c_Traceguids);
        v12 = WPP_GLOBAL_Control;
      }
      if ( v3 )
      {
        v24 = 0;
        v25 = 0;
        if ( v12 != (CAudioSessionManager *)&WPP_GLOBAL_Control
          && (*((_BYTE *)v12 + 28) & 0x40) != 0
          && *((_BYTE *)v12 + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)v12 + 2), 0x4Eu, (__int64)&WPP_01ce6cd74873363f9ce517297bff141c_Traceguids);
        }
        EnterCriticalSection(v10);
        v26 = *((_DWORD *)this - 8);
        if ( a2->nChannels == v26 )
        {
          v27 = 0LL;
          if ( v26 )
          {
            do
            {
              v28 = *((_QWORD *)this - 3);
              v29 = v38[v27];
              if ( *(float *)(v28 + 4 * v27) != v29 )
              {
                *(float *)(v28 + 4 * v27) = v29;
                v25 = v27;
              }
              v27 = (unsigned int)(v27 + 1);
            }
            while ( (unsigned int)v27 < *((_DWORD *)this - 8) );
          }
          v24 = 1;
        }
        if ( v10 )
        {
          LeaveCriticalSection(v10);
        }
        if ( v24 )
        {
          CAudioSession::RecalculateSessionVolume((__int64)this - 912, 1LL, (__int64)a2, v25, 1, 0LL);
        }
        v12 = WPP_GLOBAL_Control;
      }
      if ( v2 )
      {
        CAudioSession::SetMute(
          (CPerEndpointVolumeAudioSession *)((char *)this - 920),
          a2->bMuted,
          &EVENTCONTEXT_AUDIOSUBSYSTEM,
          1,
          0LL);
        v12 = WPP_GLOBAL_Control;
      }
      if ( v4 )
      {
        if ( v12 != (CAudioSessionManager *)&WPP_GLOBAL_Control
          && (*((_BYTE *)v12 + 28) & 0x40) != 0
          && *((_BYTE *)v12 + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)v12 + 2), 0x4Fu, (__int64)&WPP_01ce6cd74873363f9ce517297bff141c_Traceguids);
        }
        EnterCriticalSection(v10);
        *((float *)this - 36) = *p_fMasterVolume;
        if ( v10 )
        {
          LeaveCriticalSection(v10);
        }
        CAudioSession::RecalculateSessionVolume((__int64)this - 912, 0LL, (__int64)a2, 0, 1, 0LL);
      }
    }
    operator delete(v38);
  }
  else if ( v7 != (CAudioSessionManager *)&WPP_GLOBAL_Control
         && (*((_BYTE *)v7 + 28) & 0x40) != 0
         && *((_BYTE *)v7 + 25) >= 4u )
  {
    WPP_SF_q(*((_QWORD *)v7 + 2), 0x48u, (__int64)&WPP_01ce6cd74873363f9ce517297bff141c_Traceguids, (char *)this - 920);
  }
  return 0LL;
}
