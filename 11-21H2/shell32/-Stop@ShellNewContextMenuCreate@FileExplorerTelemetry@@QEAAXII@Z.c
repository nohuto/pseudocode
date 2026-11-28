/*
 * XREFs of ?Stop@ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAAXII@Z @ 0x18002E9AC
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x180014018 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@444@Z @ 0x18002EAB8 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U2@@-$_tlgWriteTemplate@$$A6AJP.c)
 *     _tlgKeywordOn @ 0x180069C44 (_tlgKeywordOn.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x18006A078 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     ?zInternalStop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18006A15C (-zInternalStop@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_P.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A54B4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@4545645644@Z @ 0x18027E468 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_18027E468.c)
 */

void __fastcall FileExplorerTelemetry::ShellNewContextMenuCreate::Stop(
        FileExplorerTelemetry::ShellNewContextMenuCreate *this,
        int a2,
        int a3)
{
  __int64 v3; // rax
  int v7; // ecx
  __int64 v8; // rcx
  __int64 v9; // rax
  _DWORD *v10; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v12; // r8
  int v13; // eax
  int v14; // r9d
  __int64 v15; // rdi
  __int64 v16; // rcx
  _DWORD *v17; // rcx
  int v18; // ecx
  __int64 v19; // r8
  int v20; // eax
  int v21; // [rsp+B0h] [rbp-80h] BYREF
  DWORD v22; // [rsp+B4h] [rbp-7Ch] BYREF
  int v23; // [rsp+B8h] [rbp-78h] BYREF
  int v24; // [rsp+BCh] [rbp-74h] BYREF
  int v25; // [rsp+C0h] [rbp-70h] BYREF
  int v26; // [rsp+C4h] [rbp-6Ch] BYREF
  int v27; // [rsp+C8h] [rbp-68h] BYREF
  int v28; // [rsp+CCh] [rbp-64h] BYREF
  __int64 v29; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v30; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v31; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v32; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v33; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v34; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v35; // [rsp+100h] [rbp-30h] BYREF
  __int64 v36; // [rsp+108h] [rbp-28h] BYREF
  __int64 v37; // [rsp+110h] [rbp-20h] BYREF
  __int64 v38; // [rsp+118h] [rbp-18h] BYREF

  v3 = *((_QWORD *)this + 6);
  v7 = *(_DWORD *)(v3 + 76);
  if ( v7 >= 0 || v7 != *(_DWORD *)(v3 + 88) || (v15 = v3 + 80, v3 == -80) )
  {
    wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    v9 = wil::details::static_lazy<FileExplorerLogging>::get(
           v8,
           _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
    v10 = *(_DWORD **)(v9 + 8);
    if ( *v10 > 5u && (unsigned __int8)tlgKeywordOn(*(_QWORD *)(v9 + 8), 0x400000000000LL) )
    {
      v24 = a3;
      v23 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v12 = *((_QWORD *)this + 6);
      v22 = CurrentThreadId;
      v13 = *(_DWORD *)(v12 + 76);
      v29 = 0LL;
      v21 = v13;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (_DWORD)v10,
        (unsigned int)&unk_18069E13B,
        v12 + 8,
        v14,
        (__int64)&v29,
        (__int64)&v21,
        (__int64)&v22,
        (__int64)&v23,
        (__int64)&v24);
    }
  }
  else
  {
    wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    v17 = *(_DWORD **)(wil::details::static_lazy<FileExplorerLogging>::get(
                         v16,
                         _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)
                     + 8);
    if ( *v17 > 5u && (unsigned __int8)tlgKeywordOn(v17, 0x400000000000LL) )
    {
      v30 = *(_QWORD *)(v15 + 120);
      v19 = *((_QWORD *)this + 6);
      v31 = *(_QWORD *)(v15 + 112);
      v20 = *(_DWORD *)(v15 + 104);
      v29 = 0LL;
      v27 = v20;
      v32 = *(_QWORD *)(v15 + 96);
      v33 = *(_QWORD *)(v15 + 88);
      v28 = *(_DWORD *)(v15 + 80);
      v34 = *(_QWORD *)(v15 + 72);
      v21 = *(_DWORD *)(v15 + 32);
      v35 = *(_QWORD *)(v15 + 24);
      v22 = *(_DWORD *)v15;
      v36 = *(_QWORD *)(v15 + 128);
      v23 = *(_DWORD *)(v15 + 64);
      v37 = *(_QWORD *)(v15 + 56);
      v24 = *(_DWORD *)(v15 + 8);
      v25 = a3;
      v26 = a2;
      v38 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v18,
        (int)&dword_18069DFEA,
        v19 + 8,
        (__int64)&v29,
        (__int64)&v38,
        (__int64)&v24,
        (__int64)&v37,
        (__int64)&v23,
        (__int64)&v36,
        (__int64)&v22,
        (__int64)&v35,
        (__int64)&v21,
        (__int64)&v34,
        (__int64)&v28,
        (__int64)&v33,
        (__int64)&v32,
        (__int64)&v27,
        (__int64)&v31,
        (__int64)&v30,
        (__int64)&v26,
        (__int64)&v25);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((FileExplorerTelemetry::ShellNewContextMenuCreate *)((char *)this + 8));
}
