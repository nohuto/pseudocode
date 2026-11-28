/*
 * XREFs of ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180009D80
 * Callers:
 *     ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x18000F45C (-GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     RegLoadAppKeyW @ 0x180009650 (RegLoadAppKeyW.c)
 *     ?GetHivePath@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z @ 0x180009EE8 (-GetHivePath@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z.c)
 *     ?ConvertToStateError@CommonHelper@@SA?BJJJ@Z @ 0x18000DC84 (-ConvertToStateError@CommonHelper@@SA-BJJJ@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18000DFF8 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18000EECC (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?get@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z @ 0x18000F5F0 (-get@-$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800133E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019680 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x18001DC38 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     _tlgKeywordOn @ 0x18002D8D4 (_tlgKeywordOn.c)
 *     GetFileAttributesW @ 0x180044380 (GetFileAttributesW.c)
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 *     ??$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z @ 0x18008515C (--$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z.c)
 *     GetDiskFreeSpaceExW @ 0x180087F10 (GetDiskFreeSpaceExW.c)
 *     GetWindowsDirectoryW @ 0x18008C750 (GetWindowsDirectoryW.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     ?LogAppHiveLoadError@Logging@@SAJPEBGJ@Z @ 0x180119FAC (-LogAppHiveLoadError@Logging@@SAJPEBGJ@Z.c)
 *     ?LogDataStoreError@Logging@@SAJPEBGJ@Z @ 0x18011A024 (-LogDataStoreError@Logging@@SAJPEBGJ@Z.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$07@@U2@U3@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$07@@4545@Z @ 0x18011BC80 (--$Write@U-$_tlgWrapSz@G@@U1@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapperByVal@$07@@U2@U3@U2@U3@@-.c)
 *     ?CaseInsensitiveGetSubString@String@Common@@SAPEBGPEBGK0K@Z @ 0x18011C898 (-CaseInsensitiveGetSubString@String@Common@@SAPEBGPEBGK0K@Z.c)
 */

