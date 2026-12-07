/*
 * XREFs of ?LoadEndpointVolumeInformation@CPerEndpointVolumeAudioSession@@AEAAJPEBGPEAUIVolumeStrip@@@Z
 * Callers:
 *     ?GetVolumeStrip@CPerEndpointVolumeAudioSession@@AEAAJPEAPEAUIVolumeStrip@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetMute@CAudioSession@@UEAAJHPEBU_GUID@@HPEAH@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _freea
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_dg
 *     WPP_SF_g
 */

__int64 __fastcall CPerEndpointVolumeAudioSession::LoadEndpointVolumeInformation(
        CPerEndpointVolumeAudioSession *this,
        const unsigned __int16 *a2,
        struct IVolumeStrip *a3)
{
  int v5; // ebx
  __int64 v6; // rdx
  size_t v8; // rcx
  __int64 v9; // rax
  void *v10; // rsp
  unsigned int *v11; // rbx
  unsigned int *v12; // rax
  __int64 v13; // rsi
  int v14; // eax
  unsigned int v15; // r15d
  float v16; // xmm0_4
  unsigned int v17; // eax
  SIZE_T v18; // rax
  unsigned __int64 v19; // kr00_8
  LPVOID v20; // rax
  void *v21; // rcx
  __int64 v22; // rdx
  float v23; // xmm6_4
  __int64 v24; // r8
  float v25; // xmm0_4
  unsigned int v26; // eax
  __int64 v27; // r14
  __int64 v28; // [rsp+0h] [rbp-30h] BYREF
  unsigned int v29; // [rsp+30h] [rbp+0h] BYREF
  int v30; // [rsp+34h] [rbp+4h] BYREF
  float v31; // [rsp+38h] [rbp+8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+48h]

  v29 = 0;
  v5 = (*(__int64 (__fastcall **)(struct IVolumeStrip *, unsigned int *))(*(_QWORD *)a3 + 48LL))(a3, &v29);
  if ( v5 < 0 )
  {
    v6 = 1767LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  v30 = 0;
  v5 = (*(__int64 (__fastcall **)(struct IVolumeStrip *, int *))(*(_QWORD *)a3 + 152LL))(a3, &v30);
  if ( v5 < 0 )
  {
    v6 = 1771LL;
    goto LABEL_3;
  }
  v5 = CAudioSession::SetMute(this, v30, &EVENTCONTEXT_AUDIOSUBSYSTEM, 1, 0LL);
  if ( v5 < 0 )
  {
    v6 = 1773LL;
    goto LABEL_3;
  }
  v5 = (*(__int64 (__fastcall **)(struct IVolumeStrip *, float *))(*(_QWORD *)a3 + 80LL))(a3, &v31);
  if ( v5 < 0 )
  {
    v6 = 1777LL;
    goto LABEL_3;
  }
  v8 = (4LL * v29 + 16) & -(__int64)(4 * (unsigned __int64)v29 < 4 * (unsigned __int64)v29 + 16);
  if ( !v8 )
  {
    goto LABEL_49;
  }
  if ( v8 > 0x400 )
  {
    v12 = (unsigned int *)malloc(v8);
    v11 = v12;
    if ( !v12 )
    {
      goto LABEL_19;
    }
    *v12 = 56797;
  }
  else
  {
    v9 = v8 + 15;
    if ( v8 + 15 < v8 )
    {
      v9 = 0xFFFFFFFFFFFFFF0LL;
    }
    v10 = alloca(v9 & 0xFFFFFFFFFFFFFFF0uLL);
    v11 = &v29;
    if ( &v28 == (__int64 *)-48LL )
    {
      goto LABEL_49;
    }
    v29 = 52428;
  }
  v11 += 4;
LABEL_19:
  if ( !v11 )
  {
LABEL_49:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1780LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
  v13 = 0LL;
  if ( v29 )
  {
    while ( 1 )
    {
      v14 = (*(__int64 (__fastcall **)(struct IVolumeStrip *, _QWORD, unsigned int *))(*(_QWORD *)a3 + 112LL))(
              a3,
              (unsigned int)v13,
              &v11[v13]);
      v15 = v14;
      if ( v14 < 0 )
      {
        break;
      }
      v13 = (unsigned int)(v13 + 1);
      if ( (unsigned int)v13 >= v29 )
      {
        goto LABEL_23;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1784LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
      (const char *)(unsigned int)v14);
    goto LABEL_48;
  }
LABEL_23:
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 736));
  v16 = v31;
  *((float *)this + 194) = v31;
  if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_g(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x25u, (__int64)&WPP_01ce6cd74873363f9ce517297bff141c_Traceguids, v16);
  }
  v17 = v29;
  *((_DWORD *)this + 222) = v29;
  v19 = v17;
  v18 = 4LL * v17;
  if ( !is_mul_ok(v19, 4uLL) )
  {
    v18 = -1LL;
  }
  v20 = operator new[](v18, (const struct std::nothrow_t *)&std::nothrow);
  v21 = (void *)*((_QWORD *)this + 112);
  *((_QWORD *)this + 112) = v20;
  if ( v21 )
  {
    operator delete(v21);
  }
  v22 = *((_QWORD *)this + 112);
  if ( !v22 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1797LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
      (const char *)0x8007000ELL);
    if ( this != (CPerEndpointVolumeAudioSession *)-736LL )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 736));
    }
    v15 = -2147024882;
LABEL_48:
    freea(v11);
    return v15;
  }
  v23 = 0.0;
  v24 = 0LL;
  if ( *((_DWORD *)this + 222) )
  {
    do
    {
      *(_DWORD *)(v22 + 4 * v24) = v11[v24];
      v22 = *((_QWORD *)this + 112);
      v25 = fmaxf(*(float *)(v22 + 4 * v24), v23);
      v23 = v25;
      v24 = (unsigned int)(v24 + 1);
      v26 = *((_DWORD *)this + 222);
    }
    while ( (unsigned int)v24 < v26 );
    if ( v25 > 0.0 )
    {
      v27 = 0LL;
      if ( v26 )
      {
        do
        {
          *(float *)(*((_QWORD *)this + 112) + 4 * v27) = *(float *)(*((_QWORD *)this + 112) + 4 * v27) / v25;
          if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_dg(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x26u,
              (__int64)&WPP_01ce6cd74873363f9ce517297bff141c_Traceguids,
              v27,
              *(float *)(*((_QWORD *)this + 112) + 4 * v27));
          }
          v27 = (unsigned int)(v27 + 1);
        }
        while ( (unsigned int)v27 < *((_DWORD *)this + 222) );
      }
    }
  }
  if ( this != (CPerEndpointVolumeAudioSession *)-736LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 736));
  }
  freea(v11);
  return 0LL;
}
