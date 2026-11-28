/*
 * XREFs of ?DoCaptureState@UserManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x1801AE060
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800022A4 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000367C (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@_W@@U1@U2@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@_W@@34AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18000576C (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@_W@@U1@U2@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteT.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180106690 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::UserManager::DoCaptureState(Microsoft::Diagnostics::UserManager *this)
{
  int *v2; // r15
  __int64 *v3; // r12
  __int64 *j; // rdi
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  const WCHAR *v8; // rax
  const WCHAR *v9; // rax
  int *i; // rsi
  __int64 v11; // r8
  __int64 v12; // r9
  const char *v13; // r9
  const WCHAR *v14; // [rsp+50h] [rbp-58h] BYREF
  _BYTE v15[80]; // [rsp+58h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  int v17; // [rsp+B0h] [rbp+8h] BYREF
  int v18; // [rsp+B8h] [rbp+10h] BYREF
  __int64 v19; // [rsp+C0h] [rbp+18h] BYREF
  const WCHAR *v20; // [rsp+C8h] [rbp+20h] BYREF

  if ( (unsigned int)dword_1803FB270 > 5 && tlgKeywordOn((__int64)&dword_1803FB270, 0x80000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1803FB270,
      byte_18039CB20);
  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v15,
      (Microsoft::Diagnostics::UserManager *)((char *)this + 8));
    v2 = (int *)*((_QWORD *)this + 33);
    for ( i = (int *)*((_QWORD *)this + 32); i != v2; i += 8 )
    {
      v3 = (__int64 *)*((_QWORD *)i + 2);
      for ( j = (__int64 *)*((_QWORD *)i + 1); j != v3; j += 14 )
      {
        if ( (unsigned int)dword_1803FB270 > 5 && tlgKeywordOn((__int64)&dword_1803FB270, 524352LL) )
        {
          v19 = *j;
          v8 = (const WCHAR *)(j + 5);
          if ( (unsigned __int64)j[8] >= 8 )
            v8 = *(const WCHAR **)v8;
          v20 = v8;
          v17 = *((_DWORD *)j + 26);
          v9 = (const WCHAR *)(j + 1);
          if ( (unsigned __int64)j[4] >= 8 )
            v9 = *(const WCHAR **)v9;
          v14 = v9;
          v18 = *i;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<8>>(
            v5,
            byte_18039CAB0,
            v6,
            v7,
            (__int64)&v18,
            &v14,
            (__int64)&v17,
            &v20,
            (__int64)&v19);
        }
      }
    }
    if ( (unsigned int)dword_1803FB270 > 5 )
    {
      if ( tlgKeywordOn((__int64)&dword_1803FB270, 524352LL) )
      {
        v17 = *((_DWORD *)this + 70);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          (int)&dword_1803FB270,
          (int)&unk_18039CB7A,
          v11,
          v12,
          (__int64)&v17);
      }
      if ( (unsigned int)dword_1803FB270 > 5 && tlgKeywordOn((__int64)&dword_1803FB270, 0x80000LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (__int64)&dword_1803FB270,
          byte_18039CB4D);
    }
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v15);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x4A3,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
      v13);
  }
}
