/*
 * XREFs of ?Stop@WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QEAAXHJ@Z @ 0x180280C14
 * Callers:
 *     ??R_lambda_68629a2cfc93c9567073a2a3da4bf69e_@@QEAAXXZ @ 0x18027F3F4 (--R_lambda_68629a2cfc93c9567073a2a3da4bf69e_@@QEAAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@444@Z @ 0x18002EAB8 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U2@@-$_tlgWriteTemplate@$$A6AJP.c)
 *     _tlgKeywordOn @ 0x180069C44 (_tlgKeywordOn.c)
 *     ?get@?$static_lazy@VShell32Logging@@@details@wil@@QEAAPEAVShell32Logging@@P6AXXZ@Z @ 0x180069FA0 (-get@-$static_lazy@VShell32Logging@@@details@wil@@QEAAPEAVShell32Logging@@P6AXXZ@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A54B4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?zInternalStop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180162414 (-zInternalStop@-$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRef.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@4545645644@Z @ 0x18027E468 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_18027E468.c)
 */

void __fastcall Shell32LoggingTelemetry::WinOldLowStorageCleanup::Stop(
        Shell32LoggingTelemetry::WinOldLowStorageCleanup *this,
        int a2,
        int a3)
{
  __int64 v3; // rax
  int v7; // ecx
  __int64 v8; // rdi
  __int64 v9; // rcx
  _DWORD *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // r9
  __int64 v13; // r8
  int v14; // eax
  __int64 v15; // rcx
  __int64 *v16; // rax
  _DWORD *v17; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v19; // r8
  int v20; // eax
  __int64 v21; // r9
  int v22; // [rsp+B0h] [rbp-80h] BYREF
  DWORD v23; // [rsp+B4h] [rbp-7Ch] BYREF
  int v24; // [rsp+B8h] [rbp-78h] BYREF
  int v25; // [rsp+BCh] [rbp-74h] BYREF
  int v26; // [rsp+C0h] [rbp-70h] BYREF
  int v27; // [rsp+C4h] [rbp-6Ch] BYREF
  int v28; // [rsp+C8h] [rbp-68h] BYREF
  int v29; // [rsp+CCh] [rbp-64h] BYREF
  __int64 v30; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v31; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v32; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v33; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v34; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v35; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v36; // [rsp+100h] [rbp-30h] BYREF
  __int64 v37; // [rsp+108h] [rbp-28h] BYREF
  __int64 v38; // [rsp+110h] [rbp-20h] BYREF
  __int64 v39; // [rsp+118h] [rbp-18h] BYREF

  v3 = *((_QWORD *)this + 6);
  v7 = *(_DWORD *)(v3 + 76);
  if ( v7 >= 0 || v7 != *(_DWORD *)(v3 + 88) || (v8 = v3 + 80, v3 == -80) )
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v16 = wil::details::static_lazy<Shell32Logging>::get(
            v15,
            _lambda_1bd6615276618dee6017feb101444b78_::_lambda_invoker_cdecl_);
    v17 = (_DWORD *)v16[1];
    if ( *v17 > 5u && tlgKeywordOn(v16[1], 0x200000000000LL) )
    {
      v25 = a3;
      v24 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v19 = *((_QWORD *)this + 6);
      v23 = CurrentThreadId;
      v20 = *(_DWORD *)(v19 + 76);
      v30 = 0LL;
      v22 = v20;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (int)v17,
        (int)&unk_18069557C,
        v19 + 8,
        v21,
        (__int64)&v30,
        (__int64)&v22,
        (__int64)&v23,
        (__int64)&v24,
        (__int64)&v25);
    }
  }
  else
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v10 = (_DWORD *)wil::details::static_lazy<Shell32Logging>::get(
                      v9,
                      _lambda_1bd6615276618dee6017feb101444b78_::_lambda_invoker_cdecl_)[1];
    if ( *v10 > 5u && tlgKeywordOn((__int64)v10, 0x200000000000LL) )
    {
      v31 = *(_QWORD *)(v8 + 120);
      v13 = *((_QWORD *)this + 6);
      v32 = *(_QWORD *)(v8 + 112);
      v14 = *(_DWORD *)(v8 + 104);
      v30 = 0LL;
      v28 = v14;
      v33 = *(_QWORD *)(v8 + 96);
      v34 = *(_QWORD *)(v8 + 88);
      v29 = *(_DWORD *)(v8 + 80);
      v35 = *(_QWORD *)(v8 + 72);
      v22 = *(_DWORD *)(v8 + 32);
      v36 = *(_QWORD *)(v8 + 24);
      v23 = *(_DWORD *)v8;
      v37 = *(_QWORD *)(v8 + 128);
      v24 = *(_DWORD *)(v8 + 64);
      v38 = *(_QWORD *)(v8 + 56);
      v25 = *(_DWORD *)(v8 + 8);
      v26 = a3;
      v27 = a2;
      v39 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v11,
        (unsigned __int8 *)dword_180695428,
        (const GUID *)(v13 + 8),
        v12,
        (__int64)&v30,
        (__int64)&v39,
        (__int64)&v25,
        (const char **)&v38,
        (__int64)&v24,
        (const char **)&v37,
        (__int64)&v23,
        (const WCHAR **)&v36,
        (__int64)&v22,
        (const char **)&v35,
        (__int64)&v29,
        (const char **)&v34,
        (const WCHAR **)&v33,
        (__int64)&v28,
        (const char **)&v32,
        (const WCHAR **)&v31,
        (__int64)&v27,
        (__int64)&v26);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((Shell32LoggingTelemetry::WinOldLowStorageCleanup *)((char *)this + 8));
}
