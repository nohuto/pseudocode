/*
 * XREFs of ?Stop@StorePolicyActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXJI@Z @ 0x180223A18
 * Callers:
 *     ?GetStorePolicy@Policy@CreativeFramework@@YA?AW4StorePolicy@12@XZ @ 0x180222D88 (-GetStorePolicy@Policy@CreativeFramework@@YA-AW4StorePolicy@12@XZ.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180001D18 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@4545645644544@Z @ 0x180002EEC (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_180002EEC.c)
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?LockExclusive@?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800B1D0C (-LockExclusive@-$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflector.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800B38C0 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Provider@ShellPlacementLogging@Logging@CreativeFramework@@SAQEBU_tlgProvider_t@@XZ @ 0x18011D298 (-Provider@ShellPlacementLogging@Logging@CreativeFramework@@SAQEBU_tlgProvider_t@@XZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CreativeFramework::Logging::ShellPlacementTelemetry::StorePolicyActivity::Stop(
        CreativeFramework::Logging::ShellPlacementTelemetry::StorePolicyActivity *this,
        __int64 a2,
        unsigned int a3)
{
  __int64 v5; // rax
  int v6; // ecx
  __int64 v7; // rdi
  const struct _tlgProvider_t *v8; // r9
  const struct _tlgProvider_t *v9; // rdi
  __int64 v10; // r8
  int v11; // [rsp+D8h] [rbp-80h] BYREF
  DWORD CurrentThreadId; // [rsp+DCh] [rbp-7Ch] BYREF
  __int64 v13; // [rsp+E0h] [rbp-78h] BYREF
  PSRWLOCK SRWLock; // [rsp+E8h] [rbp-70h] BYREF
  PSRWLOCK v15; // [rsp+F0h] [rbp-68h] BYREF
  __int64 v16; // [rsp+F8h] [rbp-60h] BYREF
  int v17; // [rsp+100h] [rbp-58h] BYREF
  int v18; // [rsp+104h] [rbp-54h] BYREF
  int v19; // [rsp+108h] [rbp-50h] BYREF
  int v20; // [rsp+10Ch] [rbp-4Ch] BYREF
  __int64 v21; // [rsp+110h] [rbp-48h] BYREF
  __int64 v22; // [rsp+118h] [rbp-40h] BYREF
  __int64 v23; // [rsp+120h] [rbp-38h] BYREF
  __int64 v24; // [rsp+128h] [rbp-30h] BYREF
  __int64 v25; // [rsp+130h] [rbp-28h] BYREF
  __int64 v26; // [rsp+138h] [rbp-20h] BYREF
  __int64 v27; // [rsp+140h] [rbp-18h] BYREF
  __int64 v28; // [rsp+148h] [rbp-10h] BYREF
  __int64 v29; // [rsp+150h] [rbp-8h] BYREF
  __int64 v30; // [rsp+158h] [rbp+0h] BYREF
  _BYTE v31[32]; // [rsp+168h] [rbp+10h] BYREF
  PSRWLOCK *v32; // [rsp+188h] [rbp+30h]
  int v33; // [rsp+190h] [rbp+38h]
  int v34; // [rsp+194h] [rbp+3Ch]
  int *v35; // [rsp+198h] [rbp+40h]
  int v36; // [rsp+1A0h] [rbp+48h]
  int v37; // [rsp+1A4h] [rbp+4Ch]
  DWORD *p_CurrentThreadId; // [rsp+1A8h] [rbp+50h]
  int v39; // [rsp+1B0h] [rbp+58h]
  int v40; // [rsp+1B4h] [rbp+5Ch]
  __int64 *v41; // [rsp+1B8h] [rbp+60h]
  int v42; // [rsp+1C0h] [rbp+68h]
  int v43; // [rsp+1C4h] [rbp+6Ch]
  PSRWLOCK *p_SRWLock; // [rsp+1C8h] [rbp+70h]
  int v45; // [rsp+1D0h] [rbp+78h]
  int v46; // [rsp+1D4h] [rbp+7Ch]

  v5 = *((_QWORD *)this + 6);
  v6 = *(_DWORD *)(v5 + 76);
  if ( v6 >= 0 || v6 != *(_DWORD *)(v5 + 88) || (v7 = v5 + 80, v5 == -80) )
  {
    wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      (__int64)this,
      &v15);
    **((_DWORD **)this + 6) = 2;
    if ( v15 )
      ReleaseSRWLockExclusive(v15);
    v9 = CreativeFramework::Logging::ShellPlacementLogging::Provider();
    if ( *(_DWORD *)v9 > 5u )
    {
      LODWORD(SRWLock) = a3;
      LODWORD(v13) = 0;
      CurrentThreadId = GetCurrentThreadId();
      v10 = *((_QWORD *)this + 6);
      v11 = *(_DWORD *)(v10 + 76);
      v15 = 0LL;
      p_SRWLock = &SRWLock;
      v45 = 4;
      v46 = 0;
      v41 = &v13;
      v42 = 4;
      v43 = 0;
      p_CurrentThreadId = &CurrentThreadId;
      v39 = 4;
      v40 = 0;
      v35 = &v11;
      v36 = 4;
      v37 = 0;
      v32 = &v15;
      v33 = 8;
      v34 = 0;
      tlgWriteTransfer_EventWriteTransfer(
        (__int64)v9,
        (unsigned __int8 *)dword_1802F3663,
        (const GUID *)(v10 + 8),
        0LL,
        7u,
        (PEVENT_DATA_DESCRIPTOR)v31);
    }
  }
  else
  {
    wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      (__int64)this,
      &SRWLock);
    **((_DWORD **)this + 6) = 2;
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
    v8 = CreativeFramework::Logging::ShellPlacementLogging::Provider();
    if ( *(_DWORD *)v8 > 5u )
    {
      v16 = a3;
      v21 = *(_QWORD *)(v7 + 48);
      v17 = *(_DWORD *)(v7 + 68);
      v18 = *(_DWORD *)(v7 + 16);
      v22 = *(_QWORD *)(v7 + 120);
      v23 = *(_QWORD *)(v7 + 112);
      v19 = *(_DWORD *)(v7 + 104);
      v24 = *(_QWORD *)(v7 + 96);
      v25 = *(_QWORD *)(v7 + 88);
      v20 = *(_DWORD *)(v7 + 80);
      v26 = *(_QWORD *)(v7 + 72);
      v11 = *(_DWORD *)(v7 + 32);
      v27 = *(_QWORD *)(v7 + 24);
      CurrentThreadId = *(_DWORD *)v7;
      v28 = *(_QWORD *)(v7 + 128);
      LODWORD(v13) = *(_DWORD *)(v7 + 64);
      v29 = *(_QWORD *)(v7 + 56);
      LODWORD(SRWLock) = *(_DWORD *)(v7 + 8);
      v30 = 0x1000000LL;
      v15 = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v8,
        (unsigned __int8 *)dword_1802F36CD,
        (const GUID *)(*((_QWORD *)this + 6) + 8LL),
        (__int64)v8,
        (__int64)&v15,
        (__int64)&v30,
        (__int64)&SRWLock,
        (const CHAR **)&v29,
        (__int64)&v13,
        (const CHAR **)&v28,
        (__int64)&CurrentThreadId,
        (const WCHAR **)&v27,
        (__int64)&v11,
        (const CHAR **)&v26,
        (__int64)&v20,
        (const CHAR **)&v25,
        (const WCHAR **)&v24,
        (__int64)&v19,
        (const CHAR **)&v23,
        (const WCHAR **)&v22,
        (__int64)&v18,
        (__int64)&v17,
        (const CHAR **)&v21,
        (__int64)&v16 + 4,
        (__int64)&v16);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((CreativeFramework::Logging::ShellPlacementTelemetry::StorePolicyActivity *)((char *)this + 8));
}
