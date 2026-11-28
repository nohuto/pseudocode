/*
 * XREFs of ?Stop@PerformPostPickerTasks@FilePickerTelemetryDesktop@@QEAAX_NII@Z @ 0x180348844
 * Callers:
 *     ?v_PerformPostPickerTasks@CFilePickerController@@MEAAXPEAUPICKER_RESULTS@@@Z @ 0x18034B7D0 (-v_PerformPostPickerTasks@CFilePickerController@@MEAAXPEAUPICKER_RESULTS@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x1800433D4 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     _tlgKeywordOn @ 0x18004C59C (_tlgKeywordOn.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18004D7F8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?zInternalStop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800E22E0 (-zInternalStop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgRefle.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456@Z @ 0x18011DCA8 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U2@U-$_tlgW.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456444@Z @ 0x1802C6A08 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_1802C6A08.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4444@Z @ 0x1802C90EC (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U2@U2@@-$_tlgWriteTemplate@$$A6.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x18030FEA4 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 */

void __fastcall FilePickerTelemetryDesktop::PerformPostPickerTasks::Stop(
        FilePickerTelemetryDesktop::PerformPostPickerTasks *this,
        unsigned __int8 a2,
        int a3,
        int a4)
{
  __int64 v4; // rax
  int v6; // r15d
  int v9; // ecx
  __int64 v10; // rdi
  __int64 v11; // rcx
  _DWORD *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r9
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 *v18; // rax
  _DWORD *v19; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v21; // r8
  int v22; // eax
  __int64 v23; // rdi
  __int64 v24; // rcx
  _DWORD *v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // r9
  __int64 v28; // rax
  __int64 v29; // r8
  __int64 v30; // rcx
  __int64 *v31; // rax
  _DWORD *v32; // rdi
  DWORD v33; // eax
  __int64 v34; // r8
  int v35; // eax
  int v36; // [rsp+C0h] [rbp-80h] BYREF
  int v37; // [rsp+C4h] [rbp-7Ch] BYREF
  DWORD v38; // [rsp+C8h] [rbp-78h] BYREF
  int v39; // [rsp+CCh] [rbp-74h] BYREF
  __int64 v40; // [rsp+D0h] [rbp-70h] BYREF
  __int64 v41; // [rsp+D8h] [rbp-68h] BYREF
  int v42; // [rsp+E0h] [rbp-60h] BYREF
  int v43; // [rsp+E4h] [rbp-5Ch] BYREF
  __int64 v44; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v45; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v46; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v47; // [rsp+100h] [rbp-40h] BYREF
  __int64 v48; // [rsp+108h] [rbp-38h] BYREF
  __int64 v49; // [rsp+110h] [rbp-30h] BYREF
  __int64 v50; // [rsp+118h] [rbp-28h] BYREF
  __int64 v51; // [rsp+120h] [rbp-20h] BYREF
  __int64 v52; // [rsp+128h] [rbp-18h] BYREF
  __int64 v53[2]; // [rsp+130h] [rbp-10h] BYREF
  __int64 v54; // [rsp+170h] [rbp+30h] BYREF

  v4 = *((_QWORD *)this + 6);
  v6 = a2;
  v9 = *(_DWORD *)(v4 + 76);
  if ( a3 )
  {
    if ( v9 >= 0 || v9 != *(_DWORD *)(v4 + 88) || (v10 = v4 + 80, v4 == -80) )
    {
      wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
      v18 = wil::details::static_lazy<FileExplorerLogging>::get(
              v17,
              _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
      v19 = (_DWORD *)v18[1];
      if ( *v19 > 5u && tlgKeywordOn(v18[1], 0x400000000000LL) )
      {
        LODWORD(v54) = a4;
        v36 = v6;
        v39 = a3;
        CurrentThreadId = GetCurrentThreadId();
        v21 = *((_QWORD *)this + 6);
        v38 = CurrentThreadId;
        v22 = *(_DWORD *)(v21 + 76);
        v41 = 0LL;
        v37 = v22;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          (__int64)v19,
          byte_1804C01E9,
          (const GUID *)(v21 + 8),
          0LL,
          (__int64)&v41,
          (__int64)&v37,
          (__int64)&v38,
          (__int64)&v39,
          (__int64)&v36,
          (__int64)&v54);
      }
    }
    else
    {
      wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
      v12 = (_DWORD *)wil::details::static_lazy<FileExplorerLogging>::get(
                        v11,
                        _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)[1];
      if ( *v12 > 5u && tlgKeywordOn((__int64)v12, 0x400000000000LL) )
      {
        v45 = *(_QWORD *)(v10 + 120);
        v46 = *(_QWORD *)(v10 + 112);
        v15 = *((_QWORD *)this + 6);
        LODWORD(v44) = *(_DWORD *)(v10 + 104);
        v16 = *(_QWORD *)(v10 + 96);
        v41 = 0LL;
        v47 = v16;
        v48 = *(_QWORD *)(v10 + 88);
        LODWORD(v40) = *(_DWORD *)(v10 + 80);
        v49 = *(_QWORD *)(v10 + 72);
        v37 = *(_DWORD *)(v10 + 32);
        v50 = *(_QWORD *)(v10 + 24);
        v38 = *(_DWORD *)v10;
        v51 = *(_QWORD *)(v10 + 128);
        v39 = *(_DWORD *)(v10 + 64);
        v52 = *(_QWORD *)(v10 + 56);
        v36 = *(_DWORD *)(v10 + 8);
        LODWORD(v54) = a4;
        v42 = v6;
        v43 = a3;
        v53[0] = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v13,
          (unsigned __int8 *)dword_1804BFF13,
          (const GUID *)(v15 + 8),
          v14,
          (__int64)&v41,
          (__int64)v53,
          (__int64)&v36,
          (const char **)&v52,
          (__int64)&v39,
          (const char **)&v51,
          (__int64)&v38,
          (const WCHAR **)&v50,
          (__int64)&v37,
          (const char **)&v49,
          (__int64)&v40,
          (const char **)&v48,
          (const WCHAR **)&v47,
          (__int64)&v44,
          (const char **)&v46,
          (const WCHAR **)&v45,
          (__int64)&v43,
          (__int64)&v42,
          (__int64)&v54);
      }
    }
  }
  else if ( v9 >= 0 || v9 != *(_DWORD *)(v4 + 88) || (v23 = v4 + 80, v4 == -80) )
  {
    wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v31 = wil::details::static_lazy<FileExplorerLogging>::get(
            v30,
            _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
    v32 = (_DWORD *)v31[1];
    if ( *v32 > 5u && tlgKeywordOn(v31[1], 0x400000000000LL) )
    {
      v33 = GetCurrentThreadId();
      v34 = *((_QWORD *)this + 6);
      LODWORD(v54) = v33;
      v35 = *(_DWORD *)(v34 + 76);
      v41 = 0LL;
      v36 = v35;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v32,
        byte_1804BFEBC,
        (const GUID *)(v34 + 8),
        0LL,
        (__int64)&v41,
        (__int64)&v36,
        (__int64)&v54);
    }
  }
  else
  {
    wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v25 = (_DWORD *)wil::details::static_lazy<FileExplorerLogging>::get(
                      v24,
                      _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)[1];
    if ( *v25 > 5u && tlgKeywordOn((__int64)v25, 0x400000000000LL) )
    {
      v28 = *(_QWORD *)(v23 + 120);
      v29 = *((_QWORD *)this + 6);
      v45 = 0LL;
      v41 = v28;
      v53[0] = *(_QWORD *)(v23 + 112);
      LODWORD(v54) = *(_DWORD *)(v23 + 104);
      v52 = *(_QWORD *)(v23 + 96);
      v51 = *(_QWORD *)(v23 + 88);
      v36 = *(_DWORD *)(v23 + 80);
      v50 = *(_QWORD *)(v23 + 72);
      v39 = *(_DWORD *)(v23 + 32);
      v49 = *(_QWORD *)(v23 + 24);
      v38 = *(_DWORD *)v23;
      v48 = *(_QWORD *)(v23 + 128);
      v37 = *(_DWORD *)(v23 + 64);
      v47 = *(_QWORD *)(v23 + 56);
      LODWORD(v40) = *(_DWORD *)(v23 + 8);
      v46 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        v26,
        (unsigned __int8 *)dword_1804C00BB,
        (const GUID *)(v29 + 8),
        v27,
        (__int64)&v45,
        (__int64)&v46,
        (__int64)&v40,
        (const char **)&v47,
        (__int64)&v37,
        (const char **)&v48,
        (__int64)&v38,
        (const WCHAR **)&v49,
        (__int64)&v39,
        (const char **)&v50,
        (__int64)&v36,
        (const char **)&v51,
        (const WCHAR **)&v52,
        (__int64)&v54,
        (const char **)v53,
        (const WCHAR **)&v41);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((FilePickerTelemetryDesktop::PerformPostPickerTasks *)((char *)this + 8));
}
