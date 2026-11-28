/*
 * XREFs of ?SendFile@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAJAEAVAgentTransport@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@@Z @ 0x18020FFDC
 * Callers:
 *     ?SendFileToHost@Agent@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@@Z @ 0x1801E0F4C (-SendFileToHost@Agent@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 *     ?SnapHostTrace@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@Z @ 0x1801F25BC (-SnapHostTrace@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@5@Z @ 0x1800076B0 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$03@@U3@@-$_tlgWriteTe.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180007780 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTempl.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x1800191B0 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ?c_str@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAPEB_WXZ @ 0x1800CD5AC (-c_str@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBAPEB_WXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801333B4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x1801456DC (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??0?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA@_KAEBV?$allocator@W4byte@gsl@@@1@@Z @ 0x180163C48 (--0-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAA@_KAEBV-$allocator@W4byte@gsl@@.c)
 *     ??1FileWrapStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801678D4 (--1FileWrapStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??$?0$0?0V?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@$0A@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x1801840A8 (--$-0$0-0V-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@$0A@@-$span@$$CBW4byte@gsl@@.c)
 *     ?ReadFileSize@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_J@Z @ 0x1801C74F4 (-ReadFileSize@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_.c)
 *     ??$emplace_back@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@QEAA?A_T$$QEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801DE028 (--$emplace_back@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-.c)
 *     ?Read@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEAXKPEAK@Z @ 0x18020A970 (-Read@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEAXKPEAK@Z.c)
 *     ??$_Emplace_reallocate@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@QEAAPEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAV23@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@1@@Z @ 0x18020FC2C (--$_Emplace_reallocate@AEAV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@@-$vector@V.c)
 *     _lambda_f6051e7abcb519807fd549452bdbeaf0_::operator() @ 0x18020FDA8 (_lambda_f6051e7abcb519807fd549452bdbeaf0_--operator().c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::IAgentIoReceiver::SendFile(__int64 a1, __int64 a2, WCHAR *a3, _OWORD *a4)
{
  int v8; // eax
  unsigned int v9; // edi
  const WCHAR *v11; // rcx
  char *FileW; // rax
  __int64 v13; // r8
  const char *v14; // r9
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  unsigned int v18; // edi
  unsigned int v19; // esi
  DWORD v20; // esi
  int v21; // eax
  unsigned int v22; // r14d
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // r8
  int v27; // eax
  unsigned int v28; // r14d
  unsigned int LastError; // ebx
  unsigned int v30[2]; // [rsp+40h] [rbp-128h] BYREF
  unsigned int v31[2]; // [rsp+48h] [rbp-120h] BYREF
  __int64 v32; // [rsp+50h] [rbp-118h] BYREF
  void *v33; // [rsp+58h] [rbp-110h] BYREF
  __int128 v34; // [rsp+60h] [rbp-108h] BYREF
  __int64 v35; // [rsp+70h] [rbp-F8h]
  int v36[2]; // [rsp+78h] [rbp-F0h] BYREF
  _OWORD *v37; // [rsp+80h] [rbp-E8h]
  WCHAR *v38; // [rsp+88h] [rbp-E0h]
  unsigned int *v39; // [rsp+90h] [rbp-D8h]
  char v40; // [rsp+98h] [rbp-D0h]
  void *v41[4]; // [rsp+A0h] [rbp-C8h] BYREF
  __m128i v42; // [rsp+C0h] [rbp-A8h] BYREF
  void **v43; // [rsp+D0h] [rbp-98h] BYREF
  int v44; // [rsp+D8h] [rbp-90h]
  char *v45; // [rsp+E0h] [rbp-88h]
  __int16 v46; // [rsp+E8h] [rbp-80h]
  __int64 v47; // [rsp+F0h] [rbp-78h]
  int v48[2]; // [rsp+F8h] [rbp-70h] BYREF
  __int128 v49; // [rsp+108h] [rbp-60h] BYREF
  int v50; // [rsp+118h] [rbp-50h]
  unsigned int v51; // [rsp+11Ch] [rbp-4Ch]
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  *(_QWORD *)v31 = 0LL;
  v42 = *(__m128i *)std::wstring::operator std::wstring_view(a3, v48);
  v8 = Microsoft::Diagnostics::Utils::FileSystem::ReadFileSize(&v42, (LARGE_INTEGER *)v31);
  v9 = v8;
  if ( v8 >= 0 )
  {
    if ( *(__int64 *)v31 >= 0 )
    {
      if ( *(__int64 *)v31 < 0x20000000 )
      {
        v11 = a3;
        if ( *((_QWORD *)a3 + 3) >= 8uLL )
          v11 = *(const WCHAR **)a3;
        FileW = (char *)CreateFileW(v11, 0x80000000, 0, 0LL, 3u, 0x80u, 0LL);
        v33 = FileW;
        if ( (unsigned __int64)(FileW - 1) > 0xFFFFFFFFFFFFFFFDuLL )
        {
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x34,
                        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentioreceiver.cpp",
                        v14);
          wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v33);
          return LastError;
        }
        else
        {
          v43 = &Microsoft::Diagnostics::FileWrapStream::`vftable';
          v44 = 1;
          v45 = FileW;
          v46 = 1;
          v47 = 0LL;
          if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 32772LL) )
          {
            v32 = *(_QWORD *)v31;
            *(_QWORD *)v30 = std::wstring::c_str(a3);
            *(_QWORD *)v36 = a4;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<8>>(
              v15,
              (int)&unk_1803EC7AC,
              v16,
              v17,
              (__int64 *)v36,
              (const WCHAR **)v30,
              (__int64)&v32);
          }
          v37 = a4;
          v38 = a3;
          v39 = v31;
          v40 = 1;
          v18 = v31[0];
          v19 = v31[0];
          while ( 1 )
          {
            if ( !v19 )
            {
              v40 = 0;
              lambda_f6051e7abcb519807fd549452bdbeaf0_::operator()();
              Microsoft::Diagnostics::FileWrapStream::~FileWrapStream((Microsoft::Diagnostics::FileWrapStream *)&v43);
              wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v33);
              return 0LL;
            }
            v20 = 0x10000;
            if ( v18 < 0x10000 )
              v20 = v18;
            std::vector<enum gsl::byte>::vector<enum gsl::byte>(v41, v20, v13);
            v30[0] = 0;
            v21 = Microsoft::Diagnostics::FileWrapStream::Read((HANDLE *)&v43, v41[0], v20, v30);
            v22 = v21;
            if ( v21 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x56,
                (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentioreceiver.cpp",
                (const char *)(unsigned int)v21);
              std::vector<unsigned char>::_Tidy((__int64)v41);
              v40 = 0;
              lambda_f6051e7abcb519807fd549452bdbeaf0_::operator()();
              Microsoft::Diagnostics::FileWrapStream::~FileWrapStream((Microsoft::Diagnostics::FileWrapStream *)&v43);
              wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v33);
              return v22;
            }
            if ( v30[0] != v20 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x57,
                (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentioreceiver.cpp",
                (const char *)0x800700EALL);
              std::vector<unsigned char>::_Tidy((__int64)v41);
              v40 = 0;
              lambda_f6051e7abcb519807fd549452bdbeaf0_::operator()();
              Microsoft::Diagnostics::FileWrapStream::~FileWrapStream((Microsoft::Diagnostics::FileWrapStream *)&v43);
              wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v33);
              return 2147942634LL;
            }
            if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 32772LL) )
            {
              v30[0] = v20;
              LODWORD(v32) = v18;
              *(_QWORD *)v36 = std::wstring::c_str(a3);
              *(_QWORD *)v48 = a4;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                v23,
                (int)&unk_1803EC7F5,
                v24,
                v25,
                (__int64 *)v48,
                (const WCHAR **)v36,
                (__int64)&v32,
                (__int64)v30);
            }
            v49 = *a4;
            v50 = 0;
            v51 = v31[0];
            v34 = 0LL;
            v35 = 0LL;
            v42.m128i_i64[0] = 24LL;
            v42.m128i_i64[1] = (__int64)&v49;
            std::vector<gsl::span<enum gsl::byte const,-1>>::emplace_back<gsl::span<enum gsl::byte const,-1>>(
              (char **)&v34,
              &v42);
            if ( *((_QWORD *)&v34 + 1) == v35 )
            {
              std::vector<gsl::span<enum gsl::byte const,-1>>::_Emplace_reallocate<std::vector<enum gsl::byte> &>(
                (char **)&v34,
                *((char **)&v34 + 1),
                (__int64 *)v41);
            }
            else
            {
              gsl::span<enum gsl::byte const,-1>::span<enum gsl::byte const,-1>(*((_QWORD **)&v34 + 1), (__int64 *)v41);
              *((_QWORD *)&v34 + 1) += 16LL;
            }
            LOBYTE(v26) = 8;
            v27 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int128 *, __int64))(*(_QWORD *)a1 + 40LL))(
                    a1,
                    a2,
                    v26,
                    &v34,
                    -1LL);
            v28 = v27;
            if ( v27 < 0 )
              break;
            v18 -= v20;
            v19 = v18;
            if ( (_QWORD)v34 )
            {
              std::_Deallocate<16,0>((char *)v34, (v35 - v34) & 0xFFFFFFFFFFFFFFF0uLL);
              v34 = 0LL;
              v35 = 0LL;
            }
            std::vector<unsigned char>::_Tidy((__int64)v41);
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x67,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentioreceiver.cpp",
            (const char *)(unsigned int)v27);
          if ( (_QWORD)v34 )
          {
            std::_Deallocate<16,0>((char *)v34, (v35 - v34) & 0xFFFFFFFFFFFFFFF0uLL);
            v34 = 0LL;
            v35 = 0LL;
          }
          std::vector<unsigned char>::_Tidy((__int64)v41);
          v40 = 0;
          lambda_f6051e7abcb519807fd549452bdbeaf0_::operator()();
          Microsoft::Diagnostics::FileWrapStream::~FileWrapStream((Microsoft::Diagnostics::FileWrapStream *)&v43);
          wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v33);
          return v28;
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
      (const char *)(unsigned int)v8);
    return v9;
  }
}
