/*
 * XREFs of ?CheckForExternalHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z @ 0x1801D61DC
 * Callers:
 *     ?ReportHangHelper@UtcWatchdog@Diagnostics@Microsoft@@AEAAXPEAXAEBU_CONTEXT@@AEAVThreadProgressMonitor@23@@Z @ 0x1801D8128 (-ReportHangHelper@UtcWatchdog@Diagnostics@Microsoft@@AEAAXPEAXAEBU_CONTEXT@@AEAVThreadProgressMo.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180040FC0 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x180041790 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004B1B0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetLuidAsULL@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800C05F0 (-GetLuidAsULL@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800C4D60 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?c_str@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAPEB_WXZ @ 0x1800D07FC (-c_str@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBAPEB_WXZ.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@_K@Z @ 0x1800D68C0 (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@_K@Z.c)
 *     ??B?$atomic@_N@std@@QEBA_NXZ @ 0x1800DD21C (--B-$atomic@_N@std@@QEBA_NXZ.c)
 *     ?_Adopt@_Iterator_base0@std@@QEAAXPEBX@Z @ 0x1800F4A58 (-_Adopt@_Iterator_base0@std@@QEAAXPEBX@Z.c)
 *     ??4?$atomic@_N@std@@QEAA_N_N@Z @ 0x180118138 (--4-$atomic@_N@std@@QEAA_N_N@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18011A94C (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@.c)
 *     ?empty@?$_Hash@V?$_Uset_traits@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$_Uhash_compare@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@UWStringUint32PairHash@EventTranscriptManager@Diagnostics@Microsoft@@UWStringUint32PairEqual@456@@2@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@$0A@@std@@@std@@QEBA_NXZ @ 0x18011CDD0 (-empty@-$_Hash@V-$_Uset_traits@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18015FC5C (-GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trait.c)
 *     ??$?0PEAX$$V@?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@$$QEAPEAX@Z @ 0x18016735C (--$-0PEAX$$V@-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseH.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     Microsoft::Diagnostics::IsValid_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_null_resource_policy_int_(__cdecl_)(void__)_&CloseHandle_______ @ 0x1801D1B30 (Microsoft--Diagnostics--IsValid_wil--unique_any_t_wil--details--unique_storage_wil--details--han.c)
 *     ?DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x1801D6F74 (-DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV-$unique_any_t@V-$unique_storage@U-$handle_.c)
 *     ?LiveDumpKernel@Os@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801D7D3C (-LiveDumpKernel@Os@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBK@Z @ 0x1801DA410 (-find@-$_Tree@V-$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U-$less@K@std@@V-.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::UtcWatchdog::CheckForExternalHang(
        Microsoft::Diagnostics::UtcWatchdog *this,
        void *a2)
{
  __int64 LuidAsULL; // rax
  __int64 v4; // rax
  const WCHAR *v5; // rax
  char v6; // [rsp+30h] [rbp-268h]
  char v7; // [rsp+30h] [rbp-268h]
  int v8; // [rsp+38h] [rbp-260h]
  DWORD dwProcessId; // [rsp+3Ch] [rbp-25Ch]
  DWORD ThreadId; // [rsp+44h] [rbp-254h] BYREF
  int v11; // [rsp+48h] [rbp-250h]
  unsigned int v12; // [rsp+4Ch] [rbp-24Ch]
  void *v13[2]; // [rsp+50h] [rbp-248h] BYREF
  __int64 v14; // [rsp+60h] [rbp-238h] BYREF
  __int64 v15; // [rsp+68h] [rbp-230h] BYREF
  _QWORD *v16; // [rsp+70h] [rbp-228h]
  _QWORD *v17; // [rsp+78h] [rbp-220h]
  char *v18; // [rsp+80h] [rbp-218h]
  char *v19; // [rsp+88h] [rbp-210h]
  char *v20; // [rsp+90h] [rbp-208h]
  __int64 v21; // [rsp+98h] [rbp-200h]
  __int64 *v22; // [rsp+A0h] [rbp-1F8h]
  __int64 v23; // [rsp+A8h] [rbp-1F0h]
  __int64 v24; // [rsp+B0h] [rbp-1E8h]
  _QWORD *v25; // [rsp+B8h] [rbp-1E0h]
  void *v26; // [rsp+C0h] [rbp-1D8h]
  _QWORD *v27; // [rsp+C8h] [rbp-1D0h]
  _QWORD *v28; // [rsp+D0h] [rbp-1C8h]
  _QWORD *v29; // [rsp+D8h] [rbp-1C0h]
  __int64 v30; // [rsp+E0h] [rbp-1B8h]
  HANDLE v31; // [rsp+E8h] [rbp-1B0h] BYREF
  _QWORD *v32; // [rsp+F0h] [rbp-1A8h]
  void *v33; // [rsp+F8h] [rbp-1A0h]
  _QWORD *v34; // [rsp+100h] [rbp-198h]
  _QWORD *v35; // [rsp+108h] [rbp-190h]
  _QWORD *v36; // [rsp+110h] [rbp-188h]
  __int64 v37; // [rsp+118h] [rbp-180h]
  __int128 v38; // [rsp+120h] [rbp-178h] BYREF
  __int128 v39; // [rsp+130h] [rbp-168h] BYREF
  __int64 v40; // [rsp+140h] [rbp-158h] BYREF
  __int64 v41; // [rsp+150h] [rbp-148h] BYREF
  void *Src[4]; // [rsp+160h] [rbp-138h] BYREF
  void *v43[4]; // [rsp+180h] [rbp-118h] BYREF
  _QWORD v44[4]; // [rsp+1A0h] [rbp-F8h] BYREF
  _BYTE v45[32]; // [rsp+1C0h] [rbp-D8h] BYREF
  _QWORD v46[4]; // [rsp+1E0h] [rbp-B8h] BYREF
  _QWORD v47[4]; // [rsp+200h] [rbp-98h] BYREF
  _BYTE v48[32]; // [rsp+220h] [rbp-78h] BYREF
  _QWORD v49[4]; // [rsp+240h] [rbp-58h] BYREF
  _QWORD v50[4]; // [rsp+260h] [rbp-38h] BYREF

  v8 = 0;
  if ( !a2 )
    return 0LL;
  ThreadId = GetThreadId(a2);
  v18 = (char *)this + 592;
  std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>,0>>::find(
    (char *)this + 592,
    &v15,
    &ThreadId);
  v19 = (char *)this + 592;
  v20 = (char *)this + 592;
  v13[1] = (char *)this + 592;
  v21 = *((_QWORD *)this + 74);
  v14 = v21;
  std::_Iterator_base0::_Adopt((std::_Iterator_base0 *)&v14, (char *)this + 592);
  v22 = &v14;
  if ( v15 == v14 )
    return 0LL;
  v23 = v15 + 28;
  v24 = v15 + 28;
  dwProcessId = *(_DWORD *)(v15 + 32);
  std::wstring::wstring(v44);
  if ( dwProcessId == 4 )
  {
    if ( std::atomic<bool>::operator bool((__int64)this + 185) )
    {
      Microsoft::Diagnostics::Utils::FileSystem::GetUtcTemporaryPath(Src);
      std::wstring::append(Src, L"utckerneldumpfile_");
      LuidAsULL = Microsoft::Diagnostics::Utils::Os::GetLuidAsULL();
      v25 = (_QWORD *)std::to_wstring((__int64)v45, LuidAsULL);
      v26 = v25;
      std::wstring::append(Src, v25);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v45);
      std::wstring::append(Src, L".coldmp");
      v38 = *(_OWORD *)std::wstring::operator std::wstring_view(Src, &v40);
      if ( (int)Microsoft::Diagnostics::Utils::Os::LiveDumpKernel(&v38) < 0 )
      {
        v29 = std::wstring::wstring(v46, &LocaleName);
        v6 = 2;
        v16 = v29;
      }
      else
      {
        v27 = std::wstring::wstring(v47, (__int64)Src);
        v28 = v27;
        v6 = 1;
        v16 = v27;
      }
      v30 = (__int64)v16;
      std::wstring::operator=((__int64)v44, (__int64)v16);
      if ( (v6 & 2) != 0 )
      {
        v6 &= ~2u;
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v46);
      }
      if ( (v6 & 1) != 0 )
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v47);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
    }
  }
  else if ( std::atomic<bool>::operator bool((__int64)this + 184) )
  {
    v31 = OpenProcess(0x450u, 1, dwProcessId);
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
      v13,
      &v31);
    if ( !Microsoft::Diagnostics::IsValid_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_null_resource_policy_int____cdecl___void_____CloseHandle_______(v13) )
      v8 = 1067;
    v11 = 301094;
    Microsoft::Diagnostics::Utils::FileSystem::GetUtcTemporaryPath(v43);
    std::wstring::append(v43, L"utcdumpfile_");
    v4 = Microsoft::Diagnostics::Utils::Os::GetLuidAsULL();
    v32 = (_QWORD *)std::to_wstring((__int64)v48, v4);
    v33 = v32;
    std::wstring::append(v43, v32);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v48);
    std::wstring::append(v43, L".coldmp");
    std::atomic<bool>::operator=((_BYTE *)this + 608, 1);
    v39 = *(_OWORD *)std::wstring::operator std::wstring_view(v43, &v41);
    if ( (int)Microsoft::Diagnostics::Utils::Os::DumpProcess(
                dwProcessId,
                (unsigned int)v13,
                v11,
                (unsigned int)&v39,
                0xEA60u) < 0 )
    {
      v36 = std::wstring::wstring(v49, &LocaleName);
      v7 = 8;
      v17 = v36;
    }
    else
    {
      v34 = std::wstring::wstring(v50, (__int64)v43);
      v35 = v34;
      v7 = 4;
      v17 = v34;
    }
    v37 = (__int64)v17;
    std::wstring::operator=((__int64)v44, (__int64)v17);
    if ( (v7 & 8) != 0 )
    {
      v7 &= ~8u;
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v49);
    }
    if ( (v7 & 4) != 0 )
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v50);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v43);
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(v13);
  }
  if ( !std::_Hash<std::_Uset_traits<std::pair<std::wstring,unsigned long>,std::_Uhash_compare<std::pair<std::wstring,unsigned long>,Microsoft::Diagnostics::EventTranscriptManager::WStringUint32PairHash,Microsoft::Diagnostics::EventTranscriptManager::WStringUint32PairEqual>,std::allocator<std::pair<std::wstring,unsigned long>>,0>>::empty((__int64)v44) )
  {
    v5 = (const WCHAR *)std::wstring::c_str(v44);
    if ( WerRegisterFile(v5, WerRegFileTypeOther, 1u) >= 0 )
      v8 = -2017124348;
  }
  v12 = v8;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v44);
  return v12;
}
