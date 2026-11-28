/*
 * XREFs of ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18000F6DC
 * Callers:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000F568 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?LogAppHiveLoadError@Logging@@SAJPEBGJ@Z @ 0x180119FAC (-LogAppHiveLoadError@Logging@@SAJPEBGJ@Z.c)
 *     ?LogDataStoreError@Logging@@SAJPEBGJ@Z @ 0x18011A024 (-LogDataStoreError@Logging@@SAJPEBGJ@Z.c)
 *     ?LogDeleteDirectoryError@Logging@@SAJPEBGJ@Z @ 0x18011A09C (-LogDeleteDirectoryError@Logging@@SAJPEBGJ@Z.c)
 *     ?LogDeleteFileError@Logging@@SAJPEBGJ@Z @ 0x18011A114 (-LogDeleteFileError@Logging@@SAJPEBGJ@Z.c)
 *     ?LogReadSettingError@Logging@@SAJJ@Z @ 0x18011A18C (-LogReadSettingError@Logging@@SAJJ@Z.c)
 *     ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x18011A26C (-LogWriteSettingError@Logging@@SAJJ@Z.c)
 * Callees:
 *     ?RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18000E158 (-RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18000F850 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180013DDC (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     _tlgKeywordOn @ 0x18002D8D4 (_tlgKeywordOn.c)
 *     ?Initialize@Logging@@CAJXZ @ 0x180083CD0 (-Initialize@Logging@@CAJXZ.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18011A694 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall Logging::LogEvent(PCEVENT_DESCRIPTOR EventDescriptor, char *a2, int a3)
{
  REGHANDLE v5; // rcx
  int v6; // eax
  ULONG v7; // eax
  unsigned int v8; // ebx
  char v10; // di
  int v11; // eax
  int v12; // ecx
  int v13; // r9d
  unsigned int v14; // eax
  int v15; // [rsp+40h] [rbp-19h] BYREF
  unsigned __int64 v16; // [rsp+50h] [rbp-9h] BYREF
  __int64 v17; // [rsp+58h] [rbp-1h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp+7h] BYREF
  int *v19; // [rsp+70h] [rbp+17h]
  int v20; // [rsp+78h] [rbp+1Fh]
  int v21; // [rsp+7Ch] [rbp+23h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v15 = a3;
  if ( (unsigned int)dword_1803371C0 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1803371C0, 0x200000000000LL) )
  {
    LODWORD(v16) = v13;
    v17 = (__int64)a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
      v12,
      (int)&dword_180301DB6,
      (__int64)&v17,
      (__int64)&v16);
  }
  RtlAcquireSRWLockShared(&Logging::lock);
  v5 = Logging::eventRegisteredHandle;
  if ( !Logging::eventRegisteredHandle )
  {
    RtlReleaseSRWLockShared(&Logging::lock);
    v10 = 0;
    v11 = Logging::Initialize();
    v8 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x162,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
        (const char *)(unsigned int)v11,
        (int)"Initialize %ws hr 0x%0x",
        a2,
        v15);
LABEL_13:
      if ( !v10 )
        return v8;
      goto LABEL_7;
    }
    RtlAcquireSRWLockShared(&Logging::lock);
    v5 = Logging::eventRegisteredHandle;
    v10 = 1;
    if ( !Logging::eventRegisteredHandle )
    {
      v14 = wil::details::in1diag3::Return_Win32Msg(
              retaddr,
              (void *)0x169,
              (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
              (const char *)0x54F,
              (unsigned int)"RtlAcquireSRWLockShared %ws hr 0x%0x",
              a2,
              v15);
LABEL_12:
      v8 = v14;
      goto LABEL_13;
    }
  }
  if ( EtwEventEnabled(v5, EventDescriptor) )
  {
    v16 = 0LL;
    v6 = RtlStringCchLengthW((const unsigned __int16 *)a2, 0x7FFFFFFFLL, &v16);
    if ( v6 < 0 )
    {
      v14 = wil::details::in1diag3::Return_NtStatusMsg(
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
      v21 = 0;
      UserData.Ptr = (ULONGLONG)a2;
      UserData.Size = 2 * v16 + 2;
      v19 = &v15;
      v20 = 4;
      v7 = EtwEventWrite(Logging::eventRegisteredHandle, EventDescriptor, 2u, &UserData);
      if ( !v7 )
        goto LABEL_6;
      v14 = wil::details::in1diag3::Return_Win32Msg(
              retaddr,
              (void *)0x17B,
              (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
              (const char *)v7,
              (unsigned int)"EtwEventWrite %ws hr 0x%0x",
              a2,
              v15);
    }
    v10 = 1;
    goto LABEL_12;
  }
LABEL_6:
  v8 = 0;
LABEL_7:
  RtlReleaseSRWLockShared(&Logging::lock);
  return v8;
}
