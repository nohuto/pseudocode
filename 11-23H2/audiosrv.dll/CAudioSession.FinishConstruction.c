/*
 * XREFs of ?FinishConstruction@CAudioSession@@UEAAJPEAVCAudioSessionManager@@PEAUIAudioProcess@@AEAVCAudioSessionInstanceId@@KKKU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Emplace_reallocate@V?$com_ptr_t@UIAudioProcess@@Uerr_returncode_policy@wil@@@wil@@@?$vector@V?$com_ptr_t@UIAudioProcess@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIAudioProcess@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAAPEAV?$com_ptr_t@UIAudioProcess@@Uerr_returncode_policy@wil@@@wil@@QEAV23@$$QEAV23@@Z
 *     ??0?$com_ptr_t@UIAudioProcess@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAUIAudioProcess@@@Z
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV01@PEBD@Z
 *     ?Copy@CAudioSessionInstanceId@@QEAAJAEBV1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z
 *     ?StartInactiveTimer@CAudioSession@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioSession::FinishConstruction(
        CAudioSession *this,
        struct CAudioSessionManager *a2,
        struct IAudioProcess *a3,
        char **a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        struct _GUID *a8)
{
  __int64 *v12; // rdx
  int v13; // eax
  unsigned int v14; // esi
  int v15; // eax
  __int64 v16; // rsi
  __int64 v17; // rax
  __int64 v18; // rax
  unsigned __int32 v19; // eax
  unsigned __int32 v20; // eax
  HRESULT v21; // eax
  unsigned __int32 v22; // esi
  int v23; // eax
  unsigned int v24; // esi
  int v25; // eax
  unsigned int v26; // esi
  __int64 v28; // rax
  __int64 v29[11]; // [rsp+20h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v29[1] = (__int64)this;
  v29[2] = (__int64)a3;
  *((_QWORD *)this + 53) = a2;
  wil::com_ptr_t<IAudioProcess,wil::err_returncode_policy>::com_ptr_t<IAudioProcess,wil::err_returncode_policy>(
    v29,
    (__int64)a3);
  v12 = (__int64 *)*((_QWORD *)this + 89);
  if ( v12 == *((__int64 **)this + 90) )
  {
    std::vector<wil::com_ptr_t<IAudioProcess,wil::err_returncode_policy>>::_Emplace_reallocate<wil::com_ptr_t<IAudioProcess,wil::err_returncode_policy>>(
      (__int64 **)this + 88,
      v12,
      v29);
  }
  else
  {
    v28 = v29[0];
    v29[0] = 0LL;
    *v12 = v28;
    *((_QWORD *)this + 89) += 8LL;
  }
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(v29);
  *((_BYTE *)this + 728) = (*(unsigned int (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)a3 + 96LL))(a3) != 0;
  v13 = CAudioSessionInstanceId::Copy((const void **)this + 73, a4);
  v14 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1952LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
      (const char *)(unsigned int)v13);
    return v14;
  }
  v15 = (*(__int64 (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)a3 + 40LL))(a3);
  *((_QWORD *)this + 108) = *((_QWORD *)this + 82);
  *((_DWORD *)this + 218) = v15;
  *((_BYTE *)this + 231) = a5 & 1;
  if ( (a5 & 1) != 0 )
  {
    *((_DWORD *)this + 60) = 2000;
  }
  if ( (a5 & 4) != 0 )
  {
    v16 = -1LL;
    v17 = -1LL;
    do
    {
      ++v17;
    }
    while ( aSystemrootSyst_0[v17] );
    ATL::CSimpleStringT<unsigned short,0>::SetString(
      (const void **)this + 31,
      (char *)L"@%SystemRoot%\\System32\\AudioSrv.Dll,-202",
      (unsigned int)v17);
    do
    {
      ++v16;
    }
    while ( aSystemrootSyst[v16] );
    ATL::CSimpleStringT<unsigned short,0>::SetString(
      (const void **)this + 32,
      (char *)L"@%SystemRoot%\\System32\\AudioSrv.Dll,-203",
      (unsigned int)v16);
    *((_BYTE *)this + 230) = 1;
    *((_DWORD *)this + 60) = 5000;
  }
  else
  {
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::operator=((const void **)this + 31);
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::operator=((const void **)this + 32);
  }
  *((_DWORD *)this + 102) = (a5 >> 5) & 1;
  *((_DWORD *)this + 58) = a6;
  *((_DWORD *)this + 59) = a5;
  *((_DWORD *)this + 51) = a7;
  v18 = *(_QWORD *)&a8->Data1 - *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1;
  if ( *(_QWORD *)&a8->Data1 == *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1 )
  {
    v18 = *(_QWORD *)a8->Data4 - *(_QWORD *)GUID_00000000_0000_0000_0000_000000000000.Data4;
  }
  if ( v18 )
  {
    *(struct _GUID *)((char *)this + 212) = *a8;
    *((_BYTE *)this + 228) = 1;
  }
  else
  {
    v19 = UuidCreate((UUID *)((char *)this + 212));
    if ( v19 )
    {
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               2000LL,
               (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
               (const char *)v19);
    }
  }
  v20 = UuidCreate((UUID *)((char *)this + 264));
  if ( v20 )
  {
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             2009LL,
             (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
             (const char *)v20);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 736));
  *((_DWORD *)this + 194) = 1065353216;
  if ( this != (CAudioSession *)-736LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 736));
  }
  v21 = PSCreateMemoryPropertyStore(&IID_IPropertyStore, (void **)this + 52);
  v22 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2016LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
      (const char *)(unsigned int)v21);
    return v22;
  }
  else
  {
    v23 = (*(__int64 (__fastcall **)(CAudioSession *, _QWORD))(*(_QWORD *)this + 176LL))(this, a5);
    v24 = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2018LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
        (const char *)(unsigned int)v23);
      return v24;
    }
    else
    {
      v25 = (*(__int64 (__fastcall **)(struct IAudioProcess *, char *))(*(_QWORD *)a3 + 24LL))(a3, (char *)this + 8);
      v26 = v25;
      if ( v25 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2021LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
          (const char *)(unsigned int)v25);
        return v26;
      }
      else
      {
        CAudioSession::StartInactiveTimer((PTP_TIMER **)this);
        return 0LL;
      }
    }
  }
}
