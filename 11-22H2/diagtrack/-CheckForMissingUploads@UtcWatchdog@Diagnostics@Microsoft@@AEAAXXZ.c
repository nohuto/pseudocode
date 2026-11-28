/*
 * XREFs of ?CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D78E0
 * Callers:
 *     ?OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180104290 (-OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x18001EFA0 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ @ 0x1800206C0 (-GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x180020740 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ @ 0x18004A2A8 (-GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ.c)
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800DCAEC (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??0?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAA@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@PEAX@1@PEBV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@1@@Z @ 0x1800F10A8 (--0-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_stri.c)
 *     ?back@?$deque@_KV?$allocator@_K@std@@@std@@QEAAAEA_KXZ @ 0x1800F3EAC (-back@-$deque@_KV-$allocator@_K@std@@@std@@QEAAAEA_KXZ.c)
 *     ?_Get_scary@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@IEBAPEBV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@2@XZ @ 0x1800FBF90 (-_Get_scary@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 *     ?GetWerUploadTimesInTicks@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA?AV?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@XZ @ 0x180112D98 (-GetWerUploadTimesInTicks@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA-AV-$queue@_KV-$dequ.c)
 *     ?empty@?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEBA_NXZ @ 0x180119838 (-empty@-$queue@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@QEBA_NXZ.c)
 *     ?LifetimeManager@Global@Diagnostics@Microsoft@@SAAEAV023@XZ @ 0x18011A188 (-LifetimeManager@Global@Diagnostics@Microsoft@@SAAEAV023@XZ.c)
 *     ?front@?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEAAAEA_KXZ @ 0x18011A410 (-front@-$queue@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@QEAAAEA_KXZ.c)
 *     ?GetUtcStartTickCount@LifetimeManager@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18011C9B4 (-GetUtcStartTickCount@LifetimeManager@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?GetSuccessfulUploadTimesInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA?AV?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@XZ @ 0x18011ED5C (-GetSuccessfulUploadTimesInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA-AV-$queue@_KV-$de.c)
 *     ?GetAllHiddenMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBAAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@@std@@XZ @ 0x18012075C (-GetAllHiddenMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBAAEBV-$map@V-$basic_string@_WU-$c.c)
 *     ??1?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEAA@XZ @ 0x180162824 (--1-$queue@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@QEAA@XZ.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180168458 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?_Mysize@?$deque@_KV?$allocator@_K@std@@@std@@AEBAAEB_KXZ @ 0x180168464 (-_Mysize@-$deque@_KV-$allocator@_K@std@@@std@@AEBAAEB_KXZ.c)
 *     ??$_Find@V?$basic_zstring_view@_W@wil@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@PEAX@1@AEBV?$basic_zstring_view@_W@wil@@@Z @ 0x1801D4330 (--$_Find@V-$basic_zstring_view@_W@wil@@@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits.c)
 *     ??$static_pointer_cast@VWerUploadTimesMetadata@Diagnostics@Microsoft@@VMetadata@23@@std@@YA?AV?$shared_ptr@VWerUploadTimesMetadata@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@0@@Z @ 0x1801D5250 (--$static_pointer_cast@VWerUploadTimesMetadata@Diagnostics@Microsoft@@VMetadata@23@@std@@YA-AV-$.c)
 *     ??0?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x1801D54AC (--0-$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?ReportExceptionEx@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAXAEBU_CONTEXT@@0@Z @ 0x1801D90E0 (-ReportExceptionEx@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAXAEBU_CONTEXT@@0@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::UtcWatchdog::CheckForMissingUploads(Microsoft::Diagnostics::UtcWatchdog *this)
{
  Microsoft::Diagnostics::LifetimeManager *v1; // rax
  Microsoft::Diagnostics::LifetimeManager *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9
  struct Microsoft::Diagnostics::MetadataEngine *MetadataEngine; // rax
  Microsoft::Diagnostics::LifetimeManager *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  struct Microsoft::Diagnostics::MetadataEngine *v11; // rax
  Microsoft::Diagnostics::LifetimeManager *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  const char *v15; // r9
  unsigned int v16; // eax
  HANDLE CurrentThread; // rax
  Microsoft::Diagnostics::WerUploadTimesMetadata *v18; // [rsp+38h] [rbp-6C0h] BYREF
  std::_Ref_count_base *v19; // [rsp+40h] [rbp-6B8h]
  __int64 v20; // [rsp+48h] [rbp-6B0h] BYREF
  std::_Ref_count_base *v21; // [rsp+50h] [rbp-6A8h]
  BOOL v22; // [rsp+58h] [rbp-6A0h]
  int v23; // [rsp+5Ch] [rbp-69Ch]
  int Qword; // [rsp+60h] [rbp-698h]
  char *v25; // [rsp+68h] [rbp-690h]
  unsigned __int64 v26; // [rsp+70h] [rbp-688h] BYREF
  int v27[2]; // [rsp+78h] [rbp-680h]
  __int64 AllHiddenMetadata; // [rsp+80h] [rbp-678h]
  __int64 *v29; // [rsp+88h] [rbp-670h]
  _QWORD v30[2]; // [rsp+90h] [rbp-668h] BYREF
  __int64 v31; // [rsp+A0h] [rbp-658h]
  __int64 v32; // [rsp+A8h] [rbp-650h]
  __int64 v33; // [rsp+B0h] [rbp-648h]
  _QWORD v34[7]; // [rsp+B8h] [rbp-640h] BYREF
  unsigned __int64 v35; // [rsp+F0h] [rbp-608h]
  unsigned __int64 v36; // [rsp+F8h] [rbp-600h]
  __int64 *v37; // [rsp+100h] [rbp-5F8h]
  __int64 v38; // [rsp+108h] [rbp-5F0h]
  __int64 v39; // [rsp+110h] [rbp-5E8h]
  Microsoft::Diagnostics::AsimovUploadQueue *AsimovUploadQueue; // [rsp+118h] [rbp-5E0h]
  wil::details::in1diag3 *v41; // [rsp+120h] [rbp-5D8h]
  void *v42; // [rsp+128h] [rbp-5D0h]
  ULONGLONG v43; // [rsp+130h] [rbp-5C8h]
  __int64 scary; // [rsp+138h] [rbp-5C0h]
  _QWORD v45[5]; // [rsp+140h] [rbp-5B8h] BYREF
  _QWORD v46[5]; // [rsp+168h] [rbp-590h] BYREF
  __int128 v47; // [rsp+190h] [rbp-568h]
  __int128 v48; // [rsp+1A0h] [rbp-558h]
  __int128 v49; // [rsp+1B0h] [rbp-548h] BYREF
  _OWORD v50[3]; // [rsp+1C0h] [rbp-538h] BYREF
  int v51[4]; // [rsp+1F0h] [rbp-508h] BYREF
  int v52[4]; // [rsp+200h] [rbp-4F8h] BYREF
  _CONTEXT ContextRecord; // [rsp+220h] [rbp-4D8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+6F8h] [rbp+0h]

  v1 = Microsoft::Diagnostics::Global::LifetimeManager();
  v43 = Microsoft::Diagnostics::LifetimeManager::GetUtcStartTickCount(v1) + 172800000;
  if ( v43 <= GetTickCount64() )
  {
    v2 = Microsoft::Diagnostics::Global::LifetimeManager();
    MetadataEngine = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(v2, v3, v4, v5);
    AllHiddenMetadata = Microsoft::Diagnostics::MetadataEngine::GetAllHiddenMetadata((__int64)MetadataEngine);
    scary = std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::Metadata>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>,0>>::_Get_scary(AllHiddenMetadata);
    v31 = std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::Metadata>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>,0>>::_Find<wil::basic_zstring_view<wchar_t>>(
            AllHiddenMetadata,
            (__int64)&off_180380020);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>>,std::_Iterator_base0>::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>>,std::_Iterator_base0>(
      v30,
      v31);
    v7 = Microsoft::Diagnostics::Global::LifetimeManager();
    v11 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(v7, v8, v9, v10);
    v32 = Microsoft::Diagnostics::MetadataEngine::GetAllHiddenMetadata((__int64)v11);
    v29 = (__int64 *)std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::Metadata>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>,0>>::_Get_scary(v32);
    v33 = *v29;
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>>,std::_Iterator_base0>::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>>,std::_Iterator_base0>(
      v34,
      v33);
    v34[1] = v34;
    v22 = v30[0] == v34[0];
    if ( v30[0] != v34[0] )
    {
      v34[2] = v30[0] + 32LL;
      v34[3] = v30[0] + 32LL;
      v34[4] = v30[0] + 32LL;
      v34[5] = v30[0] + 32LL;
      std::shared_ptr<Microsoft::Diagnostics::Metadata>::shared_ptr<Microsoft::Diagnostics::Metadata>(
        &v20,
        v30[0] + 64LL);
      std::static_pointer_cast<Microsoft::Diagnostics::WerUploadTimesMetadata,Microsoft::Diagnostics::Metadata>(
        (__int64 *)&v18,
        (__int64)&v20);
      v34[6] = v18;
      v30[1] = v18;
      Microsoft::Diagnostics::WerUploadTimesMetadata::GetWerUploadTimesInTicks(v18, v45);
      v35 = *(_QWORD *)std::deque<unsigned __int64>::_Mysize((__int64)v45);
      v36 = v35;
      if ( v35 >= 2 )
      {
        v38 = *(_QWORD *)std::queue<unsigned __int64>::front(v45);
        v37 = (__int64 *)std::deque<unsigned __int64>::back(v45);
        v39 = *v37;
        if ( v39 - v38 >= 1800000 )
        {
          v12 = Microsoft::Diagnostics::Global::LifetimeManager();
          AsimovUploadQueue = Microsoft::Diagnostics::LifetimeManager::GetAsimovUploadQueue(v12, v13, v14, v15);
          Microsoft::Diagnostics::AsimovUploadQueue::GetSuccessfulUploadTimesInTicks(AsimovUploadQueue, v46);
          if ( std::queue<unsigned __int64>::empty((__int64)v46) )
          {
            *(_FILETIME *)v27 = Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
            v26 = 0LL;
            v47 = *(_OWORD *)&off_180380010;
            v48 = *(_OWORD *)&off_180380000;
            v49 = *(_OWORD *)&off_180380010;
            v50[0] = *(_OWORD *)&off_180380000;
            Qword = Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, v50, (__int64)&v49, &v26);
            if ( Qword >= 0 || (v23 = -2147024894, Qword == -2147024894) )
            {
              if ( v26 && v26 + 12096000000000LL > *(_QWORD *)v27 && v26 <= *(_QWORD *)v27 )
              {
                std::queue<unsigned __int64>::~queue<unsigned __int64,std::deque<unsigned __int64>>();
                std::queue<unsigned __int64>::~queue<unsigned __int64,std::deque<unsigned __int64>>();
                if ( v19 )
                  std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v19);
                if ( v21 )
                  std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v21);
              }
              else
              {
                v50[1] = *(_OWORD *)&off_180380010;
                v50[2] = *(_OWORD *)&off_180380000;
                *(_OWORD *)v51 = *(_OWORD *)&off_180380010;
                *(_OWORD *)v52 = *(_OWORD *)&off_180380000;
                v16 = Microsoft::Diagnostics::Utils::Registry::SetQword(
                        HKEY_LOCAL_MACHINE,
                        (__int64)v52,
                        (__int64)v51,
                        *(__int64 *)v27,
                        0);
                LODWORD(v25) = wil::verify_hresult<long>(v16);
                v41 = retaddr;
                if ( (int)v25 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    v41,
                    (void *)0x2BA,
                    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcwatchdog.cpp",
                    (const char *)(unsigned int)v25);
                memset(&ContextRecord, 0, sizeof(ContextRecord));
                RtlCaptureContext(&ContextRecord);
                v42 = retaddr;
                CurrentThread = GetCurrentThread();
                Microsoft::Diagnostics::UtcWatchdog::ReportExceptionEx(
                  this,
                  0x87C52006,
                  CurrentThread,
                  &ContextRecord,
                  v42);
                std::queue<unsigned __int64>::~queue<unsigned __int64,std::deque<unsigned __int64>>();
                std::queue<unsigned __int64>::~queue<unsigned __int64,std::deque<unsigned __int64>>();
                if ( v19 )
                  std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v19);
                if ( v21 )
                  std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v21);
              }
            }
            else
            {
              std::queue<unsigned __int64>::~queue<unsigned __int64,std::deque<unsigned __int64>>();
              std::queue<unsigned __int64>::~queue<unsigned __int64,std::deque<unsigned __int64>>();
              if ( v19 )
                std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v19);
              if ( v21 )
                std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v21);
            }
          }
          else
          {
            std::queue<unsigned __int64>::~queue<unsigned __int64,std::deque<unsigned __int64>>();
            std::queue<unsigned __int64>::~queue<unsigned __int64,std::deque<unsigned __int64>>();
            if ( v19 )
              std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v19);
            if ( v21 )
              std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v21);
          }
        }
        else
        {
          std::queue<unsigned __int64>::~queue<unsigned __int64,std::deque<unsigned __int64>>();
          if ( v19 )
            std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v19);
          if ( v21 )
            std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v21);
        }
      }
      else
      {
        std::queue<unsigned __int64>::~queue<unsigned __int64,std::deque<unsigned __int64>>();
        if ( v19 )
          std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v19);
        if ( v21 )
          std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v21);
      }
    }
  }
}
