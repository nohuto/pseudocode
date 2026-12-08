/*
 * XREFs of ?PersistSessionConfiguration@CPerStreamVolumeAudioSession@@AEAAJXZ
 * Callers:
 *     ?LastClientReferenceRemoved@CPerStreamVolumeAudioSession@@EEAAJXZ
 *     ?NewState@CPerStreamVolumeAudioSession@@EEAAXW4_AudioSessionState@@@Z
 *     std::_Func_impl_no_alloc__lambda_b1c6128deb27ed0ecb75fa10d5bf55c2__void_::_Do_call
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperArray@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperArray@$03@@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Create@?$CComSafeArray@M$03@ATL@@QEAAJKJ@Z
 *     ?Destroy@?$CComSafeArray@M$03@ATL@@QEAAJXZ
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?Release@CStringData@ATL@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetAt@?$CComSafeArray@M$03@ATL@@QEAAJJAEBMH@Z
 *     ?ToPersistedString@CAudioSessionInstanceId@@QEBAJAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@H@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPerStreamVolumeAudioSession::PersistSessionConfiguration(CPerStreamVolumeAudioSession *this)
{
  int v3; // eax
  unsigned int v4; // ebx
  _DWORD *v5; // rcx
  SAFEARRAY *v6; // rbx
  int v7; // eax
  ULONG v8; // edx
  int v9; // r15d
  _DWORD *v10; // rcx
  bool v11; // zf
  _DWORD *v12; // rcx
  int v13; // eax
  int v14; // eax
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  HRESULT v19; // eax
  unsigned __int32 v20; // r15d
  int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  PROPVARIANT v28; // [rsp+30h] [rbp-30h] BYREF
  __int128 v29; // [rsp+48h] [rbp-18h] BYREF
  __int64 v30; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  SAFEARRAY *v32; // [rsp+A0h] [rbp+40h] BYREF
  SAFEARRAY *v33; // [rsp+A8h] [rbp+48h] BYREF

  if ( !*((_QWORD *)this + 124) || !*((_BYTE *)this + 984) || !_InterlockedExchange((volatile __int32 *)this + 260, 0) )
  {
    return 0LL;
  }
  v32 = (SAFEARRAY *)(((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24);
  v3 = CAudioSessionInstanceId::ToPersistedString((char **)this + 81, (const void **)&v32, 1);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v29 = 0LL;
    v30 = 0LL;
    LOWORD(v29) = 4;
    EnterCriticalSection((LPCRITICAL_SECTION)this + 20);
    DWORD2(v29) = *((_DWORD *)this + 210);
    if ( this != (CPerStreamVolumeAudioSession *)-800LL )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)this + 20);
    }
    v5 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
    v6 = v32;
    if ( *v5 > 4u && tlgKeywordOn((__int64)v5, 2LL) )
    {
      LODWORD(v32) = DWORD2(v29);
      v33 = v6;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        v16,
        byte_1801A363A,
        v17,
        v18,
        (const WCHAR **)&v33,
        (__int64)&v32);
    }
    v7 = (*(__int64 (__fastcall **)(_QWORD, void *, __int128 *))(**((_QWORD **)this + 124) + 48LL))(
           *((_QWORD *)this + 124),
           &PKEY_AudioSession_MasterVolume,
           &v29);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4499LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
        (const char *)(unsigned int)v7);
    }
    v33 = 0LL;
    EnterCriticalSection((LPCRITICAL_SECTION)this + 20);
    v8 = *((_DWORD *)this + 238);
    if ( v8 )
    {
      v19 = ATL::CComSafeArray<float,4>::Create(&v33, v8);
      if ( v19 >= 0 )
      {
        v20 = 0;
        if ( *((_DWORD *)this + 238) )
        {
          while ( 1 )
          {
            LODWORD(v32) = *(_DWORD *)(*((_QWORD *)this + 120) + 4LL * v20);
            v21 = ATL::CComSafeArray<float,4>::SetAt(&v33, v20, &v32);
            if ( v21 < 0 )
            {
              break;
            }
            if ( ++v20 >= *((_DWORD *)this + 238) )
            {
              goto LABEL_12;
            }
          }
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            4518LL,
            (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
            (const char *)(unsigned int)v21);
          v9 = 0;
          goto LABEL_13;
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          4514LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
          (const char *)(unsigned int)v19);
      }
    }
LABEL_12:
    v9 = *((_DWORD *)this + 238);
LABEL_13:
    v10 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
    if ( *v10 > 4u && tlgKeywordOn((__int64)v10, 2LL) )
    {
      *(_QWORD *)&v28.vt = *((_QWORD *)this + 120);
      v28.iVal = *((_WORD *)this + 476);
      v32 = v6;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperArray<4>>(
        v22,
        byte_1801A35D2,
        v23,
        v24,
        (const WCHAR **)&v32,
        &v28);
    }
    if ( this != (CPerStreamVolumeAudioSession *)-800LL )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)this + 20);
    }
    if ( v9 )
    {
      *(_QWORD *)&v29 = 8196LL;
      v30 = 0LL;
      *((_QWORD *)&v29 + 1) = v33;
      v15 = (*(__int64 (__fastcall **)(_QWORD, void *, __int128 *))(**((_QWORD **)this + 124) + 48LL))(
              *((_QWORD *)this + 124),
              &PKEY_AudioSession_ChannelVolume,
              &v29);
      if ( v15 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          4541LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
          (const char *)(unsigned int)v15);
      }
    }
    ATL::CComSafeArray<float,4>::Destroy(&v33);
    memset(&v28, 0, sizeof(v28));
    v28.vt = 11;
    EnterCriticalSection((LPCRITICAL_SECTION)this + 20);
    v11 = *((_DWORD *)this + 211) == 0;
    v28.iVal = -1;
    if ( v11 )
    {
      v28.iVal = 0;
    }
    if ( this != (CPerStreamVolumeAudioSession *)-800LL )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)this + 20);
    }
    v12 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
    if ( *v12 > 4u && tlgKeywordOn((__int64)v12, 2LL) )
    {
      LOBYTE(v32) = v28.iVal == 0xFFFF;
      v33 = v6;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>>(
        v25,
        byte_1801A357C,
        v26,
        v27,
        (const WCHAR **)&v33,
        (__int64)&v32);
    }
    v13 = (*(__int64 (__fastcall **)(_QWORD, void *, PROPVARIANT *))(**((_QWORD **)this + 124) + 48LL))(
            *((_QWORD *)this + 124),
            &PKEY_AudioSession_Mute,
            &v28);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4564LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
        (const char *)(unsigned int)v13);
    }
    v14 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 124) + 56LL))(*((_QWORD *)this + 124));
    if ( v14 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4567LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
        (const char *)(unsigned int)v14);
    }
    ATL::CStringData::Release((ATL::CStringData *)&v6[-1].cLocks);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    4478LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
    (const char *)(unsigned int)v3);
  ATL::CStringData::Release((ATL::CStringData *)&v32[-1].cLocks);
  return v4;
}
