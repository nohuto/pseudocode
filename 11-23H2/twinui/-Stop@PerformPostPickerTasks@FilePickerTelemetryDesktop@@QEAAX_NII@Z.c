/*
 * XREFs of ?Stop@PerformPostPickerTasks@FilePickerTelemetryDesktop@@QEAAX_NII@Z @ 0x180341330
 * Callers:
 *     ?v_PerformPostPickerTasks@CFilePickerController@@MEAAXPEAUPICKER_RESULTS@@@Z @ 0x1803447C0 (-v_PerformPostPickerTasks@CFilePickerController@@MEAAXPEAUPICKER_RESULTS@@@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x18003ED8C (_tlgKeywordOn.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18003F640 (-IgnoreCurrentThread@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_T.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180041CDC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x18005EA04 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ?zInternalStop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180100C90 (-zInternalStop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgRefle.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456@Z @ 0x18014B4C4 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U2@U-$_tlgW.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456444@Z @ 0x1802DD5D8 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_1802DD5D8.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x180306B94 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 */

void __fastcall FilePickerTelemetryDesktop::PerformPostPickerTasks::Stop(
        FilePickerTelemetryDesktop::PerformPostPickerTasks *this,
        unsigned __int8 a2,
        int a3,
        DWORD a4)
{
  int *v4; // rax
  int v6; // r15d
  int v9; // ecx
  int *v10; // rdi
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
  int *v23; // rdi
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
  int v36; // [rsp+C8h] [rbp-80h] BYREF
  DWORD v37; // [rsp+CCh] [rbp-7Ch] BYREF
  int v38; // [rsp+D0h] [rbp-78h] BYREF
  DWORD v39; // [rsp+D4h] [rbp-74h] BYREF
  int v40; // [rsp+D8h] [rbp-70h] BYREF
  int v41; // [rsp+DCh] [rbp-6Ch] BYREF
  __int64 v42; // [rsp+E0h] [rbp-68h] BYREF
  DWORD v43; // [rsp+E8h] [rbp-60h] BYREF
  int v44; // [rsp+ECh] [rbp-5Ch] BYREF
  __int64 v45; // [rsp+F0h] [rbp-58h] BYREF
  __int64 v46; // [rsp+F8h] [rbp-50h] BYREF
  __int64 v47; // [rsp+100h] [rbp-48h] BYREF
  __int64 v48; // [rsp+108h] [rbp-40h] BYREF
  __int64 v49; // [rsp+110h] [rbp-38h] BYREF
  __int64 v50; // [rsp+118h] [rbp-30h] BYREF
  __int64 v51; // [rsp+120h] [rbp-28h] BYREF
  __int64 v52; // [rsp+128h] [rbp-20h] BYREF
  __int64 v53; // [rsp+130h] [rbp-18h] BYREF
  __int64 v54[2]; // [rsp+138h] [rbp-10h] BYREF
  char v55[32]; // [rsp+148h] [rbp+0h] BYREF
  __int64 *v56; // [rsp+168h] [rbp+20h]
  int v57; // [rsp+170h] [rbp+28h]
  int v58; // [rsp+174h] [rbp+2Ch]
  int *v59; // [rsp+178h] [rbp+30h]
  int v60; // [rsp+180h] [rbp+38h]
  int v61; // [rsp+184h] [rbp+3Ch]
  DWORD *v62; // [rsp+188h] [rbp+40h]
  int v63; // [rsp+190h] [rbp+48h]
  int v64; // [rsp+194h] [rbp+4Ch]
  int *v65; // [rsp+198h] [rbp+50h]
  int v66; // [rsp+1A0h] [rbp+58h]
  int v67; // [rsp+1A4h] [rbp+5Ch]
  int *v68; // [rsp+1A8h] [rbp+60h]
  int v69; // [rsp+1B0h] [rbp+68h]
  int v70; // [rsp+1B4h] [rbp+6Ch]
  DWORD *v71; // [rsp+1B8h] [rbp+70h]
  int v72; // [rsp+1C0h] [rbp+78h]
  int v73; // [rsp+1C4h] [rbp+7Ch]

  v4 = (int *)*((_QWORD *)this + 6);
  v6 = a2;
  v9 = v4[19];
  if ( a3 )
  {
    if ( v9 >= 0 || v9 != v4[22] || (v10 = v4 + 20, v4 == (int *)-80LL) )
    {
      wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
      v18 = wil::details::static_lazy<FileExplorerLogging>::get(
              v17,
              (void (__cdecl *)())_lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
      v19 = (_DWORD *)v18[1];
      if ( *v19 > 5u && tlgKeywordOn(v18[1], 0x400000000000LL) )
      {
        v37 = a4;
        v36 = v6;
        v40 = a3;
        CurrentThreadId = GetCurrentThreadId();
        v21 = *((_QWORD *)this + 6);
        v73 = 0;
        v70 = 0;
        v67 = 0;
        v64 = 0;
        v61 = 0;
        v58 = 0;
        v39 = CurrentThreadId;
        v22 = *(_DWORD *)(v21 + 76);
        v42 = 0LL;
        v38 = v22;
        v71 = &v37;
        v68 = &v36;
        v65 = &v40;
        v62 = &v39;
        v59 = &v38;
        v56 = &v42;
        v72 = 4;
        v69 = 4;
        v66 = 4;
        v63 = 4;
        v60 = 4;
        v57 = 8;
        tlgWriteTransfer_EventWriteTransfer(
          (__int64)v19,
          (unsigned __int8 *)dword_1804BB4B2,
          (const GUID *)(v21 + 8),
          0LL,
          8u,
          (PEVENT_DATA_DESCRIPTOR)v55);
      }
    }
    else
    {
      wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
      v12 = (_DWORD *)wil::details::static_lazy<FileExplorerLogging>::get(
                        v11,
                        (void (__cdecl *)())_lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)[1];
      if ( *v12 > 5u && tlgKeywordOn((__int64)v12, 0x400000000000LL) )
      {
        v46 = *((_QWORD *)v10 + 15);
        v47 = *((_QWORD *)v10 + 14);
        v15 = *((_QWORD *)this + 6);
        v41 = v10[26];
        v16 = *((_QWORD *)v10 + 12);
        v42 = 0LL;
        v48 = v16;
        v49 = *((_QWORD *)v10 + 11);
        v38 = v10[20];
        v50 = *((_QWORD *)v10 + 9);
        v39 = v10[8];
        v51 = *((_QWORD *)v10 + 3);
        v40 = *v10;
        v52 = *((_QWORD *)v10 + 16);
        v36 = v10[16];
        v53 = *((_QWORD *)v10 + 7);
        v37 = v10[2];
        v43 = a4;
        v44 = v6;
        LODWORD(v45) = a3;
        v54[0] = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v13,
          (unsigned __int8 *)dword_1804BB708,
          (const GUID *)(v15 + 8),
          v14,
          (__int64)&v42,
          (__int64)v54,
          (__int64)&v37,
          (const char **)&v53,
          (__int64)&v36,
          (const char **)&v52,
          (__int64)&v40,
          (const WCHAR **)&v51,
          (__int64)&v39,
          (const char **)&v50,
          (__int64)&v38,
          (const char **)&v49,
          (const WCHAR **)&v48,
          (__int64)&v41,
          (const char **)&v47,
          (const WCHAR **)&v46,
          (__int64)&v45,
          (__int64)&v44,
          (__int64)&v43);
      }
    }
  }
  else if ( v9 >= 0 || v9 != v4[22] || (v23 = v4 + 20, v4 == (int *)-80LL) )
  {
    wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v31 = wil::details::static_lazy<FileExplorerLogging>::get(
            v30,
            (void (__cdecl *)())_lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
    v32 = (_DWORD *)v31[1];
    if ( *v32 > 5u && tlgKeywordOn(v31[1], 0x400000000000LL) )
    {
      v33 = GetCurrentThreadId();
      v34 = *((_QWORD *)this + 6);
      v37 = v33;
      v35 = *(_DWORD *)(v34 + 76);
      v42 = 0LL;
      v36 = v35;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v32,
        byte_1804BB663,
        (const GUID *)(v34 + 8),
        0LL,
        (__int64)&v42,
        (__int64)&v36,
        (__int64)&v37);
    }
  }
  else
  {
    wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v25 = (_DWORD *)wil::details::static_lazy<FileExplorerLogging>::get(
                      v24,
                      (void (__cdecl *)())_lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)[1];
    if ( *v25 > 5u && tlgKeywordOn((__int64)v25, 0x400000000000LL) )
    {
      v28 = *((_QWORD *)v23 + 15);
      v29 = *((_QWORD *)this + 6);
      v46 = 0LL;
      v42 = v28;
      v54[0] = *((_QWORD *)v23 + 14);
      v37 = v23[26];
      v53 = *((_QWORD *)v23 + 12);
      v52 = *((_QWORD *)v23 + 11);
      v36 = v23[20];
      v51 = *((_QWORD *)v23 + 9);
      v40 = v23[8];
      v50 = *((_QWORD *)v23 + 3);
      v39 = *v23;
      v49 = *((_QWORD *)v23 + 16);
      v38 = v23[16];
      v48 = *((_QWORD *)v23 + 7);
      v41 = v23[2];
      v47 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        v26,
        (unsigned __int8 *)dword_1804BB535,
        (const GUID *)(v29 + 8),
        v27,
        (__int64)&v46,
        (__int64)&v47,
        (__int64)&v41,
        (const char **)&v48,
        (__int64)&v38,
        (const char **)&v49,
        (__int64)&v39,
        (const WCHAR **)&v50,
        (__int64)&v40,
        (const char **)&v51,
        (__int64)&v36,
        (const char **)&v52,
        (const WCHAR **)&v53,
        (__int64)&v37,
        (const char **)v54,
        (const WCHAR **)&v42);
    }
  }
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
