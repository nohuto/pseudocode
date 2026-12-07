/*
 * XREFs of ?UpdateAudioVolume@CPerEndpointVolumeAudioSession@@EEAAJW4AudioVolumeChangeType@@_NMIPEAM_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetVolumeStrip@CPerEndpointVolumeAudioSession@@AEAAJPEAPEAUIVolumeStrip@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetVolumeAllStreams@CAudioSession@@IEAAXW4AudioVolumeChangeType@@_NMIPEAM_J@Z
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_dg
 */

__int64 __fastcall CPerEndpointVolumeAudioSession::UpdateAudioVolume(
        __int64 a1,
        int a2,
        unsigned __int8 a3,
        float a4,
        unsigned int a5,
        float *a6)
{
  unsigned int v6; // esi
  int VolumeStrip; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rbp
  __int64 v13; // r8
  unsigned int v15; // ebx
  unsigned int v16; // esi
  float *v17; // rdi
  CAudioSessionManager *v18; // rcx
  int v19; // eax
  struct IVolumeStrip *v20[2]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int v22; // [rsp+78h] [rbp+10h] BYREF

  v6 = a3;
  CAudioSession::SetVolumeAllStreams(a1, a2, 0, 1.0, 0, 0LL);
  if ( (unsigned int)(a2 - 2) > 1 )
  {
    v20[0] = 0LL;
    VolumeStrip = CPerEndpointVolumeAudioSession::GetVolumeStrip((const void **)a1, v20);
    v10 = VolumeStrip;
    if ( VolumeStrip < 0 )
    {
      v11 = 4364LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
        (const char *)(unsigned int)VolumeStrip);
      wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)v20);
      return v10;
    }
    v12 = a1 + 264;
    VolumeStrip = (*(__int64 (__fastcall **)(struct IVolumeStrip *, _QWORD, __int64, _QWORD))(*(_QWORD *)v20[0] + 144LL))(
                    v20[0],
                    v6,
                    a1 + 264,
                    0LL);
    v10 = VolumeStrip;
    if ( VolumeStrip < 0 )
    {
      v11 = 4371LL;
      goto LABEL_8;
    }
    v22 = 0;
    VolumeStrip = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 968) + 48LL))(
                    *(_QWORD *)(a1 + 968),
                    &v22);
    v10 = VolumeStrip;
    if ( VolumeStrip < 0 )
    {
      v11 = 4374LL;
      goto LABEL_8;
    }
    v15 = 0;
    v16 = a5;
    if ( a5 )
    {
      v17 = a6;
      v18 = WPP_GLOBAL_Control;
      do
      {
        if ( v18 != (CAudioSessionManager *)&WPP_GLOBAL_Control
          && (*((_DWORD *)v18 + 7) & 0x200000) != 0
          && *((_BYTE *)v18 + 25) >= 4u )
        {
          WPP_SF_dg(
            *((_QWORD *)v18 + 2),
            0x46u,
            (__int64)&WPP_01ce6cd74873363f9ce517297bff141c_Traceguids,
            v15,
            (float)(a4 * *v17));
          v18 = WPP_GLOBAL_Control;
        }
        if ( v15 < v22 )
        {
          v19 = (*(__int64 (__fastcall **)(struct IVolumeStrip *, _QWORD, __int64, __int64, _QWORD))(*(_QWORD *)v20[0] + 96LL))(
                  v20[0],
                  v15,
                  v13,
                  v12,
                  0LL);
          if ( v19 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              4383LL,
              (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
              (const char *)(unsigned int)v19);
          }
          v18 = WPP_GLOBAL_Control;
        }
        ++v15;
        ++v17;
      }
      while ( v15 < v16 );
    }
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)v20);
  }
  return 0LL;
}