__int64 __fastcall StateSpace::LoadHive(__int64 a1, DWORD a2, HKEY *a3)
{
  int v6; // eax
  int HivePath; // eax
  unsigned int v8; // edi
  WCHAR *Heap; // rax
  WCHAR *v10; // rbx
  LSTATUS AppKeyW; // eax
  unsigned int v12; // edi
  int v13; // eax
  __int64 v15; // rdx
  __int64 v16; // rdx
  const char *v17; // rax
  unsigned int v18; // eax
  int v19; // eax
  WCHAR *v20; // r14
  DWORD v21; // r15d
  wchar_t *v22; // rax
  signed int LastError; // eax
  DWORD v24; // r12d
  UINT WindowsDirectoryW; // eax
  UINT v26; // r13d
  signed int v27; // eax
  int v28; // r12d
  signed int v29; // eax
  __int64 v30; // rax
  __int64 v31; // rcx
  const unsigned __int16 *SubString; // r13
  _DWORD *v33; // rcx
  int v34; // ecx
  int v35; // eax
  int Reserved; // [rsp+20h] [rbp-E0h]
  int Reserveda; // [rsp+20h] [rbp-E0h]
  char *v38; // [rsp+28h] [rbp-D8h]
  DWORD v39; // [rsp+30h] [rbp-D0h]
  __int64 v40; // [rsp+40h] [rbp-C0h]
  DWORD FileAttributesW; // [rsp+70h] [rbp-90h] BYREF
  int v42; // [rsp+74h] [rbp-8Ch] BYREF
  ULARGE_INTEGER FreeBytesAvailableToCaller; // [rsp+78h] [rbp-88h] BYREF
  ULARGE_INTEGER v44; // [rsp+80h] [rbp-80h] BYREF
  __int64 v45; // [rsp+88h] [rbp-78h] BYREF
  __int64 QuadPart; // [rsp+90h] [rbp-70h] BYREF
  __int64 v47; // [rsp+98h] [rbp-68h] BYREF
  __int64 v48; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v49; // [rsp+A8h] [rbp-58h] BYREF
  wchar_t *Str[2]; // [rsp+B0h] [rbp-50h] BYREF
  int v51; // [rsp+C0h] [rbp-40h]
  WCHAR Buffer[264]; // [rsp+D0h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+328h] [rbp+228h]

  v45 = a1;
  v6 = Logging::LogEvent(&APPMODELSTATE_LOAD_APPHIVE_START);
  if ( v6 < 0 )
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xE7,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v6,
      (int)"LogEvent LOAD_APPHIVE_START",
      v38);
  FileAttributesW = 0;
  HivePath = StateSpace::GetHivePath(a1, a2, 0LL, &FileAttributesW);
  v8 = HivePath;
  if ( HivePath >= 0 )
  {
    v8 = -2147023537;
    v15 = 985LL;
  }
  else
  {
    if ( HivePath == -2147024774 )
    {
      Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * FileAttributesW);
      v10 = Heap;
      if ( Heap )
      {
        v8 = StateSpace::GetHivePath(a1, a2, Heap, &FileAttributesW);
        if ( (v8 & 0x80000000) == 0 )
        {
          AppKeyW = RegLoadAppKeyW(v10, a3, 0xF003Fu, 0, 0);
          v12 = AppKeyW;
          if ( AppKeyW > 0 )
            v12 = (unsigned __int16)AppKeyW | 0x80070000;
          WinSqmIncrementDWORD(0LL, 11322LL, 1LL);
          if ( (v12 & 0x80000000) == 0 )
          {
            v8 = 0;
LABEL_11:
            AutoPtrRtlHeapDeallocate<unsigned short>(v10);
            goto LABEL_12;
          }
          Logging::LogDataStoreError((char *)L"StateSpace::LoadHive", v12);
          Logging::LogAppHiveLoadError(*(char **)(a1 + 24), v12);
          WinSqmSetDWORD(0LL, 11330LL, v12);
          WinSqmSetString(0LL, 11321LL, *(_QWORD *)(a1 + 24));
          if ( v12 + 2147024894 > 1 )
          {
LABEL_51:
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x43E,
              (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)v12,
              Reserved);
            v35 = CommonHelper::ConvertToStateError(v12, -2147009096);
            v8 = v35;
            if ( v35 < 0 )
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x43E,
                (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                (const char *)(unsigned int)v35,
                Reserveda);
            goto LABEL_11;
          }
          v51 = 0;
          *(_OWORD *)Str = 0LL;
          v18 = Common::StringBuffer::SetValueFromString((Common::StringBuffer *)Str, v10);
          LODWORD(v38) = a2;
          v19 = wil::details::in1diag3::Log_IfFailedMsg(
                  retaddr,
                  (void *)0x3FD,
                  (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                  (const char *)v18,
                  (int)"Persist %u path %ws",
                  v38);
          v20 = Str[1];
          v21 = v19;
          if ( v19 >= 0 )
          {
            v22 = wcsrchr(Str[1], 0x5Cu);
            if ( v22 )
            {
              *v22 = 0;
              if ( GetDiskFreeSpaceExW(v20, &FreeBytesAvailableToCaller, 0LL, 0LL) )
              {
                v21 = 0;
              }
              else
              {
                LastError = GetLastError();
                if ( LastError > 0 )
                  LastError = (unsigned __int16)LastError | 0x80070000;
                LODWORD(v38) = a2;
                v21 = wil::details::in1diag3::Log_IfFailedMsg(
                        retaddr,
                        (void *)0x409,
                        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                        (const char *)(unsigned int)LastError,
                        (int)"GetDiskFreeSpaceEx %u path %ws",
                        v38,
                        v20);
              }
            }
            else
            {
              v21 = -2147418113;
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x403,
                (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                (const char *)0x8000FFFFLL,
                Reserved);
            }
          }
          FileAttributesW = GetFileAttributesW(v10);
          v24 = FileAttributesW;
          WindowsDirectoryW = GetWindowsDirectoryW(Buffer, 0x104u);
          v26 = WindowsDirectoryW;
          if ( WindowsDirectoryW - 1 > 0x102 )
          {
            if ( WindowsDirectoryW )
            {
              v27 = -2147024774;
            }
            else
            {
              v27 = GetLastError();
              if ( v27 > 0 )
                v27 = (unsigned __int16)v27 | 0x80070000;
            }
            LODWORD(v38) = a2;
            v28 = wil::details::in1diag3::Log_IfFailedMsg(
                    retaddr,
                    (void *)0x41A,
                    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                    (const char *)(unsigned int)v27,
                    (int)"GetWindowsDirectory %u path %ws WinPathLen %u attrib %u",
                    v38,
                    v10,
                    v26,
                    v24);
            if ( v28 < 0 )
              goto LABEL_42;
            v24 = FileAttributesW;
          }
          if ( GetDiskFreeSpaceExW(Buffer, &v44, 0LL, 0LL) )
          {
            v28 = 0;
          }
          else
          {
            v29 = GetLastError();
            if ( v29 > 0 )
              v29 = (unsigned __int16)v29 | 0x80070000;
            LODWORD(v40) = v24;
            LODWORD(v38) = a2;
            v28 = wil::details::in1diag3::Log_IfFailedMsg(
                    retaddr,
                    (void *)0x421,
                    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                    (const char *)(unsigned int)v29,
                    (int)"GetDiskFreeSpaceEx %u path %ws windowsPath %ws  attrib %u",
                    v38,
                    v10,
                    Buffer,
                    v40);
          }
LABEL_42:
          v30 = -1LL;
          do
            ++v30;
          while ( v10[v30] );
          SubString = Common::String::CaseInsensitiveGetSubString(v10, v30, L"\\packages\\", 0xAu);
          if ( !SubString )
            SubString = v10;
          v33 = *(_DWORD **)(wil::details::static_lazy<StateManagerTelemetry>::get(
                               v31,
                               _lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_)
                           + 8);
          if ( *v33 > 2u && (unsigned __int8)tlgKeywordOn(v33, 0x400000000000LL) )
          {
            QuadPart = v44.QuadPart;
            v47 = FreeBytesAvailableToCaller.QuadPart;
            v48 = FileAttributesW;
            v42 = v28;
            FreeBytesAvailableToCaller.LowPart = v21;
            FileAttributesW = v12;
            v45 = *(_QWORD *)(v45 + 24);
            v44.LowPart = a2;
            v49 = (__int64)SubString;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
              v34,
              (int)&dword_1803023A0,
              (__int64)&v45,
              (__int64)&v49,
              (__int64)&v44,
              (__int64)&FileAttributesW,
              (__int64)&v48,
              (__int64)&FreeBytesAvailableToCaller,
              (__int64)&v47,
              (__int64)&v42,
              (__int64)&QuadPart);
          }
          if ( v20 )
            Common::GlobalHeap::Free(v20);
          goto LABEL_51;
        }
        v16 = 993LL;
        v39 = FileAttributesW;
        v17 = "GetHivePath %u size %u";
      }
      else
      {
        v8 = -2147024882;
        v39 = FileAttributesW;
        v16 = 990LL;
        v17 = "Persist %u size %u";
      }
      LODWORD(v38) = a2;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)v16,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)v8,
        (int)v17,
        v38,
        v39);
      goto LABEL_11;
    }
    v15 = 987LL;
  }
  LODWORD(v38) = a2;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)v15,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
    (const char *)v8,
    (int)"GetHivePath %u",
    v38);
LABEL_12:
  v13 = Logging::LogEvent(&APPMODELSTATE_LOAD_APPHIVE_STOP);
  if ( v13 < 0 )
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xEE,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v13,
      (int)"LogEvent LOAD_APPHIVE_STOP",
      v38);
  return v8;
}
