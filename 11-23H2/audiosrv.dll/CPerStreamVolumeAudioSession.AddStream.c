/*
 * XREFs of ?AddStream@CPerStreamVolumeAudioSession@@EEAAJPEAVCAudioStream@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?AddStream@CAudioSession@@UEAAJPEAVCAudioStream@@@Z
 *     ?GetCurrentSessionGain@CAudioSession@@IEAAXPEA_NPEAMPEA_J@Z
 *     ?GetPolicyVolumeForStream@CAudioSession@@IEAAXPEAVCAudioStream@@PEAMPEA_J@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetPolicyVolume@CAudioStream@@QEAAJM_J_N@Z
 *     ?SetSessionVolume@CAudioStream@@QEAAJMKQEAM_J_N@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _freea
 *     memcpy_0
 */

__int64 __fastcall CPerStreamVolumeAudioSession::AddStream(CPerStreamVolumeAudioSession *this, struct CAudioStream *a2)
{
  CAudioSession *v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  _RTL_CRITICAL_SECTION *v7; // r14
  size_t v8; // rcx
  __int64 v9; // rax
  void *v10; // rsp
  int *v11; // rbx
  unsigned int v12; // r15d
  int v13; // eax
  unsigned int v14; // r14d
  int v15; // eax
  unsigned int v16; // esi
  __int64 result; // rax
  int *v18; // rax
  SIZE_T v19; // rax
  LPVOID v20; // rax
  void *v21; // rcx
  unsigned int v22; // r8d
  int *i; // r15
  unsigned int v24; // eax
  size_t v25; // rcx
  __int64 v26; // rax
  void *v27; // rsp
  int *v28; // rax
  __int64 v29; // rdx
  _BYTE v30[32]; // [rsp+0h] [rbp-30h] BYREF
  int v31; // [rsp+30h] [rbp+0h] BYREF
  float v32; // [rsp+34h] [rbp+4h] BYREF
  __int64 v33; // [rsp+38h] [rbp+8h] BYREF
  __int64 v34; // [rsp+40h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+38h]

  *((_QWORD *)a2 + 8) = this;
  LOBYTE(v31) = 0;
  v32 = 1.0;
  CAudioSession::GetCurrentSessionGain(this, (bool *)&v31, &v32, &v33);
  LODWORD(v33) = 1065353216;
  v34 = 0LL;
  CAudioSession::GetPolicyVolumeForStream(v4, a2, (float *)&v33, &v34);
  v5 = CAudioStream::SetPolicyVolume(a2, *(float *)&v33, v34, 0);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2562LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
      (const char *)(unsigned int)v5);
    result = v6;
    goto LABEL_52;
  }
  *((_BYTE *)a2 + 544) = v31;
  v7 = (_RTL_CRITICAL_SECTION *)((char *)this + 736);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 736));
  v8 = (4LL * *((unsigned int *)this + 222) + 16) & -(__int64)(4 * (unsigned __int64)*((unsigned int *)this + 222) < 4 * (unsigned __int64)*((unsigned int *)this + 222) + 16);
  if ( !v8 )
  {
    goto LABEL_48;
  }
  if ( v8 <= 0x400 )
  {
    v9 = v8 + 15;
    if ( v8 + 15 < v8 )
    {
      v9 = 0xFFFFFFFFFFFFFF0LL;
    }
    v10 = alloca(v9 & 0xFFFFFFFFFFFFFFF0uLL);
    v11 = &v31;
    if ( v30 == (_BYTE *)-48LL )
    {
      goto LABEL_48;
    }
    v31 = 52428;
    goto LABEL_8;
  }
  v18 = (int *)malloc(v8);
  v11 = v18;
  if ( v18 )
  {
    *v18 = 56797;
LABEL_8:
    v11 += 4;
  }
  if ( !v11 )
  {
LABEL_48:
    v29 = 2574LL;
    goto LABEL_49;
  }
  memcpy_0(v11, *((const void **)this + 112), 4LL * *((unsigned int *)this + 222));
  if ( !*((_QWORD *)this + 112) || *((_DWORD *)this + 222) < *((_DWORD *)a2 + 24) )
  {
    v19 = 4LL * *((unsigned int *)a2 + 24);
    if ( !is_mul_ok(*((unsigned int *)a2 + 24), 4uLL) )
    {
      v19 = -1LL;
    }
    v20 = operator new[](v19, (const struct std::nothrow_t *)&std::nothrow);
    v21 = (void *)*((_QWORD *)this + 112);
    *((_QWORD *)this + 112) = v20;
    if ( v21 )
    {
      operator delete(v21);
    }
    if ( !*((_QWORD *)this + 112) )
    {
      v16 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2588LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
        (const char *)0x8007000ELL);
      if ( v7 )
      {
        LeaveCriticalSection(v7);
      }
LABEL_27:
      freea(v11);
LABEL_51:
      result = v16;
      goto LABEL_52;
    }
    v22 = 0;
    for ( i = v11; v22 < *((_DWORD *)this + 222); ++v22 )
    {
      *(_DWORD *)(*((_QWORD *)this + 112) + 4LL * v22) = v11[v22];
    }
    while ( 1 )
    {
      v24 = *((_DWORD *)a2 + 24);
      if ( v22 >= v24 )
      {
        break;
      }
      *(_DWORD *)(*((_QWORD *)this + 112) + 4LL * v22++) = 1065353216;
    }
    *((_DWORD *)this + 222) = v24;
    v25 = (4LL * v24 + 16) & -(__int64)(4 * (unsigned __int64)v24 < 4 * (unsigned __int64)v24 + 16);
    if ( !v25 )
    {
      v11 = 0LL;
      goto LABEL_43;
    }
    if ( v25 > 0x400 )
    {
      v28 = (int *)malloc(v25);
      v11 = v28;
      if ( !v28 )
      {
LABEL_43:
        freea(i);
        if ( v11 )
        {
          memcpy_0(v11, *((const void **)this + 112), 4LL * *((unsigned int *)this + 222));
          goto LABEL_12;
        }
        v29 = 2610LL;
LABEL_49:
        v16 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v29,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
          (const char *)0x8007000ELL);
        if ( v7 )
        {
          LeaveCriticalSection(v7);
        }
        goto LABEL_51;
      }
      *v28 = 56797;
    }
    else
    {
      v26 = v25 + 15;
      if ( v25 + 15 < v25 )
      {
        v26 = 0xFFFFFFFFFFFFFF0LL;
      }
      v27 = alloca(v26 & 0xFFFFFFFFFFFFFFF0uLL);
      v11 = &v31;
      if ( v30 == (_BYTE *)-48LL )
      {
        goto LABEL_43;
      }
      v31 = 52428;
    }
    v11 += 4;
    goto LABEL_43;
  }
LABEL_12:
  v12 = *((_DWORD *)this + 222);
  if ( this != (CPerStreamVolumeAudioSession *)-736LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 736));
  }
  v13 = CAudioStream::SetSessionVolume(a2, v32, v12, (float *const)v11, 0LL);
  v14 = v13;
  if ( v13 >= 0 )
  {
    v15 = CAudioSession::AddStream(this, a2);
    v16 = v15;
    if ( v15 >= 0 )
    {
      freea(v11);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2625LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
      (const char *)(unsigned int)v15);
    goto LABEL_27;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2623LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
    (const char *)(unsigned int)v13);
  freea(v11);
  result = v14;
LABEL_52:
  *((_QWORD *)a2 + 8) = 0LL;
  return result;
}
