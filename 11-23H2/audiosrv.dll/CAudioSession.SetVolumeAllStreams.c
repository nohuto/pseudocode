/*
 * XREFs of ?SetVolumeAllStreams@CAudioSession@@IEAAXW4AudioVolumeChangeType@@_NMIPEAM_J@Z
 * Callers:
 *     ?UpdateAudioVolume@CPerEndpointVolumeAudioSession@@EEAAJW4AudioVolumeChangeType@@_NMIPEAM_J@Z
 *     ?UpdateAudioVolume@CPerStreamVolumeAudioSession@@EEAAJW4AudioVolumeChangeType@@_NMIPEAM_J@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetPolicyVolumeForStream@CAudioSession@@IEAAXPEAVCAudioStream@@PEAMPEA_J@Z
 *     ?SetPolicyVolume@CAudioStream@@QEAAJM_J_N@Z
 *     ?SetSessionVolume@CAudioStream@@QEAAJMKQEAM_J_N@Z
 *     ?UpdateStreamPriority@CAudioStream@@QEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_q
 *     WPP_SF_qq
 */

// Hidden C++ exception states: #wind=2
void __fastcall CAudioSession::SetVolumeAllStreams(__int64 a1, int a2, char a3, float a4, unsigned int a5, float *a6)
{
  _RTL_CRITICAL_SECTION *v8; // rsi
  CAudioSession *v9; // rcx
  struct CAudioStream **v10; // rbx
  struct CAudioStream **v11; // r12
  char v12; // r13
  char v13; // si
  __int64 v14; // rdi
  int v15; // eax
  wil::details::in1diag3 *v16; // rcx
  int updated; // eax
  __int64 v18; // rdx
  __int64 v19; // [rsp+30h] [rbp-58h] BYREF
  _RTL_CRITICAL_SECTION *v20; // [rsp+38h] [rbp-50h]
  LPCRITICAL_SECTION lpCriticalSection[2]; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  float v23; // [rsp+90h] [rbp+8h] BYREF
  char v24; // [rsp+A0h] [rbp+18h]

  v24 = a3;
  if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x42u, (__int64)&WPP_01ce6cd74873363f9ce517297bff141c_Traceguids, a1);
  }
  (*(void (__fastcall **)(struct IAudioPolicyManager *, LPCRITICAL_SECTION *))(*(_QWORD *)g_PolicyManager + 184LL))(
    g_PolicyManager,
    lpCriticalSection);
  v8 = (_RTL_CRITICAL_SECTION *)(a1 + 64);
  v20 = (_RTL_CRITICAL_SECTION *)(a1 + 64);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 64));
  lpCriticalSection[1] = (LPCRITICAL_SECTION)(a1 + 64);
  v10 = *(struct CAudioStream ***)(a1 + 112);
  v11 = *(struct CAudioStream ***)(a1 + 120);
  if ( v10 != v11 )
  {
    v12 = a5 == 0;
    v13 = v24;
    while ( 1 )
    {
      CAudioSession::GetPolicyVolumeForStream(v9, *v10, &v23, &v19);
      if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_qq(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x43u,
          (__int64)&WPP_01ce6cd74873363f9ce517297bff141c_Traceguids,
          a1,
          *v10);
      }
      if ( a2 == 3 )
      {
        v14 = *((_BYTE *)*v10 + 256) != 0 ? 0x3D0900 : 0;
      }
      else if ( a2 == 4 )
      {
        v14 = *((_BYTE *)*v10 + 256) != 0 ? 0x2710 : 0;
      }
      else
      {
        v14 = v19;
      }
      v15 = CAudioStream::SetPolicyVolume(*v10, v23, v14, v12);
      v16 = retaddr;
      if ( v15 < 0 )
      {
        v18 = 3837LL;
      }
      else
      {
        if ( !a5 )
        {
          goto LABEL_12;
        }
        *((_BYTE *)*v10 + 544) = v13;
        v15 = CAudioStream::SetSessionVolume(*v10, a4, a5, a6, v14);
        v16 = retaddr;
        if ( v15 >= 0 )
        {
          goto LABEL_12;
        }
        v18 = 3845LL;
      }
      wil::details::in1diag3::_Log_Hr(
        v16,
        v18,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
        (const char *)(unsigned int)v15);
LABEL_12:
      updated = CAudioStream::UpdateStreamPriority(*v10);
      v9 = retaddr;
      if ( updated < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          3851LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
          (const char *)(unsigned int)updated);
      }
      if ( ++v10 == v11 )
      {
        v8 = v20;
        break;
      }
    }
  }
  if ( v8 )
  {
    LeaveCriticalSection(v8);
  }
  if ( lpCriticalSection[0] )
  {
    LeaveCriticalSection(lpCriticalSection[0]);
  }
}
