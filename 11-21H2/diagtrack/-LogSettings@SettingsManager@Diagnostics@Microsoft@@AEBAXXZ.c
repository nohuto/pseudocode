/*
 * XREFs of ?LogSettings@SettingsManager@Diagnostics@Microsoft@@AEBAXXZ @ 0x180160868
 * Callers:
 *     ?RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@VLoadSettings@23@@Z @ 0x180160568 (-RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV-$vector@V-$basic_string@_WU-$c.c)
 *     ?DoCaptureState@SettingsManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x1801B9930 (-DoCaptureState@SettingsManager@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x1801BBC48 (-LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3@Z @ 0x180005B04 (--$Write@U-$_tlgWrapSz@_W@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPE.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapSz@_W@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapSz@_W@@44@Z @ 0x180005BE4 (--$Write@U-$_tlgWrapSz@D@@U-$_tlgWrapSz@_W@@U2@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18006B1A0 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18006E1B0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180106690 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?StringFromGuidA@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBU_GUID@@_N@Z @ 0x1801C107C (-StringFromGuidA@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@std@@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SettingsManager::LogSettings(Microsoft::Diagnostics::SettingsManager *this)
{
  __int64 v2; // r8
  __int64 v3; // rax
  _QWORD *v4; // r8
  __int64 v5; // r9
  _QWORD *v6; // rax
  __int64 v7; // rbx
  __int64 v8; // r8
  __int64 v9; // r9
  _QWORD *v10; // rcx
  _QWORD *v11; // rax
  _QWORD *v12; // rax
  const WCHAR *v13; // rax
  const wchar_t *v14; // rax
  __int64 v15; // [rsp+40h] [rbp-9h] BYREF
  __int64 v16; // [rsp+48h] [rbp-1h] BYREF
  __int64 v17; // [rsp+50h] [rbp+7h] BYREF
  const WCHAR *v18; // [rsp+58h] [rbp+Fh] BYREF
  const wchar_t *v19; // [rsp+60h] [rbp+17h] BYREF
  _BYTE v20[16]; // [rsp+68h] [rbp+1Fh] BYREF
  char *v21[4]; // [rsp+78h] [rbp+2Fh] BYREF

  if ( !*((_BYTE *)this + 1080) && dword_1803FB270 && tlgKeywordOn((__int64)&dword_1803FB270, 512LL) )
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v20,
      (Microsoft::Diagnostics::SettingsManager *)((char *)this + 152));
    v3 = **((_QWORD **)this + 3);
    v15 = v3;
    while ( !*(_BYTE *)(v3 + 25) )
    {
      if ( (unsigned int)dword_1803FB270 > 5 && tlgKeywordOn((__int64)&dword_1803FB270, 512LL) )
      {
        v6 = v4 + 4;
        if ( v4[7] >= 8uLL )
          v6 = (_QWORD *)*v6;
        v16 = (__int64)v6;
        if ( v4[3] >= 8uLL )
          v4 = (_QWORD *)*v4;
        v17 = (__int64)v4;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>>(
          (__int64)&dword_1803FB270,
          (unsigned __int8 *)dword_18039D615,
          (__int64)v4,
          v5,
          (const WCHAR **)&v17,
          (const WCHAR **)&v16);
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v15);
      v3 = v15;
    }
    v7 = **((_QWORD **)this + 5);
    v15 = v7;
    while ( !*(_BYTE *)(v7 + 25) )
    {
      LOBYTE(v2) = 1;
      Microsoft::Diagnostics::Utils::String::StringFromGuidA(v21, *(_QWORD *)(v7 + 48), v2);
      if ( (unsigned int)dword_1803FB270 > 5 && tlgKeywordOn((__int64)&dword_1803FB270, 512LL) )
      {
        v10 = *(_QWORD **)(v7 + 48);
        v11 = v10 + 10;
        if ( v10[13] >= 8uLL )
          v11 = (_QWORD *)*v11;
        v17 = (__int64)v11;
        v12 = v10 + 6;
        if ( v10[9] >= 8uLL )
          v12 = (_QWORD *)*v12;
        v16 = (__int64)v12;
        v13 = (const WCHAR *)(v10 + 2);
        if ( v10[5] >= 8uLL )
          v13 = *(const WCHAR **)v13;
        v18 = v13;
        v14 = (const wchar_t *)v21;
        if ( v21[3] >= (char *)0x10 )
          v14 = (const wchar_t *)v21[0];
        v19 = v14;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>>(
          (__int64)v10,
          byte_18039D5AB,
          v8,
          v9,
          &v19,
          &v18,
          (const WCHAR **)&v16,
          (const WCHAR **)&v17);
      }
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v21);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v15);
      v7 = v15;
    }
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v20);
  }
}
