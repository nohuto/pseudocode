/*
 * XREFs of ?AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x18004FB20
 * Callers:
 *     ?QueryTelemetryAccountIdByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@AEBUProcessKey@@@Z @ 0x18004B608 (-QueryTelemetryAccountIdByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV.c)
 *     ?GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ @ 0x18004BA10 (-GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBUProcessKey@@@Z @ 0x18004BE3C (-QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 *     ?GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x18004C2F0 (-GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 *     ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18004DC00 (-InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800028FC (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1ProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180050024 (--1ProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?MarkProcessEnded@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x180050370 (-MarkProcessEnded@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV-$_List_iterator@V-$_List_val@U-$_L.c)
 *     ??$?RK@?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@QEBA_KAEBK@Z @ 0x1800508E8 (--$-RK@-$_Uhash_compare@KU-$hash@K@std@@U-$equal_to@K@2@@std@@QEBA_KAEBK@Z.c)
 *     ??$emplace@U?$pair@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@?$_Hash@V?$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@$$QEAU?$pair@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x180050920 (--$emplace@U-$pair@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@-$_Hash@V-$_Umap_tr.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0ProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z @ 0x18008B1B0 (--0ProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z.c)
 *     ??$equal_range@X@?$_Hash@V?$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V12@@1@AEBK@Z @ 0x1800D7114 (--$equal_range@X@-$_Hash@V-$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V-$_.c)
 *     ?erase@?$list@UProcessKey@@V?$allocator@UProcessKey@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UProcessKey@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UProcessKey@@@std@@@std@@@2@@Z @ 0x1800EBB24 (-erase@-$list@UProcessKey@@V-$allocator@UProcessKey@@@std@@@std@@QEAA-AV-$_List_iterator@V-$_Lis.c)
 *     ??$_Emplace@AEBV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@?$list@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@std@@QEAAPEAU?$_List_node@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@PEAX@1@QEAU21@AEBV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@@Z @ 0x1800FC558 (--$_Emplace@AEBV-$_List_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBKUProcessInfo@Ap.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800FC5E8 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013D264 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180144F68 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??$emplace@U?$pair@KUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@?$_Hash@V?$_Umap_traits@KUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@$$QEAU?$pair@KUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x18021A5D0 (--$emplace@U-$pair@KUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@-$_Hash@V-$_Umap_tr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::AppIdMetadata::AddProcess(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // r12
  const wchar_t *v6; // rsi
  int *v7; // r14
  __int64 v8; // rax
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // r8
  const wchar_t *v12; // rdi
  const wchar_t *v13; // rbx
  int v14; // ecx
  const wchar_t *v15; // rax
  bool v16; // zf
  _QWORD *v17; // rdx
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  Microsoft::Diagnostics::TelemetryAssert *v19; // rax
  _QWORD *v20; // rbx
  int *v21; // r14
  _QWORD *v22; // r8
  __int64 v23; // rax
  char *v24; // rbx
  __int64 v25; // r8
  __int64 v26; // r9
  char v27; // r12
  const wchar_t **v28; // rax
  const wchar_t *v29; // rcx
  const wchar_t *v30; // rdx
  unsigned __int64 v31; // rcx
  Microsoft::Diagnostics::TelemetryAssert *v32; // rax
  char *v33; // rdi
  _QWORD *v34; // r13
  __int64 v35; // r14
  __int64 v36; // rbx
  __int128 v37; // xmm6
  void (__fastcall ***v38)(_QWORD, _BYTE *); // rcx
  void (__fastcall **v39)(_QWORD, _BYTE *); // rax
  __int64 v40; // rdi
  char **v41; // rcx
  char *v42; // rcx
  char *v43; // rbx
  wchar_t *v45; // [rsp+38h] [rbp-D0h] BYREF
  const wchar_t *v46; // [rsp+40h] [rbp-C8h] BYREF
  char *v47; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v48; // [rsp+50h] [rbp-B8h]
  __int128 v49; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v50[24]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v51; // [rsp+88h] [rbp-80h]
  _QWORD *v52; // [rsp+90h] [rbp-78h]
  char v53; // [rsp+98h] [rbp-70h]
  int v54; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v55[120]; // [rsp+B0h] [rbp-58h] BYREF

  v51 = a2;
  v52 = (_QWORD *)a1;
  v5 = a1 + 248;
  v6 = *(const wchar_t **)(a1 + 256);
  v7 = (int *)(a3 + 1);
  v8 = std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>::operator()<unsigned long>(
         a1,
         a3 + 1);
  v10 = 2 * (v8 & *(_QWORD *)(a1 + 296));
  v11 = *(_QWORD *)(a1 + 272);
  v12 = *(const wchar_t **)(v11 + 16 * (v8 & *(_QWORD *)(a1 + 296)));
  if ( v12 == v6 )
  {
LABEL_2:
    v13 = v6;
    v12 = v6;
  }
  else
  {
    v14 = *v7;
    while ( *((_DWORD *)v12 + 4) != v14 )
    {
      if ( v12 == *(const wchar_t **)(v11 + 16 * (v8 & *(_QWORD *)(a1 + 296)) + 8) )
        goto LABEL_2;
      v12 = *(const wchar_t **)v12;
    }
    v13 = v12;
    do
    {
      v15 = *(const wchar_t **)v12;
      v16 = v12 == *(const wchar_t **)(v11 + 8 * v10 + 8);
      v12 = *(const wchar_t **)v12;
    }
    while ( !v16 && v14 == *((_DWORD *)v15 + 4) );
  }
  v17 = a3 + 2;
  while ( v13 != v12 )
  {
    if ( *((_DWORD *)v13 + 4) != *v7 )
    {
      if ( (unsigned int)dword_18044C298 > 2 )
      {
        v45 = (wchar_t *)"AddProcess";
        v46 = (const wchar_t *)"foundItr->first == processInfo.SessionId";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
          (__int64)"AddProcess",
          (int)&unk_1803E0486,
          v11,
          v9,
          &v46,
          (const wchar_t **)&v45);
      }
      if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
      {
        TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
        Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
      }
    }
    if ( *((_DWORD *)v13 + 6) != *v7 )
    {
      if ( (unsigned int)dword_18044C298 > 2 )
      {
        v46 = (const wchar_t *)"AddProcess";
        v45 = (wchar_t *)"sessionInfo.SessionId == processInfo.SessionId";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
          (__int64)"AddProcess",
          (int)&unk_1803E0486,
          v11,
          v9,
          (const wchar_t **)&v45,
          &v46);
      }
      if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
      {
        v19 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
        Microsoft::Diagnostics::TelemetryAssert::Assert(v19);
      }
    }
    v17 = a3 + 2;
    if ( *((_QWORD *)v13 + 4) == a3[2] )
    {
      v6 = v13;
      break;
    }
    v13 = *(const wchar_t **)v13;
  }
  if ( v6 == *(const wchar_t **)(a1 + 256) )
  {
    DWORD1(v49) = 0;
    LODWORD(v49) = *v7;
    *((_QWORD *)&v49 + 1) = *v17;
    *(_DWORD *)v50 = v49;
    *(_OWORD *)&v50[8] = v49;
    std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::AppIdMetadata::SessionInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>,1>>::emplace<std::pair<unsigned long,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>(
      v5,
      &v46,
      v50);
    v6 = v46;
  }
  ++*((_DWORD *)v6 + 7);
  v20 = **(_QWORD ***)(a1 + 392);
  v21 = (int *)a3 + 1;
  while ( v20 != *(_QWORD **)(a1 + 392) )
  {
    v22 = v20;
    v20 = (_QWORD *)*v20;
    if ( *((_DWORD *)v22 + 4) == *v21 )
    {
      v23 = v22[3];
      if ( !v23 || v23 == a3[4] || v23 == a3[3] )
        std::list<ProcessKey>::erase(a1 + 392, &v49);
    }
  }
  std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>,1>>::equal_range<void>(
    a1 + 312,
    v50);
  v47 = 0LL;
  v48 = 0LL;
  v24 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(24LL);
  *(_QWORD *)v24 = v24;
  *((_QWORD *)v24 + 1) = v24;
  v47 = v24;
  v27 = 0;
  v28 = *(const wchar_t ***)v50;
  v45 = *(wchar_t **)v50;
  v29 = *(const wchar_t **)v50;
  v30 = *(const wchar_t **)v50;
  while ( v29 != *(const wchar_t **)&v50[8] )
  {
    if ( *((_DWORD *)v30 + 7) == *v21 && !*((_BYTE *)v30 + 24) )
    {
      v31 = a3[3];
      if ( *((_QWORD *)v30 + 6) > v31 )
      {
        v27 = 1;
      }
      else
      {
        if ( v48 )
        {
          if ( (unsigned int)dword_18044C298 > 2 )
          {
            v46 = (const wchar_t *)"AddProcess";
            *(_QWORD *)&v49 = "toMarkAsEnded.size() == 0";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
              v31,
              (int)&unk_1803E0486,
              v25,
              v26,
              (const wchar_t **)&v49,
              &v46);
          }
          if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
          {
            v32 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
            Microsoft::Diagnostics::TelemetryAssert::Assert(v32);
          }
          v24 = v47;
        }
        std::list<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>>>::_Emplace<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>> const &>(
          &v47,
          v24,
          &v45);
        v24 = v47;
        v28 = (const wchar_t **)v45;
      }
    }
    v29 = *v28;
    v28 = (const wchar_t **)v29;
    v45 = (wchar_t *)v29;
    v30 = v29;
  }
  v33 = *(char **)v24;
  v34 = v52;
  while ( v33 != v24 )
  {
    Microsoft::Diagnostics::AppIdMetadata::MarkProcessEnded(v34);
    v33 = *(char **)v33;
  }
  v54 = *v21;
  Microsoft::Diagnostics::AppIdMetadata::ProcessInfo::ProcessInfo(
    (Microsoft::Diagnostics::AppIdMetadata::ProcessInfo *)v55,
    (const struct Microsoft::Diagnostics::AppIdMetadata::ProcessInfo *)a3);
  std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>,1>>::emplace<std::pair<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>(
    v34 + 39,
    v51,
    &v54);
  Microsoft::Diagnostics::AppIdMetadata::ProcessInfo::~ProcessInfo((Microsoft::Diagnostics::AppIdMetadata::ProcessInfo *)v55);
  v52 = v34 + 62;
  std::_Mutex_base::lock((std::_Mutex_base *)(v34 + 62));
  v53 = 1;
  *(_DWORD *)v50 = *v21;
  *(_QWORD *)&v50[8] = a3[3];
  v35 = v34[73];
  v36 = v34[72];
  if ( v36 != v35 )
  {
    v37 = *(_OWORD *)v50;
    do
    {
      v38 = *(void (__fastcall ****)(_QWORD, _BYTE *))(v36 + 32);
      v39 = *v38;
      *(_OWORD *)v50 = v37;
      (*v39)(v38, v50);
      v36 += 40LL;
    }
    while ( v36 != v35 );
  }
  _Mtx_unlock((_Mtx_t)(v34 + 62));
  v40 = v51;
  *(_QWORD *)(*(_QWORD *)v51 + 112LL) = v6;
  if ( v27 )
    Microsoft::Diagnostics::AppIdMetadata::MarkProcessEnded(v34);
  v41 = (char **)v47;
  **((_QWORD **)v47 + 1) = 0LL;
  v42 = *v41;
  if ( v42 )
  {
    do
    {
      v43 = *(char **)v42;
      std::_Deallocate<16,0>(v42, 0x18uLL);
      v42 = v43;
    }
    while ( v43 );
  }
  std::_Deallocate<16,0>(v47, 0x18uLL);
  return v40;
}
