/*
 * XREFs of ?GetCurrentSession@CAudioSessionManager@@UEAAJPEAUIAudioProcess@@PEBU_GUID@@KKHPEAPEAXPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CAudioSessionInstanceId@@QEAA@XZ
 *     ??1CAudioSessionInstanceId@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBA_NXZ
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?CalculateStaticId@CAppAudioSessionId@@AEAAJXZ
 *     ?CalculateStaticId@CAudioSessionInstanceId@@AEAAJXZ
 *     ?CreateAudioSession@CAudioSessionManager@@QEAAJPEAUIAudioProcess@@AEAVCAudioSessionInstanceId@@KKKPEAPEAVCAudioSession@@@Z
 *     ?Empty@?$CSimpleStringT@G$0A@@ATL@@QEAAXXZ
 *     ?Initialize@CAudioEndpointId@@QEAAJPEBG@Z
 *     ?PrepareWrite2@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 *     ?ToString@CAudioSessionInstanceId@@QEBAJAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memmove_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioSessionManager::GetCurrentSession(
        CAudioSessionManager *this,
        struct IAudioProcess *a2,
        const struct _GUID *a3,
        int a4,
        unsigned int a5,
        int a6,
        void **a7,
        unsigned __int16 **a8)
{
  struct IAudioProcess *v9; // r14
  void **v11; // r12
  __int64 v12; // rbx
  const unsigned __int16 *v13; // rcx
  __int64 v14; // r8
  int v15; // edi
  signed int v16; // r15d
  int v17; // r13d
  char *v18; // r9
  __int64 v19; // rax
  struct IAudioProcess *v20; // rcx
  __int64 v21; // rsi
  _WORD *v22; // rax
  _WORD *v23; // rdx
  __int64 v24; // r8
  __int64 v25; // rcx
  __int16 v26; // ax
  _WORD *v27; // rax
  unsigned int v28; // eax
  CAudioSessionManager *v29; // r15
  struct CAudioSession *v30; // rsi
  __int64 v32; // rax
  __int64 v33; // rax
  char *v34; // rdx
  __int64 v35; // r8
  const void *v36; // r12
  __int64 v37; // rdi
  _DWORD *v38; // r9
  unsigned __int64 v39; // r13
  unsigned __int64 v40; // r14
  __int64 v41; // rcx
  __int64 v42; // rsi
  __int64 (__fastcall *v43)(CAudioSessionManager *, _QWORD, __int64, struct CAudioSession *, void **); // rdi
  unsigned int v44; // eax
  __int64 v45; // r8
  __int64 v46; // rax
  __int64 v47; // rax
  char *v48; // rdx
  __int64 v49; // r8
  const void *v50; // r12
  __int64 v51; // rdi
  __int64 v52; // rsi
  unsigned __int64 v53; // r13
  unsigned __int64 v54; // r14
  __int64 v55; // rcx
  struct CAudioSession *v57; // [rsp+48h] [rbp-A1h] BYREF
  __int64 v58; // [rsp+50h] [rbp-99h] BYREF
  struct IAudioProcess *v59; // [rsp+58h] [rbp-91h]
  unsigned __int16 **v60; // [rsp+60h] [rbp-89h]
  void *v61; // [rsp+68h] [rbp-81h] BYREF
  const struct _GUID *v62; // [rsp+70h] [rbp-79h]
  CAudioSessionManager *v63; // [rsp+78h] [rbp-71h]
  void **v64; // [rsp+80h] [rbp-69h]
  char v65[8]; // [rsp+90h] [rbp-59h] BYREF
  GUID v66; // [rsp+98h] [rbp-51h] BYREF
  struct _GUID v67; // [rsp+A8h] [rbp-41h]
  int v68; // [rsp+C0h] [rbp-29h]
  int v69; // [rsp+C8h] [rbp-21h]
  int v70; // [rsp+CCh] [rbp-1Dh]
  int v71; // [rsp+D0h] [rbp-19h]

  v62 = a3;
  v9 = a2;
  v59 = a2;
  v63 = this;
  v64 = a7;
  v11 = (void **)a8;
  v60 = a8;
  v12 = ((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24;
  v58 = v12;
  CAudioSessionInstanceId::CAudioSessionInstanceId((CAudioSessionInstanceId *)v65);
  v57 = 0LL;
  v61 = 0LL;
  *a8 = 0LL;
  if ( std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged((__int64)this + 240) )
  {
    v13 = *(const unsigned __int16 **)v13;
  }
  v15 = CAudioEndpointId::Initialize((CAudioEndpointId *)v65, v13, v14);
  v16 = -2147024809;
  if ( v15 < 0 )
  {
    goto LABEL_4;
  }
  v17 = a6;
  if ( a6 )
  {
    if ( !a3 )
    {
      goto LABEL_47;
    }
    v32 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1 )
    {
      v32 = *(_QWORD *)a3->Data4 - *(_QWORD *)GUID_00000000_0000_0000_0000_000000000000.Data4;
    }
    if ( !v32 )
    {
LABEL_47:
      v15 = -2147024809;
      goto LABEL_48;
    }
  }
  else if ( !a3 )
  {
    v67 = GUID_00000000_0000_0000_0000_000000000000;
    goto LABEL_51;
  }
  v67 = *a3;
  if ( !a6 )
  {
LABEL_51:
    v33 = (*(__int64 (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)v9 + 72LL))(v9);
    v36 = (const void *)v33;
    if ( !v33 )
    {
      goto LABEL_70;
    }
    v37 = -1LL;
    do
    {
      ++v37;
    }
    while ( *(_WORD *)(v33 + 2 * v37) );
    if ( !(_DWORD)v37 )
    {
LABEL_70:
      ATL::CSimpleStringT<unsigned short,0>::Empty((__int64 *)v66.Data4);
      goto LABEL_76;
    }
    v38 = *(_DWORD **)v66.Data4;
    v39 = *(unsigned int *)(*(_QWORD *)v66.Data4 - 16LL);
    v40 = (v33 - *(_QWORD *)v66.Data4) >> 1;
    v41 = (unsigned int)(1 - *(_DWORD *)(*(_QWORD *)v66.Data4 - 8LL));
    if ( (int)(v41 | (*(_DWORD *)(*(_QWORD *)v66.Data4 - 12LL) - v37)) < 0 )
    {
      ATL::CSimpleStringT<unsigned short,0>::PrepareWrite2((const void **)v66.Data4, v37);
      v38 = *(_DWORD **)v66.Data4;
    }
    v42 = 2LL * (int)v37;
    if ( v40 <= v39 )
    {
      v34 = (char *)v38 + 2 * v40;
      if ( !v42 )
      {
LABEL_73:
        if ( (int)v37 < 0 || (int)v37 > *(v38 - 3) )
        {
          goto LABEL_67;
        }
        *(v38 - 4) = v37;
        *(_WORD *)(v42 + *(_QWORD *)v66.Data4) = 0;
        v9 = v59;
        v17 = a6;
LABEL_76:
        v47 = (*(__int64 (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)v9 + 80LL))(v9);
        v50 = (const void *)v47;
        if ( !v47 )
        {
          goto LABEL_80;
        }
        v51 = -1LL;
        do
        {
          ++v51;
        }
        while ( *(_WORD *)(v47 + 2 * v51) );
        if ( !(_DWORD)v51 )
        {
LABEL_80:
          ATL::CSimpleStringT<unsigned short,0>::Empty((__int64 *)&v66);
          goto LABEL_10;
        }
        v18 = *(char **)&v66.Data1;
        v53 = *(unsigned int *)(*(_QWORD *)&v66.Data1 - 16LL);
        v54 = (v47 - *(_QWORD *)&v66.Data1) >> 1;
        v55 = (unsigned int)(1 - *(_DWORD *)(*(_QWORD *)&v66.Data1 - 8LL));
        if ( (int)(v55 | (*(_DWORD *)(*(_QWORD *)&v66.Data1 - 12LL) - v51)) < 0 )
        {
          ATL::CSimpleStringT<unsigned short,0>::PrepareWrite2((const void **)&v66, v51);
          v18 = *(char **)&v66.Data1;
        }
        v52 = 2LL * (int)v51;
        if ( v54 <= v53 )
        {
          v48 = &v18[2 * v54];
          if ( !v52 )
          {
            goto LABEL_7;
          }
          if ( v18 && v48 )
          {
            memmove_0(v18, v48, 2LL * (int)v51);
            goto LABEL_6;
          }
        }
        else
        {
          if ( !v52 )
          {
            goto LABEL_7;
          }
          if ( v18 )
          {
            memcpy_0(v18, v50, 2LL * (int)v51);
            goto LABEL_6;
          }
        }
        *(_DWORD *)_o__errno(v55, v48, v49) = 22;
        invalid_parameter_noinfo();
LABEL_6:
        v18 = *(char **)&v66.Data1;
LABEL_7:
        if ( (int)v51 >= 0 && (int)v51 <= *((_DWORD *)v18 - 3) )
        {
          *((_DWORD *)v18 - 4) = v51;
          *(_WORD *)(v52 + *(_QWORD *)&v66.Data1) = 0;
          v9 = v59;
          v17 = a6;
LABEL_10:
          v11 = (void **)v60;
          goto LABEL_11;
        }
LABEL_67:
        ATL::AtlThrowImpl(-2147024809);
      }
      if ( v38 && v34 )
      {
        memmove_0(v38, v34, 2LL * (int)v37);
        goto LABEL_72;
      }
    }
    else
    {
      if ( !v42 )
      {
        goto LABEL_73;
      }
      if ( v38 )
      {
        memcpy_0(v38, v36, 2LL * (int)v37);
LABEL_72:
        v38 = *(_DWORD **)v66.Data4;
        goto LABEL_73;
      }
    }
    *(_DWORD *)_o__errno(v41, v34, v35) = 22;
    invalid_parameter_noinfo();
    goto LABEL_72;
  }
LABEL_11:
  v68 = v17;
  v15 = CAppAudioSessionId::CalculateStaticId(&v66);
  if ( v15 < 0 )
  {
LABEL_48:
    AudSrvTraceLoggingErrorHelper("CAppAudioSessionId::Initialize", 371, v15);
  }
  if ( v15 < 0 )
  {
    goto LABEL_4;
  }
  v71 = v17;
  v19 = *(_QWORD *)v9;
  v20 = v9;
  if ( v17 )
  {
    v69 = 0;
  }
  else
  {
    v69 = (*(__int64 (__fastcall **)(struct IAudioProcess *))(v19 + 40))(v9);
    v19 = *(_QWORD *)v9;
    v20 = v9;
  }
  v70 = (*(__int64 (__fastcall **)(struct IAudioProcess *))(v19 + 48))(v20);
  v15 = CAudioSessionInstanceId::CalculateStaticId((CAudioSessionInstanceId *)v65);
  if ( v15 < 0 )
  {
LABEL_4:
    AudSrvTraceLoggingErrorHelper("CAudioSessionInstanceId::Initialize", 911, v15);
    v17 = a6;
  }
  if ( v15 < 0 )
  {
    goto LABEL_31;
  }
  v15 = CAudioSessionInstanceId::ToString((__int64)v65, &v58);
  v12 = v58;
  if ( v15 < 0 )
  {
    goto LABEL_31;
  }
  v21 = (unsigned int)(*(_DWORD *)(v58 - 16) + 1);
  if ( (unsigned __int64)(2 * v21) > 0x40000 )
  {
    *v11 = 0LL;
    goto LABEL_98;
  }
  v22 = operator new[](2 * v21, (const struct std::nothrow_t *)&std::nothrow);
  v23 = v22;
  *v11 = v22;
  if ( !v22 )
  {
LABEL_98:
    v15 = -2147024882;
    goto LABEL_31;
  }
  v24 = 2147483646LL;
  if ( (unsigned __int64)(v21 - 1) > 0x7FFFFFFE )
  {
    v15 = -2147024809;
    if ( v21 )
    {
      *v22 = 0;
      goto LABEL_41;
    }
  }
  else
  {
    v24 = 2147483646 - v21;
    v25 = v12 - (_QWORD)v22;
    do
    {
      if ( !(v24 + v21) )
      {
        break;
      }
      v26 = *(_WORD *)((char *)v23 + v25);
      if ( !v26 )
      {
        break;
      }
      *v23++ = v26;
      --v21;
    }
    while ( v21 );
    v27 = v23 - 1;
    if ( v21 )
    {
      v27 = v23;
    }
    *v27 = 0;
    v16 = v21 == 0 ? 0x8007007A : 0;
  }
  v15 = v16;
  if ( v16 < 0 )
  {
LABEL_41:
    operator delete(*v11);
    *v11 = 0LL;
LABEL_31:
    v30 = v57;
    goto LABEL_32;
  }
  if ( v17 )
  {
    v46 = *(_QWORD *)&v62->Data1 - *(_QWORD *)&GUID_SystemSounds_AudioSessionId.Data1;
    if ( *(_QWORD *)&v62->Data1 == *(_QWORD *)&GUID_SystemSounds_AudioSessionId.Data1 )
    {
      v46 = *(_QWORD *)v62->Data4 - *(_QWORD *)GUID_SystemSounds_AudioSessionId.Data4;
    }
    if ( !v46 )
    {
      a4 |= 4u;
    }
  }
  v28 = (*(__int64 (__fastcall **)(struct IAudioProcess *, _WORD *, __int64, _QWORD))(*(_QWORD *)v9 + 40LL))(
          v9,
          v23,
          v24,
          0LL);
  v29 = v63;
  v15 = CAudioSessionManager::CreateAudioSession(
          (_RTL_RUN_ONCE *)v63,
          v9,
          (struct CAudioSessionInstanceId *)v65,
          a4,
          a5,
          v28,
          &v57);
  if ( v15 < 0 )
  {
    goto LABEL_31;
  }
  v43 = **(__int64 (__fastcall ***)(CAudioSessionManager *, _QWORD, __int64, struct CAudioSession *, void **))v29;
  v44 = (*(__int64 (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)v9 + 40LL))(v9);
  v30 = v57;
  LOBYTE(v45) = 1;
  v15 = v43(v29, v44, v45, v57, &v61);
  if ( v15 >= 0 )
  {
    *v64 = v61;
    goto LABEL_34;
  }
LABEL_32:
  if ( *v11 )
  {
    operator delete(*v11);
    *v11 = 0LL;
  }
LABEL_34:
  if ( v30 )
  {
    (*(void (__fastcall **)(struct CAudioSession *))(*(_QWORD *)v30 + 16LL))(v30);
  }
  if ( v15 < 0 )
  {
    AudSrvTraceLoggingErrorHelper("CAudioSessionManager::GetCurrentSession", 1412, v15);
  }
  CAudioSessionInstanceId::~CAudioSessionInstanceId((CAudioSessionInstanceId *)v65);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v12 - 24 + 16), 0xFFFFFFFF) <= 1 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v12 - 24) + 8LL))(*(_QWORD *)(v12 - 24));
  }
  return (unsigned int)v15;
}
