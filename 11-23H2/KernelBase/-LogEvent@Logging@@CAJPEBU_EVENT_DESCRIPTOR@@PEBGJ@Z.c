/*
 * XREFs of ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x1800186A0
 * Callers:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800183EC (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?LogAppHiveLoadError@Logging@@SAJPEBGJ@Z @ 0x18014B174 (-LogAppHiveLoadError@Logging@@SAJPEBGJ@Z.c)
 *     ?LogDataStoreError@Logging@@SAJPEBGJ@Z @ 0x18014B1EC (-LogDataStoreError@Logging@@SAJPEBGJ@Z.c)
 *     ?LogDeleteDirectoryError@Logging@@SAJPEBGJ@Z @ 0x18014B264 (-LogDeleteDirectoryError@Logging@@SAJPEBGJ@Z.c)
 *     ?LogDeleteFileError@Logging@@SAJPEBGJ@Z @ 0x18014B2DC (-LogDeleteFileError@Logging@@SAJPEBGJ@Z.c)
 *     ?LogReadSettingError@Logging@@SAJJ@Z @ 0x18014B354 (-LogReadSettingError@Logging@@SAJJ@Z.c)
 *     ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x18014B434 (-LogWriteSettingError@Logging@@SAJJ@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x18000AE20 (_tlgKeywordOn.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180015AB8 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18001855C (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     ?RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180018824 (-RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?Initialize@Logging@@CAJXZ @ 0x180087EAC (-Initialize@Logging@@CAJXZ.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     wil::details::lambda_call__lambda_33f5ef01bdce5a03a3245984cfb91e39___::_lambda_call__lambda_33f5ef01bdce5a03a3245984cfb91e39___ @ 0x18014B028 (wil--details--lambda_call__lambda_33f5ef01bdce5a03a3245984cfb91e39___--_lambda_call__lambda_33f5.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18014B514 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall Logging::LogEvent(PCEVENT_DESCRIPTOR EventDescriptor, char *a2, int a3)
{
  REGHANDLE v5; // rcx
  int v6; // eax
  ULONG v7; // eax
  int v9; // ebx
  int v10; // ecx
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // eax
  char v14; // [rsp+40h] [rbp-9h] BYREF
  int v15; // [rsp+48h] [rbp-1h] BYREF
  unsigned __int64 v16; // [rsp+50h] [rbp+7h] BYREF
  __int64 v17; // [rsp+58h] [rbp+Fh] BYREF
  char v18; // [rsp+60h] [rbp+17h]
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+68h] [rbp+1Fh] BYREF
  int *v20; // [rsp+78h] [rbp+2Fh]
  int v21; // [rsp+80h] [rbp+37h]
  int v22; // [rsp+84h] [rbp+3Bh]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v15 = a3;
  if ( (unsigned int)dword_1803751C8 > 2 && tlgKeywordOn((__int64)&dword_1803751C8, 0x200000000000LL) )
  {
    LODWORD(v16) = v12;
    v17 = (__int64)a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
      v10,
      (int)&dword_18033D22A,
      v11,
      v12,
      (const WCHAR **)&v17,
      (__int64)&v16);
  }
  RtlAcquireSRWLockShared(&Logging::lock);
  v5 = Logging::eventRegisteredHandle;
  v14 = 1;
  v17 = (__int64)&v14;
  v18 = 1;
  if ( !Logging::eventRegisteredHandle )
  {
    RtlReleaseSRWLockShared(&Logging::lock);
    v14 = 0;
    v9 = Logging::Initialize();
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x162,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
        (const char *)(unsigned int)v9,
        (unsigned __int64)"Initialize %ws hr 0x%0x",
        a2,
        v15);
LABEL_18:
      wil::details::lambda_call__lambda_33f5ef01bdce5a03a3245984cfb91e39___::_lambda_call__lambda_33f5ef01bdce5a03a3245984cfb91e39___(&v17);
      return (unsigned int)v9;
    }
    RtlAcquireSRWLockShared(&Logging::lock);
    v5 = Logging::eventRegisteredHandle;
    v14 = 1;
    if ( !Logging::eventRegisteredHandle )
    {
      v13 = wil::details::in1diag3::Return_Win32Msg(
              retaddr,
              (void *)0x169,
              (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
              (const char *)0x54F,
              (unsigned __int64)"RtlAcquireSRWLockShared %ws hr 0x%0x",
              a2,
              v15);
LABEL_17:
      v9 = v13;
      goto LABEL_18;
    }
  }
  if ( EtwEventEnabled(v5, EventDescriptor) )
  {
    v16 = 0LL;
    v6 = RtlStringCchLengthW((const unsigned __int16 *)a2, 0x7FFFFFFFuLL, &v16);
    if ( v6 < 0 )
    {
      v13 = wil::details::in1diag3::Return_NtStatusMsg(
              retaddr,
              (void *)0x172,
              (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
              (const char *)(unsigned int)v6,
              (int)"RtlStringCchLengthW %ws hr 0x%0x",
              a2,
              v15);
    }
    else
    {
      UserData.Reserved = 0;
      v22 = 0;
      UserData.Ptr = (ULONGLONG)a2;
      UserData.Size = 2 * v16 + 2;
      v20 = &v15;
      v21 = 4;
      v7 = EtwEventWrite(Logging::eventRegisteredHandle, EventDescriptor, 2u, &UserData);
      if ( !v7 )
        goto LABEL_6;
      v13 = wil::details::in1diag3::Return_Win32Msg(
              retaddr,
              (void *)0x17B,
              (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
              (const char *)v7,
              (unsigned __int64)"EtwEventWrite %ws hr 0x%0x",
              a2,
              v15);
    }
    goto LABEL_17;
  }
LABEL_6:
  if ( v14 )
    RtlReleaseSRWLockShared(&Logging::lock);
  return 0LL;
}
