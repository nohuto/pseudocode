/*
 * XREFs of ?Stop@ShellNew_CentennialCacheGeneration@FileExplorerTelemetry@@QEAAXI@Z @ 0x18006A190
 * Callers:
 *     ?RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ @ 0x18008D070 (-RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180069C44 (_tlgKeywordOn.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x18006A078 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     ?zInternalStop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18006A15C (-zInternalStop@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_P.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@44@Z @ 0x18006A628 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@@-$_tlgWriteTemplate@$$A6AJPEBU.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A54B4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@454564564@Z @ 0x1803C872C (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_1803C872C.c)
 */

void __fastcall FileExplorerTelemetry::ShellNew_CentennialCacheGeneration::Stop(
        FileExplorerTelemetry::ShellNew_CentennialCacheGeneration *this,
        int a2)
{
  int *v2; // rax
  int v5; // ecx
  __int64 v6; // rcx
  __int64 *v7; // rax
  _DWORD *v8; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v10; // r8
  int *v11; // rdi
  __int64 v12; // rcx
  _DWORD *v13; // rcx
  int v14; // ecx
  __int64 v15; // r8
  int v16; // [rsp+B8h] [rbp-80h] BYREF
  DWORD v17; // [rsp+BCh] [rbp-7Ch] BYREF
  int v18; // [rsp+C0h] [rbp-78h] BYREF
  int v19; // [rsp+C4h] [rbp-74h] BYREF
  int v20; // [rsp+C8h] [rbp-70h] BYREF
  int v21; // [rsp+CCh] [rbp-6Ch] BYREF
  int v22; // [rsp+D0h] [rbp-68h] BYREF
  __int64 v23; // [rsp+D8h] [rbp-60h] BYREF
  __int64 v24; // [rsp+E0h] [rbp-58h] BYREF
  __int64 v25; // [rsp+E8h] [rbp-50h] BYREF
  __int64 v26; // [rsp+F0h] [rbp-48h] BYREF
  __int64 v27; // [rsp+F8h] [rbp-40h] BYREF
  __int64 v28; // [rsp+100h] [rbp-38h] BYREF
  __int64 v29; // [rsp+108h] [rbp-30h] BYREF
  __int64 v30; // [rsp+110h] [rbp-28h] BYREF
  __int64 v31; // [rsp+118h] [rbp-20h] BYREF
  __int64 v32; // [rsp+120h] [rbp-18h] BYREF

  v2 = (int *)*((_QWORD *)this + 6);
  v5 = v2[19];
  if ( v5 >= 0 || v5 != v2[22] || (v11 = v2 + 20, v2 == (int *)-80LL) )
  {
    wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v7 = wil::details::static_lazy<FileExplorerLogging>::get(
           v6,
           _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
    v8 = (_DWORD *)v7[1];
    if ( *v8 > 5u && tlgKeywordOn(v7[1], 0x400000000000LL) )
    {
      v18 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v10 = *((_QWORD *)this + 6);
      v17 = CurrentThreadId;
      v16 = *(_DWORD *)(v10 + 76);
      v23 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (_DWORD)v8,
        (unsigned int)&unk_18069DA90,
        v10 + 8,
        0,
        (__int64)&v23,
        (__int64)&v16,
        (__int64)&v17,
        (__int64)&v18);
    }
  }
  else
  {
    wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v13 = (_DWORD *)wil::details::static_lazy<FileExplorerLogging>::get(
                      v12,
                      _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)[1];
    if ( *v13 > 5u && tlgKeywordOn((__int64)v13, 0x400000000000LL) )
    {
      v24 = *((_QWORD *)v11 + 15);
      v15 = *((_QWORD *)this + 6);
      v25 = *((_QWORD *)v11 + 14);
      v20 = v11[26];
      v26 = *((_QWORD *)v11 + 12);
      v27 = *((_QWORD *)v11 + 11);
      v21 = v11[20];
      v28 = *((_QWORD *)v11 + 9);
      v22 = v11[8];
      v29 = *((_QWORD *)v11 + 3);
      v16 = *v11;
      v30 = *((_QWORD *)v11 + 16);
      v17 = v11[16];
      v31 = *((_QWORD *)v11 + 7);
      v18 = v11[2];
      v32 = 0x1000000LL;
      v23 = 0x1000000LL;
      v19 = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        v14,
        (int)&dword_18069D94E,
        v15 + 8,
        (__int64)&v23,
        (__int64)&v32,
        (__int64)&v18,
        (__int64)&v31,
        (__int64)&v17,
        (__int64)&v30,
        (__int64)&v16,
        (__int64)&v29,
        (__int64)&v22,
        (__int64)&v28,
        (__int64)&v21,
        (__int64)&v27,
        (__int64)&v26,
        (__int64)&v20,
        (__int64)&v25,
        (__int64)&v24,
        (__int64)&v19);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((FileExplorerTelemetry::ShellNew_CentennialCacheGeneration *)((char *)this + 8));
}
