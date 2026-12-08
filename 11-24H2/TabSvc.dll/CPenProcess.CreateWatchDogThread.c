/*
 * XREFs of ?CreateWatchDogThread@CPenProcess@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NXZ
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 *     WPP_SF_s
 */

void __fastcall CPenProcess::CreateWatchDogThread(CPenProcess *this)
{
  __int64 v2; // rcx
  const BYTE *v3; // r8
  __int64 v4; // r9
  void *v5; // rcx
  HANDLE EventW; // rax
  HANDLE Thread; // rax
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  const char *v11; // [rsp+60h] [rbp+8h] BYREF
  const BYTE *ThreadId; // [rsp+68h] [rbp+10h] BYREF
  const BYTE *v13; // [rsp+70h] [rbp+18h] BYREF

  if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
  {
    LODWORD(v11) = *((_DWORD *)this + 275);
    v13 = (const BYTE *)this + 574;
    ThreadId = v3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
      v2,
      byte_180044B34,
      (__int64)v3,
      v4,
      &v13,
      &ThreadId,
      (__int64)&v11);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl)
    || (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 16LL))(*((_QWORD *)this + 2)) )
  {
    v5 = (void *)*((_QWORD *)this + 139);
    if ( !v5 || WaitForSingleObject(v5, 0) != 258 )
    {
      SH<void *,SH_HANDLE>::Reset((void **)this + 139);
      SH<void *,SH_HANDLE>::Reset((void **)this + 140);
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      *((_QWORD *)this + 140) = EventW;
      if ( EventW )
      {
        Thread = CreateThread(0LL, 0LL, (LPTHREAD_START_ROUTINE)CPenProcess::StaticWatchDogThreadProc, this, 0, 0LL);
        *((_QWORD *)this + 139) = Thread;
        if ( !Thread )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
          {
            WPP_SF_s(
              WPP_GLOBAL_Control->Logger,
              0x26u,
              (__int64)&WPP_f886ffadde3a3e0cab7bc46efaff0626_Traceguids,
              "PENSERVICE_CPenProcess::CreateWatchDogThread");
          }
          if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
          {
            v11 = "Thread creation failed.";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
              v8,
              byte_180044C86,
              v9,
              v10,
              (const unsigned __int16 **)&v11);
          }
          SH<void *,SH_HANDLE>::Reset((void **)this + 140);
        }
      }
    }
  }
}
