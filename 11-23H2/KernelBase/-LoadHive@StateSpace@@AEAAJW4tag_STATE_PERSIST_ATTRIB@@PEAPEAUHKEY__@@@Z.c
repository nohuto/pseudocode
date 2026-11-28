/*
 * XREFs of ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x18006EC10
 * Callers:
 *     ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180018B4C (-GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?CaseInsensitiveGetSubString@String@Common@@SAPEBGPEBGK0K@Z @ 0x180002D58 (-CaseInsensitiveGetSubString@String@Common@@SAPEBGPEBGK0K@Z.c)
 *     _tlgKeywordOn @ 0x18000AE20 (_tlgKeywordOn.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     GetWindowsDirectoryW @ 0x1800113C0 (GetWindowsDirectoryW.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z @ 0x180018474 (-get@-$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z.c)
 *     ?ConvertToStateError@CommonHelper@@SA?BJJJ@Z @ 0x180018C58 (-ConvertToStateError@CommonHelper@@SA-BJJJ@Z.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180019B30 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18001A8E4 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x180026850 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     GetFileAttributesW @ 0x180032230 (GetFileAttributesW.c)
 *     ?GetHivePath@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z @ 0x18006EF08 (-GetHivePath@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z.c)
 *     RegLoadAppKeyW @ 0x18006F070 (RegLoadAppKeyW.c)
 *     GetDiskFreeSpaceExW @ 0x1800772B0 (GetDiskFreeSpaceExW.c)
 *     ??$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z @ 0x1800868A8 (--$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ?LogAppHiveLoadError@Logging@@SAJPEBGJ@Z @ 0x18014B174 (-LogAppHiveLoadError@Logging@@SAJPEBGJ@Z.c)
 *     ?LogDataStoreError@Logging@@SAJPEBGJ@Z @ 0x18014B1EC (-LogDataStoreError@Logging@@SAJPEBGJ@Z.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$07@@U2@U3@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$07@@4545@Z @ 0x18014BEA4 (--$Write@U-$_tlgWrapSz@G@@U1@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapperByVal@$07@@U2@U3@U2@U3@@-.c)
 *     wil::details::lambda_call__lambda_95cce3a7b0e889d5959c28744288d7f4___::_lambda_call__lambda_95cce3a7b0e889d5959c28744288d7f4___ @ 0x18014C12C (wil--details--lambda_call__lambda_95cce3a7b0e889d5959c28744288d7f4___--_lambda_call__lambda_95cc.c)
 */

__int64 __fastcall StateSpace::LoadHive(__int64 a1, DWORD a2, HKEY *a3)
{
  int v6; // eax
  int HivePath; // eax
  unsigned int v8; // ebx
  const WCHAR *Heap; // rax
  const WCHAR *v10; // rbx
  int v11; // edi
  LSTATUS AppKeyW; // eax
  unsigned int v13; // edi
  int v14; // eax
  __int64 v16; // rdx
  unsigned int v17; // eax
  int v18; // eax
  WCHAR *v19; // r14
  DWORD v20; // r15d
  wchar_t *v21; // rax
  signed int LastError; // eax
  DWORD v23; // r12d
  UINT WindowsDirectoryW; // eax
  UINT v25; // r13d
  signed int v26; // eax
  int v27; // r12d
  signed int v28; // eax
  __int64 v29; // rax
  __int64 v30; // rcx
  const unsigned __int16 *SubString; // r13
  _DWORD *v32; // rcx
  int v33; // ecx
  int v34; // eax
  char *v35; // [rsp+28h] [rbp-D8h]
  char *v36; // [rsp+28h] [rbp-D8h]
  __int64 v37; // [rsp+40h] [rbp-C0h]
  DWORD FileAttributesW; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v39[4]; // [rsp+74h] [rbp-8Ch] BYREF
  __int64 v40; // [rsp+78h] [rbp-88h] BYREF
  ULARGE_INTEGER FreeBytesAvailableToCaller; // [rsp+80h] [rbp-80h] BYREF
  ULARGE_INTEGER v42; // [rsp+88h] [rbp-78h] BYREF
  __int64 v43; // [rsp+90h] [rbp-70h] BYREF
  __int64 QuadPart; // [rsp+98h] [rbp-68h] BYREF
  __int64 v45; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v46; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v47; // [rsp+B0h] [rbp-50h] BYREF
  wchar_t *Str[2]; // [rsp+B8h] [rbp-48h] BYREF
  int v49; // [rsp+C8h] [rbp-38h]
  WCHAR Buffer[264]; // [rsp+D0h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+328h] [rbp+228h]

  v43 = a1;
  v6 = Logging::LogEvent(&APPMODELSTATE_LOAD_APPHIVE_START);
  if ( v6 < 0 )
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xE7,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v6,
      (unsigned __int64)"LogEvent LOAD_APPHIVE_START",
      v35);
  v39[1] = 1;
  FileAttributesW = 0;
  HivePath = StateSpace::GetHivePath(a1, a2, 0LL, &FileAttributesW);
  v8 = HivePath;
  if ( HivePath >= 0 )
  {
    v8 = -2147023537;
    v16 = 974LL;
LABEL_15:
    LODWORD(v35) = a2;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v16,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)v8,
      (unsigned __int64)"GetHivePath %u",
      v35);
