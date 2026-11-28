/*
 * XREFs of ?SendFile@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAJAEAVAgentTransport@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@@Z @ 0x180205C4C
 * Callers:
 *     ?SendFileToHost@Agent@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@@Z @ 0x1801D46BC (-SendFileToHost@Agent@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 *     ?SnapHostTrace@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@Z @ 0x1801E58E4 (-SnapHostTrace@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@5@Z @ 0x180008870 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$03@@U3@@-$_tlgWriteTe.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180008940 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTempl.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18006E5A8 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18006E648 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18009840C (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?c_str@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAPEB_WXZ @ 0x180120B54 (-c_str@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBAPEB_WXZ.c)
 *     ??0?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA@_KAEBV?$allocator@W4byte@gsl@@@1@@Z @ 0x1801743EC (--0-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAA@_KAEBV-$allocator@W4byte@gsl@@.c)
 *     ??1FileWrapStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180178150 (--1FileWrapStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??$?0$0?0V?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@$0A@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x180190B54 (--$-0$0-0V-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@$0A@@-$span@$$CBW4byte@gsl@@.c)
 *     ?ReadFileSize@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_J@Z @ 0x1801BFE8C (-ReadFileSize@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_.c)
 *     ??$emplace_back@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@QEAAAEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@$$QEAV23@@Z @ 0x1801D155C (--$emplace_back@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-.c)
 *     ?Read@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEAXKPEAK@Z @ 0x1802005F0 (-Read@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEAXKPEAK@Z.c)
 *     ??$_Emplace_reallocate@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@QEAAPEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAV23@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@1@@Z @ 0x1802058C8 (--$_Emplace_reallocate@AEAV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@@-$vector@V.c)
 *     _lambda_f6051e7abcb519807fd549452bdbeaf0_::operator() @ 0x180205A10 (_lambda_f6051e7abcb519807fd549452bdbeaf0_--operator().c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::IAgentIoReceiver::SendFile(__int64 a1, __int64 a2, WCHAR *a3, _OWORD *a4)
{
  __int64 v8; // r8
  WCHAR *v9; // rax
  int v10; // eax
  unsigned int v11; // edi
  const WCHAR *v13; // rcx
  char *FileW; // rax
  __int64 v15; // r8
  const char *v16; // r9
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  unsigned int v20; // esi
  DWORD v21; // edi
  int v22; // eax
  unsigned int v23; // r14d
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // r8
  int v28; // eax
  unsigned int v29; // r14d
  unsigned int LastError; // ebx
  unsigned int v31[2]; // [rsp+40h] [rbp-128h] BYREF
  unsigned int v32[2]; // [rsp+48h] [rbp-120h] BYREF
  __int64 v33; // [rsp+50h] [rbp-118h] BYREF
  void *v34; // [rsp+58h] [rbp-110h] BYREF
  __int128 v35; // [rsp+60h] [rbp-108h] BYREF
  __int64 v36; // [rsp+70h] [rbp-F8h]
  int v37[2]; // [rsp+78h] [rbp-F0h] BYREF
  _OWORD *v38; // [rsp+80h] [rbp-E8h]
  WCHAR *v39; // [rsp+88h] [rbp-E0h]
  unsigned int *v40; // [rsp+90h] [rbp-D8h]
  char v41; // [rsp+98h] [rbp-D0h]
  void *v42[4]; // [rsp+A0h] [rbp-C8h] BYREF
  int v43[4]; // [rsp+C0h] [rbp-A8h] BYREF
  __m128i v44; // [rsp+D0h] [rbp-98h] BYREF
  void **v45; // [rsp+E0h] [rbp-88h] BYREF
  int v46; // [rsp+E8h] [rbp-80h]
  char *v47; // [rsp+F0h] [rbp-78h]
  __int16 v48; // [rsp+F8h] [rbp-70h]
  __int64 v49; // [rsp+100h] [rbp-68h]
  __int128 v50; // [rsp+108h] [rbp-60h] BYREF
  int v51; // [rsp+118h] [rbp-50h]
  unsigned int v52; // [rsp+11Ch] [rbp-4Ch]
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  *(_QWORD *)v32 = 0LL;
  v8 = *((_QWORD *)a3 + 2);
  v9 = a3;
  if ( *((_QWORD *)a3 + 3) >= 8uLL )
    v9 = *(WCHAR **)a3;
  *(_QWORD *)v43 = v9;
  *(_QWORD *)&v43[2] = v8;
  v44 = *(__m128i *)v43;
  v10 = Microsoft::Diagnostics::Utils::FileSystem::ReadFileSize(&v44, (LARGE_INTEGER *)v32);
  v11 = v10;
  if ( v10 >= 0 )
  {
    if ( *(__int64 *)v32 >= 0 )
    {
      if ( *(__int64 *)v32 < 0x20000000 )
      {
        v13 = a3;
        if ( *((_QWORD *)a3 + 3) >= 8uLL )
          v13 = *(const WCHAR **)a3;
        FileW = (char *)CreateFileW(v13, 0x80000000, 0, 0LL, 3u, 0x80u, 0LL);
        v34 = FileW;
        if ( (unsigned __int64)(FileW - 1) > 0xFFFFFFFFFFFFFFFDuLL )
        {
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x34,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentioreceiver.cpp",
                        v16);
          wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v34);
          return LastError;
        }
        else
        {
          v45 = &Microsoft::Diagnostics::FileWrapStream::`vftable';
          v46 = 1;
          v47 = FileW;
          v48 = 1;
          v49 = 0LL;
          if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 32772LL) )
          {
            v33 = *(_QWORD *)v32;
            *(_QWORD *)v31 = std::wstring::c_str(a3);
            *(_QWORD *)v37 = a4;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<8>>(
              v17,
              byte_1803A2AB3,
              v18,
              v19,
              (__int64 *)v37,
              (const WCHAR **)v31,
              (__int64)&v33);
          }
          v38 = a4;
          v39 = a3;
          v40 = v32;
          v41 = 1;
          v20 = v32[0];
          while ( 1 )
          {
            if ( !v20 )
            {
              v41 = 0;
              lambda_f6051e7abcb519807fd549452bdbeaf0_::operator()();
              Microsoft::Diagnostics::FileWrapStream::~FileWrapStream((Microsoft::Diagnostics::FileWrapStream *)&v45);
              wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v34);
              return 0LL;
            }
            v21 = 0x10000;
            if ( v20 < 0x10000 )
              v21 = v20;
            std::vector<enum gsl::byte>::vector<enum gsl::byte>(v42, v21, v15);
            v31[0] = 0;
            v22 = Microsoft::Diagnostics::FileWrapStream::Read((HANDLE *)&v45, v42[0], v21, v31);
            v23 = v22;
            if ( v22 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x56,
                (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentioreceiver.cpp",
                (const char *)(unsigned int)v22);
              std::vector<unsigned char>::_Tidy((__int64)v42);
              v41 = 0;
              lambda_f6051e7abcb519807fd549452bdbeaf0_::operator()();
              Microsoft::Diagnostics::FileWrapStream::~FileWrapStream((Microsoft::Diagnostics::FileWrapStream *)&v45);
              wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v34);
              return v23;
            }
            if ( v31[0] != v21 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x57,
                (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentioreceiver.cpp",
                (const char *)0x800700EALL);
              std::vector<unsigned char>::_Tidy((__int64)v42);
              v41 = 0;
              lambda_f6051e7abcb519807fd549452bdbeaf0_::operator()();
              Microsoft::Diagnostics::FileWrapStream::~FileWrapStream((Microsoft::Diagnostics::FileWrapStream *)&v45);
              wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v34);
              return 2147942634LL;
            }
            if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 32772LL) )
            {
              v31[0] = v21;
              LODWORD(v33) = v20;
              *(_QWORD *)v37 = std::wstring::c_str(a3);
              *(_QWORD *)v43 = a4;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                v24,
                byte_1803A2A54,
                v25,
                v26,
                (__int64 *)v43,
                (const WCHAR **)v37,
                (__int64)&v33,
                (__int64)v31);
            }
            v50 = *a4;
            v51 = 0;
            v52 = v32[0];
            v35 = 0LL;
            v36 = 0LL;
            v44.m128i_i64[0] = 24LL;
            v44.m128i_i64[1] = (__int64)&v50;
            std::vector<gsl::span<enum gsl::byte const,-1>>::emplace_back<gsl::span<enum gsl::byte const,-1>>(
              &v35,
              &v44);
            if ( *((_QWORD *)&v35 + 1) == v36 )
            {
              std::vector<gsl::span<enum gsl::byte const,-1>>::_Emplace_reallocate<std::vector<enum gsl::byte> &>(
                &v35,
                *((_OWORD **)&v35 + 1),
                (__int64 *)v42);
            }
            else
            {
              gsl::span<enum gsl::byte const,-1>::span<enum gsl::byte const,-1>(*((_QWORD **)&v35 + 1), (__int64 *)v42);
              *((_QWORD *)&v35 + 1) += 16LL;
            }
            LOBYTE(v27) = 8;
            v28 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int128 *, __int64))(*(_QWORD *)a1 + 40LL))(
                    a1,
                    a2,
                    v27,
                    &v35,
                    -1LL);
            v29 = v28;
            if ( v28 < 0 )
              break;
            v20 -= v21;
            if ( (_QWORD)v35 )
            {
              std::_Deallocate<16,0>((char *)v35, (v36 - v35) & 0xFFFFFFFFFFFFFFF0uLL);
              v35 = 0LL;
              v36 = 0LL;
            }
            std::vector<unsigned char>::_Tidy((__int64)v42);
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x67,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentioreceiver.cpp",
            (const char *)(unsigned int)v28);
          if ( (_QWORD)v35 )
          {
            std::_Deallocate<16,0>((char *)v35, (v36 - v35) & 0xFFFFFFFFFFFFFFF0uLL);
            v35 = 0LL;
            v36 = 0LL;
          }
          std::vector<unsigned char>::_Tidy((__int64)v42);
          v41 = 0;
          lambda_f6051e7abcb519807fd549452bdbeaf0_::operator()();
          Microsoft::Diagnostics::FileWrapStream::~FileWrapStream((Microsoft::Diagnostics::FileWrapStream *)&v45);
          wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v34);
          return v29;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2D,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentioreceiver.cpp",
          (const char *)0x87C51055LL);
        return 2277838933LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2C,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentioreceiver.cpp",
        (const char *)0x87C51055LL);
      return 2277838933LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2A,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentioreceiver.cpp",
      (const char *)(unsigned int)v10);
    return v11;
  }
}
