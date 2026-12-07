/*
 * XREFs of ?LoadEndpointVolumeInformation@CPerEndpointVolumeAudioSession@@AEAAJPEBGPEAUIVolumeStrip@@@Z
 * Callers:
 *     ?GetVolumeStrip@CPerEndpointVolumeAudioSession@@AEAAJPEAPEAUIVolumeStrip@@@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?reset@?$unique_ptr@MU?$function_deleter@P6AXPEAX@Z$1?_freea@@YAX0@Z@wil@@@wistd@@QEAAXPEAM@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetMute@CAudioSession@@UEAAJHPEBU_GUID@@HPEAH@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_dg
 *     WPP_SF_g
 */

__int64 __fastcall CPerEndpointVolumeAudioSession::LoadEndpointVolumeInformation(
        _RTL_CRITICAL_SECTION *this,
        const unsigned __int16 *a2,
        struct IVolumeStrip *a3)
{
  unsigned int v5; // edi
  int v6; // esi
  __int64 v7; // rdx
  size_t v9; // rcx
  __int64 v10; // rax
  void *v11; // rsp
  unsigned int *v12; // rsi
  unsigned int *v13; // rax
  unsigned int i; // r15d
  int v15; // eax
  unsigned int v16; // r12d
  __int64 v17; // r8
  float v18; // xmm0_4
  unsigned int v19; // eax
  SIZE_T v20; // rax
  unsigned __int64 v21; // kr00_8
  _RTL_CRITICAL_SECTION_DEBUG *v22; // rax
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rcx
  PRTL_CRITICAL_SECTION_DEBUG v24; // rdx
  float v25; // xmm6_4
  __int64 v26; // r8
  float v27; // xmm0_4
  unsigned int SpinCount; // eax
  __int64 v29; // [rsp+0h] [rbp-30h] BYREF
  unsigned int v30; // [rsp+30h] [rbp+0h] BYREF
  int v31; // [rsp+34h] [rbp+4h] BYREF
  float v32; // [rsp+38h] [rbp+8h] BYREF
  unsigned int *v33; // [rsp+40h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v34; // [rsp+48h] [rbp+18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+58h]

  v5 = 0;
  v30 = 0;
  v6 = (*(__int64 (__fastcall **)(struct IVolumeStrip *, unsigned int *))(*(_QWORD *)a3 + 48LL))(a3, &v30);
  if ( v6 < 0 )
  {
    v7 = 2037LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  v31 = 0;
  v6 = (*(__int64 (__fastcall **)(struct IVolumeStrip *, int *))(*(_QWORD *)a3 + 152LL))(a3, &v31);
  if ( v6 < 0 )
  {
    v7 = 2041LL;
    goto LABEL_3;
  }
  v6 = CAudioSession::SetMute(this, v31, &EVENTCONTEXT_AUDIOSUBSYSTEM, 1, 0LL);
  if ( v6 < 0 )
  {
    v7 = 2043LL;
    goto LABEL_3;
  }
  v32 = 0.0;
  v6 = (*(__int64 (__fastcall **)(struct IVolumeStrip *, float *))(*(_QWORD *)a3 + 80LL))(a3, &v32);
  if ( v6 < 0 )
  {
    v7 = 2047LL;
    goto LABEL_3;
  }
  v9 = (4LL * v30 + 16) & -(__int64)(4 * (unsigned __int64)v30 < 4 * (unsigned __int64)v30 + 16);
  if ( !v9 )
  {
    v33 = 0LL;
    goto LABEL_47;
  }
  if ( v9 > 0x400 )
  {
    v13 = (unsigned int *)malloc(v9);
    v12 = v13;
    if ( !v13 )
    {
      goto LABEL_19;
    }
    *v13 = 56797;
    goto LABEL_18;
  }
  v10 = v9 + 15;
  if ( v9 + 15 < v9 )
  {
    v10 = 0xFFFFFFFFFFFFFF0LL;
  }
  v11 = alloca(v10 & 0xFFFFFFFFFFFFFFF0uLL);
  v12 = &v30;
  if ( &v29 != (__int64 *)-48LL )
  {
    v30 = 52428;
LABEL_18:
    v12 += 4;
  }
LABEL_19:
  v33 = v12;
  if ( !v12 )
  {
LABEL_47:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2050LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
      (const char *)0x8007000ELL);
    wistd::unique_ptr<float,wil::function_deleter<void (*)(void *),&void _freea(void *)>>::reset((__int64 *)&v33, 0LL);
    return 2147942414LL;
  }
  for ( i = 0; i < v30; ++i )
  {
    v15 = (*(__int64 (__fastcall **)(struct IVolumeStrip *, _QWORD, unsigned int *))(*(_QWORD *)a3 + 112LL))(
            a3,
            i,
            &v12[i]);
    v16 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2054LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
        (const char *)(unsigned int)v15);
LABEL_45:
      wistd::unique_ptr<float,wil::function_deleter<void (*)(void *),&void _freea(void *)>>::reset((__int64 *)&v33, 0LL);
      return v16;
    }
  }
  EnterCriticalSection(this + 20);
  v34 = this + 20;
  v18 = v32;
  *(float *)&this[21].DebugInfo = v32;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_g(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x25u, v17, v18);
  }
  v19 = v30;
  LODWORD(this[23].SpinCount) = v30;
  v21 = v19;
  v20 = 4LL * v19;
  if ( !is_mul_ok(v21, 4uLL) )
  {
    v20 = -1LL;
  }
  v22 = (_RTL_CRITICAL_SECTION_DEBUG *)operator new[](v20, (const struct std::nothrow_t *)&std::nothrow);
  DebugInfo = this[24].DebugInfo;
  this[24].DebugInfo = v22;
  if ( DebugInfo )
  {
    operator delete(DebugInfo);
  }
  v24 = this[24].DebugInfo;
  if ( !v24 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2067LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
      (const char *)0x8007000ELL);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v34);
    v16 = -2147024882;
    goto LABEL_45;
  }
  v25 = 0.0;
  LODWORD(v26) = 0;
  if ( LODWORD(this[23].SpinCount) )
  {
    do
    {
      *((_DWORD *)&v24->Type + (unsigned int)v26) = v12[(unsigned int)v26];
      v24 = this[24].DebugInfo;
      v27 = fmaxf(*((float *)&v24->Type + (unsigned int)v26), v25);
      v25 = v27;
      v26 = (unsigned int)(v26 + 1);
      SpinCount = this[23].SpinCount;
    }
    while ( (unsigned int)v26 < SpinCount );
    if ( v27 > 0.0 && SpinCount )
    {
      do
      {
        *((float *)&this[24].DebugInfo->Type + v5) = *((float *)&this[24].DebugInfo->Type + v5) / v27;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_dg(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x26u, v26, v5, *((float *)&this[24].DebugInfo->Type + v5));
        }
        ++v5;
      }
      while ( v5 < LODWORD(this[23].SpinCount) );
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v34);
  wistd::unique_ptr<float,wil::function_deleter<void (*)(void *),&void _freea(void *)>>::reset((__int64 *)&v33, 0LL);
  return 0LL;
}