LABEL_51:
    wil::details::lambda_call__lambda_95cce3a7b0e889d5959c28744288d7f4___::_lambda_call__lambda_95cce3a7b0e889d5959c28744288d7f4___(v39);
    return v8;
  }
  if ( HivePath != -2147024774 )
  {
    v16 = 976LL;
    goto LABEL_15;
  }
  Heap = (const WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * FileAttributesW);
  v10 = Heap;
  if ( !Heap )
  {
    v8 = -2147024882;
    LODWORD(v35) = a2;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x3D3,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)0x8007000ELL,
      (unsigned __int64)"Persist %u size %u",
      v35,
      FileAttributesW);
    AutoPtrRtlHeapDeallocate<unsigned short>(0LL);
    goto LABEL_51;
  }
  v11 = StateSpace::GetHivePath(a1, a2, Heap, &FileAttributesW);
  if ( v11 < 0 )
  {
    LODWORD(v35) = a2;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x3D6,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)v11,
      (unsigned __int64)"GetHivePath %u size %u",
      v35,
      FileAttributesW);
LABEL_50:
    AutoPtrRtlHeapDeallocate<unsigned short>(v10);
    v8 = v11;
    goto LABEL_51;
  }
  AppKeyW = RegLoadAppKeyW(v10, a3, 0xF003Fu, 0, 0);
  v13 = AppKeyW;
  if ( AppKeyW > 0 )
    v13 = (unsigned __int16)AppKeyW | 0x80070000;
  WinSqmIncrementDWORD(0LL, 11322LL, 1LL);
  if ( (v13 & 0x80000000) != 0 )
  {
    Logging::LogDataStoreError((char *)L"StateSpace::LoadHive", v13);
    Logging::LogAppHiveLoadError(*(char **)(a1 + 24), v13);
    WinSqmSetDWORD(0LL, 11330LL, v13);
    WinSqmSetString(0LL, 11321LL, *(_QWORD *)(a1 + 24));
    if ( v13 + 2147024894 > 1 )
    {
LABEL_48:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x433,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)v13);
      v34 = CommonHelper::ConvertToStateError(v13, 0x80073DB8);
      v11 = v34;
      if ( v34 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x433,
          (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
          (const char *)(unsigned int)v34);
      goto LABEL_50;
    }
    v49 = 0;
    *(_OWORD *)Str = 0LL;
    v17 = Common::StringBuffer::SetValueFromString((Common::StringBuffer *)Str, v10);
    LODWORD(v35) = a2;
    v18 = wil::details::in1diag3::Log_IfFailedMsg(
            retaddr,
            (void *)0x3F2,
            (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
            (const char *)v17,
            (__int64)"Persist %u path %ws",
            v35,
            v10);
    v19 = Str[1];
    v20 = v18;
    if ( v18 >= 0 )
    {
      v21 = wcsrchr(Str[1], 0x5Cu);
      if ( v21 )
      {
        *v21 = 0;
        if ( GetDiskFreeSpaceExW(v19, &FreeBytesAvailableToCaller, 0LL, 0LL) )
        {
          v20 = 0;
        }
        else
        {
          LastError = GetLastError();
          if ( LastError > 0 )
            LastError = (unsigned __int16)LastError | 0x80070000;
          LODWORD(v36) = a2;
          v20 = wil::details::in1diag3::Log_IfFailedMsg(
                  retaddr,
                  (void *)0x3FE,
                  (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                  (const char *)(unsigned int)LastError,
                  (__int64)"GetDiskFreeSpaceEx %u path %ws",
                  v36,
                  v19);
        }
      }
      else
      {
        v20 = -2147418113;
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3F8,
          (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
          (const char *)0x8000FFFFLL);
      }
    }
    FileAttributesW = GetFileAttributesW(v10);
    v23 = FileAttributesW;
    WindowsDirectoryW = GetWindowsDirectoryW(Buffer, 0x104u);
    v25 = WindowsDirectoryW;
    if ( WindowsDirectoryW - 1 > 0x102 )
    {
      if ( WindowsDirectoryW )
      {
        v26 = -2147024774;
      }
      else
      {
        v26 = GetLastError();
        if ( v26 > 0 )
          v26 = (unsigned __int16)v26 | 0x80070000;
      }
      LODWORD(v36) = a2;
      v27 = wil::details::in1diag3::Log_IfFailedMsg(
              retaddr,
              (void *)0x40F,
              (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)(unsigned int)v26,
              (__int64)"GetWindowsDirectory %u path %ws WinPathLen %u attrib %u",
              v36,
              v10,
              v25,
              v23);
      if ( v27 < 0 )
        goto LABEL_39;
      v23 = FileAttributesW;
    }
    if ( GetDiskFreeSpaceExW(Buffer, &v42, 0LL, 0LL) )
    {
      v27 = 0;
    }
    else
    {
      v28 = GetLastError();
      if ( v28 > 0 )
        v28 = (unsigned __int16)v28 | 0x80070000;
      LODWORD(v37) = v23;
      LODWORD(v36) = a2;
      v27 = wil::details::in1diag3::Log_IfFailedMsg(
              retaddr,
              (void *)0x416,
              (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)(unsigned int)v28,
              (__int64)"GetDiskFreeSpaceEx %u path %ws windowsPath %ws  attrib %u",
              v36,
              v10,
              Buffer,
              v37);
    }
LABEL_39:
    v29 = -1LL;
    do
      ++v29;
    while ( v10[v29] );
    SubString = Common::String::CaseInsensitiveGetSubString(v10, v29, L"\\packages\\", 0xAu);
    if ( !SubString )
      SubString = v10;
    v32 = (_DWORD *)wil::details::static_lazy<StateManagerTelemetry>::get(
                      v30,
                      (void (__cdecl *)())_lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_)[1];
    if ( *v32 > 2u && tlgKeywordOn((__int64)v32, 0x400000000000LL) )
    {
      QuadPart = v42.QuadPart;
      v45 = FreeBytesAvailableToCaller.QuadPart;
      v46 = FileAttributesW;
      LODWORD(v40) = v27;
      FreeBytesAvailableToCaller.LowPart = v20;
      FileAttributesW = v13;
      v43 = *(_QWORD *)(v43 + 24);
      v42.LowPart = a2;
      v47 = (__int64)SubString;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        v33,
        (int)&dword_18033D5CB,
        (__int64)&v43,
        (__int64)&v47,
        (__int64)&v42,
        (__int64)&FileAttributesW,
        (__int64)&v46,
        (__int64)&FreeBytesAvailableToCaller,
        (__int64)&v45,
        (__int64)&v40,
        (__int64)&QuadPart);
    }
    if ( v19 )
      Common::GlobalHeap::Free(v19);
    goto LABEL_48;
  }
  AutoPtrRtlHeapDeallocate<unsigned short>(v10);
  v14 = Logging::LogEvent(&APPMODELSTATE_LOAD_APPHIVE_STOP);
  if ( v14 < 0 )
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xEE,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v14,
      (unsigned __int64)"LogEvent LOAD_APPHIVE_STOP",
      v35);
  return 0LL;
}
