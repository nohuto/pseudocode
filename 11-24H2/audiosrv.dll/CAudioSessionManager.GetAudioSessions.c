/*
 * XREFs of ?GetAudioSessions@CAudioSessionManager@@UEAAJPEAUIAudioProcess@@PEAKPEAPEAPEAXPEAPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CAudioSessionInstanceId@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBA_NXZ
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?CalculateStaticId@CAppAudioSessionId@@AEAAJXZ
 *     ?CalculateStaticId@CAudioSessionInstanceId@@AEAAJXZ
 *     ?CreateAudioSession@CAudioSessionManager@@QEAAJPEAUIAudioProcess@@AEAVCAudioSessionInstanceId@@KKKPEAPEAVCAudioSession@@@Z
 *     ?Initialize@CAudioEndpointId@@QEAAJPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_d9535dcdb7548fef18ac21c0bf23d41c_::operator()
 *     _lambda_e7a2b3fb80c66b26b9fa382759a6ec05_::operator()
 *     memset_0
 *     WPP_SF_dq
 *     WPP_SF_qd
 *     WPP_SF_qS
 *     WPP_SF_S
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioSessionManager::GetAudioSessions(
        CAudioSessionManager *this,
        struct IAudioProcess *a2,
        unsigned int *a3,
        void ***a4,
        unsigned __int16 ***a5)
{
  struct IAudioProcess *v7; // r14
  int v9; // r12d
  int v10; // r15d
  const unsigned __int16 *v11; // rcx
  __int64 v12; // r8
  int v13; // ebx
  __int64 v14; // rax
  int v15; // eax
  unsigned int v16; // esi
  _QWORD *v17; // rdx
  _QWORD *v18; // rdx
  _QWORD *v19; // rdx
  _QWORD *v20; // rdx
  _QWORD *v21; // rdx
  _RTL_CRITICAL_SECTION *v22; // r12
  SIZE_T v23; // rcx
  void *v24; // rax
  SIZE_T v25; // rcx
  unsigned __int16 **v26; // rax
  __int64 v27; // r8
  _QWORD *v28; // rdi
  _QWORD *v29; // rbx
  unsigned int v30; // eax
  __int64 v31; // r9
  int v32; // ecx
  volatile signed __int32 *v33; // rsi
  unsigned int v34; // r13d
  char *v35; // rax
  volatile signed __int32 *v36; // r14
  int v37; // r13d
  int v38; // eax
  unsigned int v39; // r14d
  int *v40; // r9
  void ***v41; // rdx
  _QWORD *v43; // rdx
  _QWORD *v44; // rdx
  _QWORD *v45; // rdx
  _QWORD *v46; // rdx
  _QWORD *v47; // rdx
  __int64 v48; // rbx
  void *v49; // rbx
  HANDLE ProcessHeap; // rax
  int v51; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID lpMem; // [rsp+48h] [rbp-B8h] BYREF
  struct CAudioSession *v53; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 **v54; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v55; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v56[2]; // [rsp+68h] [rbp-98h] BYREF
  char v57; // [rsp+78h] [rbp-88h]
  _QWORD v58[2]; // [rsp+80h] [rbp-80h] BYREF
  char v59; // [rsp+90h] [rbp-70h]
  __int64 v60; // [rsp+98h] [rbp-68h]
  struct IAudioProcess *v61; // [rsp+A0h] [rbp-60h]
  unsigned int *v62; // [rsp+A8h] [rbp-58h]
  void ***v63; // [rsp+B0h] [rbp-50h]
  unsigned __int16 ***v64; // [rsp+B8h] [rbp-48h]
  __int64 v65; // [rsp+C0h] [rbp-40h] BYREF
  GUID v66; // [rsp+C8h] [rbp-38h] BYREF
  GUID v67; // [rsp+D8h] [rbp-28h]
  __int64 v68; // [rsp+E8h] [rbp-18h]
  int v69; // [rsp+F0h] [rbp-10h]
  int v70; // [rsp+F8h] [rbp-8h]
  int v71; // [rsp+FCh] [rbp-4h]
  int v72; // [rsp+100h] [rbp+0h]
  __int64 v73; // [rsp+108h] [rbp+8h]
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  v63 = a4;
  v62 = a3;
  v7 = a2;
  v61 = a2;
  v64 = a5;
  v9 = (*(__int64 (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)a2 + 48LL))(a2);
  LODWORD(v55) = v9;
  v10 = 0;
  *a4 = 0LL;
  *a5 = 0LL;
  *a3 = 0;
  v53 = 0LL;
  v65 = ((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24;
  *(_QWORD *)&v66.Data1 = ((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24;
  *(_QWORD *)v66.Data4 = ((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24;
  v68 = ((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24;
  v67 = GUID_00000000_0000_0000_0000_000000000000;
  v69 = 0;
  v71 = -1;
  v70 = 0;
  v72 = 0;
  v73 = ((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_qd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Eu,
      (__int64)&WPP_6f181c7b59e83bafd9562847cfe5bc37_Traceguids,
      this,
      v9);
  }
  if ( std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged((__int64)this + 240) )
  {
    v11 = *(const unsigned __int16 **)v11;
  }
  v13 = CAudioEndpointId::Initialize((CAudioEndpointId *)&v65, v11, v12);
  if ( v13 < 0 )
  {
    goto LABEL_5;
  }
  v14 = *(_QWORD *)&GUID_SystemSounds_AudioSessionId.Data1 - *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1;
  if ( *(_QWORD *)&GUID_SystemSounds_AudioSessionId.Data1 == *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1 )
  {
    v14 = *(_QWORD *)GUID_SystemSounds_AudioSessionId.Data4 - *(_QWORD *)GUID_00000000_0000_0000_0000_000000000000.Data4;
  }
  if ( !v14 )
  {
    v13 = -2147024809;
    goto LABEL_76;
  }
  v67 = GUID_SystemSounds_AudioSessionId;
  v69 = 1;
  v13 = CAppAudioSessionId::CalculateStaticId(&v66);
  if ( v13 < 0 )
  {
LABEL_76:
    AudSrvTraceLoggingErrorHelper("CAppAudioSessionId::Initialize", 371, v13);
  }
  if ( v13 < 0
    || (v72 = 1,
        v70 = 0,
        v71 = (*(__int64 (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)v7 + 48LL))(v7),
        v13 = CAudioSessionInstanceId::CalculateStaticId((CAudioSessionInstanceId *)&v65),
        v13 < 0) )
  {
LABEL_5:
    AudSrvTraceLoggingErrorHelper("CAudioSessionInstanceId::Initialize", 911, v13);
  }
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      902LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
      (const char *)(unsigned int)v13);
    CAudioSessionInstanceId::~CAudioSessionInstanceId((CAudioSessionInstanceId *)&v65);
    return (unsigned int)v13;
  }
  v15 = CAudioSessionManager::CreateAudioSession(
          (_RTL_RUN_ONCE *)this,
          v7,
          (struct CAudioSessionInstanceId *)&v65,
          14,
          0,
          0,
          &v53);
  v16 = v15;
  if ( v15 >= 0 )
  {
    v17 = (_QWORD *)(v73 - 24);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v73 - 24 + 16), 0xFFFFFFFF) <= 1 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v17 + 8LL))(*v17);
    }
    v18 = (_QWORD *)(v68 - 24);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v68 - 24 + 16), 0xFFFFFFFF) <= 1 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v18 + 8LL))(*v18);
    }
    v19 = (_QWORD *)(*(_QWORD *)v66.Data4 - 24LL);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)v66.Data4 - 24LL + 16), 0xFFFFFFFF) <= 1 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v19 + 8LL))(*v19);
    }
    v20 = (_QWORD *)(*(_QWORD *)&v66.Data1 - 24LL);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)&v66.Data1 - 24LL + 16), 0xFFFFFFFF) <= 1 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v20 + 8LL))(*v20);
    }
    v21 = (_QWORD *)(v65 - 24);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v65 - 24 + 16), 0xFFFFFFFF) <= 1 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v21 + 8LL))(*v21);
    }
    v22 = (_RTL_CRITICAL_SECTION *)((char *)this + 8);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
    v51 = 0;
    v23 = 8LL * *((_QWORD *)this + 8);
    if ( v23 > 0x40000 )
    {
      lpMem = 0LL;
    }
    else
    {
      v24 = operator new[](v23, (const struct std::nothrow_t *)&std::nothrow);
      lpMem = v24;
      if ( v24 )
      {
        memset_0(v24, 0, 8LL * *((_QWORD *)this + 8));
        v58[0] = &v51;
        v58[1] = &lpMem;
        v59 = 1;
        v25 = 8LL * *((_QWORD *)this + 8);
        if ( v25 > 0x40000 )
        {
          v54 = 0LL;
        }
        else
        {
          v26 = (unsigned __int16 **)operator new[](v25, (const struct std::nothrow_t *)&std::nothrow);
          v54 = v26;
          if ( v26 )
          {
            memset_0(v26, 0, 8LL * *((_QWORD *)this + 8));
            v56[0] = &v51;
            v56[1] = &v54;
            v57 = 1;
            v28 = (_QWORD *)*((_QWORD *)this + 7);
            v29 = (_QWORD *)*v28;
            v30 = v51;
            while ( 1 )
            {
              if ( v29 == v28 )
              {
                v40 = (int *)v62;
                *v62 = v30;
                v41 = v63;
                *v63 = (void **)lpMem;
                *v64 = v54;
                if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
                {
                  WPP_SF_dq(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)v41, v27, *v40, *v41);
                }
                if ( v22 )
                {
                  LeaveCriticalSection(v22);
                }
                if ( v53 )
                {
                  (*(void (__fastcall **)(struct CAudioSession *))(*(_QWORD *)v53 + 16LL))(v53);
                }
                return 0LL;
              }
              v31 = v29[12];
              v32 = *(_DWORD *)(v31 + 708);
              if ( (!v32 || v32 == (_DWORD)v55) && *(_DWORD *)(v31 + 336) != 2 )
              {
                break;
              }
LABEL_50:
              v29 = (_QWORD *)*v29;
            }
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_qS(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x1Fu,
                (__int64)&WPP_6f181c7b59e83bafd9562847cfe5bc37_Traceguids);
            }
            v33 = 0LL;
            v34 = (*(__int64 (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)v7 + 40LL))(v7);
            v60 = v29[12];
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_S(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0xBu,
                (__int64)&WPP_6f181c7b59e83bafd9562847cfe5bc37_Traceguids,
                0LL);
            }
            v35 = (char *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
            v36 = (volatile signed __int32 *)v35;
            if ( v35 )
            {
              *((_DWORD *)v35 + 4) = 1;
              *(_QWORD *)v35 = &CServerAudioSessionControl::`vftable'{for `ISessionInternalEvents'};
              *((_QWORD *)v35 + 1) = &CServerAudioSessionControl::`vftable'{for `CUnknown'};
              *((_DWORD *)v35 + 6) = 0;
              InitializeCriticalSectionEx((LPCRITICAL_SECTION)(v35 + 32), 0, 0);
              *((_QWORD *)v36 + 9) = 0LL;
              *((_DWORD *)v36 + 20) = 0;
              *((_WORD *)v36 + 42) = 0;
              *((_BYTE *)v36 + 86) = 0;
              if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
              {
                WPP_SF_S(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0xAu,
                  (__int64)&WPP_107d044d66f03ac8dbb72b876c94cd4d_Traceguids,
                  0LL);
              }
            }
            else
            {
              v36 = 0LL;
            }
            if ( v36 )
            {
              v37 = (*(__int64 (__fastcall **)(volatile signed __int32 *, _QWORD, _QWORD, __int64))(*(_QWORD *)v36
                                                                                                  + 256LL))(
                      v36,
                      v34,
                      0LL,
                      v60);
              if ( v37 >= 0 )
              {
                if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
                {
                  WPP_SF_qS(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0xCu,
                    (__int64)&WPP_6f181c7b59e83bafd9562847cfe5bc37_Traceguids,
                    v36,
                    0LL);
                }
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 8LL))(v36);
                _InterlockedIncrement(v36 + 6);
                v33 = v36;
                goto LABEL_45;
              }
            }
            else
            {
              v37 = -2147024882;
            }
            AudSrvTraceLoggingErrorHelper("CAudioSessionManager::CreateAudioSessionControl", 430, v37);
LABEL_45:
            if ( v36 )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 16LL))(v36);
            }
            if ( v37 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                965LL,
                (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
                (const char *)(unsigned int)v37);
              if ( v33 )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 16LL))(v33);
              }
              v57 = 0;
              lambda_e7a2b3fb80c66b26b9fa382759a6ec05_::operator()((__int64)v56);
              v59 = 0;
              lambda_d9535dcdb7548fef18ac21c0bf23d41c_::operator()((__int64)v58);
              if ( v22 )
              {
                LeaveCriticalSection(v22);
              }
              if ( v53 )
              {
                (*(void (__fastcall **)(struct CAudioSession *))(*(_QWORD *)v53 + 16LL))(v53);
              }
              return (unsigned int)v37;
            }
            v38 = (*(__int64 (__fastcall **)(volatile signed __int32 *, unsigned __int16 **))(*(_QWORD *)v33 + 120LL))(
                    v33,
                    &v54[v51]);
            v39 = v38;
            if ( v38 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                966LL,
                (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
                (const char *)(unsigned int)v38);
              if ( v33 )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 16LL))(v33);
              }
              v57 = 0;
              lambda_e7a2b3fb80c66b26b9fa382759a6ec05_::operator()((__int64)v56);
              v59 = 0;
              lambda_d9535dcdb7548fef18ac21c0bf23d41c_::operator()((__int64)v58);
              if ( v22 )
              {
                LeaveCriticalSection(v22);
              }
              if ( v53 )
              {
                (*(void (__fastcall **)(struct CAudioSession *))(*(_QWORD *)v53 + 16LL))(v53);
              }
              return v39;
            }
            *((_QWORD *)lpMem + v51) = v33;
            v30 = ++v51;
            v7 = v61;
            goto LABEL_50;
          }
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          930LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
          (const char *)0x8007000ELL);
        if ( v51 > 0 )
        {
          v48 = 0LL;
          do
          {
            v55 = *(_QWORD *)((char *)lpMem + v48);
            wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v55);
            ++v10;
            v48 += 8LL;
          }
          while ( v10 < v51 );
        }
        v49 = lpMem;
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v49);
        if ( this == (CAudioSessionManager *)-8LL )
        {
LABEL_101:
          wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v53);
          return 2147942414LL;
        }
LABEL_100:
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
        goto LABEL_101;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      918LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
      (const char *)0x8007000ELL);
    if ( this == (CAudioSessionManager *)-8LL )
    {
      goto LABEL_101;
    }
    goto LABEL_100;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    909LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
    (const char *)(unsigned int)v15);
  v43 = (_QWORD *)(v73 - 24);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v73 - 24 + 16), 0xFFFFFFFF) <= 1 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v43 + 8LL))(*v43);
  }
  v44 = (_QWORD *)(v68 - 24);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v68 - 24 + 16), 0xFFFFFFFF) <= 1 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v44 + 8LL))(*v44);
  }
  v45 = (_QWORD *)(*(_QWORD *)v66.Data4 - 24LL);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)v66.Data4 - 24LL + 16), 0xFFFFFFFF) <= 1 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v45 + 8LL))(*v45);
  }
  v46 = (_QWORD *)(*(_QWORD *)&v66.Data1 - 24LL);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)&v66.Data1 - 24LL + 16), 0xFFFFFFFF) <= 1 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v46 + 8LL))(*v46);
  }
  v47 = (_QWORD *)(v65 - 24);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v65 - 24 + 16), 0xFFFFFFFF) <= 1 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v47 + 8LL))(*v47);
  }
  if ( v53 )
  {
    (*(void (__fastcall **)(struct CAudioSession *))(*(_QWORD *)v53 + 16LL))(v53);
  }
  return v16;
}
