/*
 * XREFs of ?Initialize@CIconCache@@QEAAJXZ @ 0x18008894C
 * Callers:
 *     IconCacheCreate @ 0x1800CD86C (IconCacheCreate.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x180066B9C (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?_SetLayerImageListCallback@CIconCache@@AEAAJXZ @ 0x18007C350 (-_SetLayerImageListCallback@CIconCache@@AEAAJXZ.c)
 *     DSA_Create @ 0x1800863F4 (DSA_Create.c)
 *     ?Destroy@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800A2FE8 (-Destroy@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?StartActivity@InitializeCache@IconCacheTelemetry@@QEAAXXZ @ 0x1800A33C0 (-StartActivity@InitializeCache@IconCacheTelemetry@@QEAAXXZ.c)
 *     ??1Completer@?$static_lazy@VIconCacheLogging@@@details@wil@@QEAA@XZ @ 0x1800A37C8 (--1Completer@-$static_lazy@VIconCacheLogging@@@details@wil@@QEAA@XZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A54B4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     CreateHashItemTable @ 0x1800AF55C (CreateHashItemTable.c)
 *     LookupItemInHashTable @ 0x1800AF640 (LookupItemInHashTable.c)
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800D5E48 (-Stop@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?ICSparseCallback_CreateInstance@@YAJPEAVCIconCache@@PEAUIImageList2@@IAEBU_GUID@@PEAPEAX@Z @ 0x1800DCF94 (-ICSparseCallback_CreateInstance@@YAJPEAVCIconCache@@PEAUIImageList2@@IAEBU_GUID@@PEAPEAX@Z.c)
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x1800DE920 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ?Initialize@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJXZ @ 0x1800DFD24 (-Initialize@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJXZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1800E4C80 (-reset@-$shared_object@V-$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     atexit @ 0x180109EDC (atexit.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _CxxThrowException_0 @ 0x1801346F3 (_CxxThrowException_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z @ 0x18021C844 (--$_tlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?Release@CIconCache@@UEAAKXZ @ 0x1802C6090 (-Release@CIconCache@@UEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CIconCache::Initialize(CIconCache *this)
{
  __int64 HashItemTable; // rax
  __int64 v3; // rax
  HDSA v4; // rax
  int v5; // eax
  HRESULT v6; // ebx
  int v7; // eax
  const struct _GUID *v8; // rdx
  void *v9; // rcx
  int v10; // r14d
  __int64 v11; // r12
  __int64 v12; // r15
  HANDLE ProcessHeap; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // rdi
  int v17; // eax
  __int64 v18; // rcx
  __int64 (__fastcall ***v19)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v20)(_QWORD, GUID *, __int64 *); // rbx
  int v21; // eax
  __int64 v22; // rbx
  __int64 (__fastcall *v23)(__int64, _QWORD, GUID *, char *); // rdi
  const struct _GUID *v24; // r9
  struct IImageList2 *v25; // rdi
  __int64 v26; // rdx
  unsigned __int64 v27; // r9
  unsigned __int64 v28; // r9
  __int64 v29; // rdx
  _RTL_RUN_ONCE *v30; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v31; // [rsp+48h] [rbp-C0h]
  _QWORD pExceptionObject[3]; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID Context; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v34; // [rsp+70h] [rbp-98h] BYREF
  int v35; // [rsp+78h] [rbp-90h] BYREF
  int v36; // [rsp+7Ch] [rbp-8Ch] BYREF
  BOOL fPending; // [rsp+80h] [rbp-88h] BYREF
  void *v38; // [rsp+88h] [rbp-80h] BYREF
  void *ppv; // [rsp+90h] [rbp-78h] BYREF
  void **v40; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v41[3]; // [rsp+A0h] [rbp-68h] BYREF
  int v42; // [rsp+B8h] [rbp-50h]
  int *v43; // [rsp+C0h] [rbp-48h]
  int *v44; // [rsp+C8h] [rbp-40h]
  int v45; // [rsp+D0h] [rbp-38h] BYREF
  char v46; // [rsp+D4h] [rbp-34h]
  _BYTE v47[32]; // [rsp+D8h] [rbp-30h] BYREF
  int v48; // [rsp+F8h] [rbp-10h] BYREF
  const char *v49; // [rsp+100h] [rbp-8h]
  __int64 v50; // [rsp+108h] [rbp+0h]
  char v51; // [rsp+110h] [rbp+8h]
  __int64 v52; // [rsp+118h] [rbp+10h]
  _BYTE v53[152]; // [rsp+120h] [rbp+18h] BYREF
  __int64 v54; // [rsp+1B8h] [rbp+B0h] BYREF
  __int128 v55; // [rsp+1C0h] [rbp+B8h]
  __int64 v56; // [rsp+1D0h] [rbp+C8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+210h] [rbp+108h]

  v41[0] = 0LL;
  v41[1] = &v40;
  v41[2] = 0LL;
  v42 = 0;
  v43 = &v48;
  v44 = &v45;
  v45 = 0;
  v46 = 0;
  v51 = 0;
  v48 = 0;
  v49 = "InitializeCache";
  v50 = 0LL;
  v52 = 1LL;
  v54 = 0LL;
  memset_0(v53, 0, sizeof(v53));
  v55 = 0LL;
  v56 = 0LL;
  v40 = &IconCacheTelemetry::InitializeCache::`vftable';
  IconCacheTelemetry::InitializeCache::StartActivity((IconCacheTelemetry::InitializeCache *)&v40);
  HashItemTable = CreateHashItemTable();
  *((_QWORD *)this + 7) = HashItemTable;
  if ( !HashItemTable )
  {
    v26 = 1461LL;
    goto LABEL_46;
  }
  v3 = LookupItemInHashTable(HashItemTable, L"shell32.dll", 1LL);
  *((_QWORD *)this + 8) = v3;
  if ( !v3 )
  {
    v26 = 1464LL;
    goto LABEL_46;
  }
  v4 = DSA_Create(24, 8);
  *((_QWORD *)this + 5) = v4;
  if ( !v4 )
  {
    v26 = 1466LL;
LABEL_46:
    v6 = -2147024882;
LABEL_47:
    v27 = (unsigned int)v6;
    goto LABEL_48;
  }
  v5 = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Initialize((char *)this + 8);
  v6 = v5;
  if ( v5 < 0 )
  {
    v27 = (unsigned int)v5;
    v26 = 1467LL;
  }
  else
  {
    v7 = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Initialize((char *)this + 24);
    v6 = v7;
    if ( v7 >= 0 )
    {
      v10 = 0;
      v11 = 0LL;
      while ( 1 )
      {
        if ( v10 == 4 )
        {
          v17 = CIconCache::_SetLayerImageListCallback(this, v8);
          v6 = v17;
          if ( v17 < 0 )
          {
            v27 = (unsigned int)v17;
            v26 = 1476LL;
            goto LABEL_48;
          }
          v34 = 0LL;
          v19 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(Global_WindowsStorage_Untyped_rgshil(v18) + 32);
          v20 = **v19;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v34);
          v21 = v20(v19, &GUID_5a849419_bda3_4a7a_8e89_115f51917094, &v34);
          v6 = v21;
          if ( v21 < 0 )
          {
            v29 = 1479LL;
            goto LABEL_40;
          }
          v22 = v34;
          v23 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, char *))(*(_QWORD *)v34 + 32LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)this + 10);
          v21 = v23(v22, 0LL, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, (char *)this + 80);
          v6 = v21;
          if ( v21 < 0 )
          {
            v29 = 1480LL;
LABEL_40:
            v28 = (unsigned int)v21;
            goto LABEL_41;
          }
          v25 = (struct IImageList2 *)*((_QWORD *)this + 10);
          v38 = 0LL;
          v6 = ICSparseCallback_CreateInstance(this, v25, 4u, v24, &v38);
          if ( v6 >= 0 )
            v6 = ((__int64 (__fastcall *)(struct IImageList2 *, void *))v25->lpVtbl->SetCallback)(v25, v38);
          if ( v38 )
            (*(void (__fastcall **)(void *))(*(_QWORD *)v38 + 16LL))(v38);
          if ( v6 < 0 )
          {
            v28 = (unsigned int)v6;
            v29 = 1481LL;
LABEL_41:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v29,
              (int)"shell\\shell32\\iconcache.cpp",
              (const char *)v28);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v34);
            goto LABEL_20;
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v34);
        }
        else
        {
          v12 = *(_QWORD *)(v11 + Global_WindowsStorage_Untyped_rgshil(v9));
          ppv = 0LL;
          ProcessHeap = GetProcessHeap();
          v14 = HeapAlloc(ProcessHeap, 8u, 0x30uLL);
          v15 = v14;
          if ( !v14 )
          {
            pExceptionObject[2] = 0LL;
            pExceptionObject[1] = "bad allocation";
            pExceptionObject[0] = &std::bad_alloc::`vftable';
            throw (std::bad_alloc *)pExceptionObject;
          }
          *v14 = &CSparseCallback::`vftable'{for `IImageListSparseCallback'};
          v14[1] = &CSparseCallback::`vftable'{for `IPersistStream'};
          *((_DWORD *)v14 + 4) = 1;
          v14[3] = this;
          *((_DWORD *)v14 + 8) = v10;
          _InterlockedIncrement((volatile signed __int32 *)this + 18);
          v6 = (*(__int64 (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v12 + 128LL))(v12, &v35, &v36);
          if ( v6 >= 0 )
          {
            *((_DWORD *)v15 + 9) = v35;
            *((_DWORD *)v15 + 10) = v36;
            v6 = QISearch(
                   v15,
                   &`CSparseCallback::QueryInterface'::`2'::qit,
                   &GUID_00000000_0000_0000_c000_000000000046,
                   &ppv);
          }
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v15 + 4, 0xFFFFFFFF) == 1 )
          {
            *v15 = &CSparseCallback::`vftable'{for `IImageListSparseCallback'};
            v15[1] = &CSparseCallback::`vftable'{for `IPersistStream'};
            CIconCache::Release((CIconCache *)v15[3]);
            operator delete(v15, 0x30uLL);
          }
          if ( v6 >= 0 )
            v6 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v12 + 280LL))(v12, ppv);
          v9 = ppv;
          if ( ppv )
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          if ( v6 < 0 )
          {
            v26 = 1485LL;
            goto LABEL_47;
          }
        }
        ++v10;
        v11 += 8LL;
        if ( v10 >= 6 )
        {
          wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v40, 0LL);
          v6 = 0;
          goto LABEL_20;
        }
      }
    }
    v27 = (unsigned int)v7;
    v26 = 1468LL;
  }
LABEL_48:
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v26, (int)"shell\\shell32\\iconcache.cpp", (const char *)v27);
LABEL_20:
  v40 = &IconCacheTelemetry::InitializeCache::`vftable';
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v40);
  wil::details::shared_object<wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v56);
  wil::details::shared_buffer::reset((wil::details::shared_buffer *)&v54);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)&v48);
  if ( v45 == 1 )
  {
    v45 = 2;
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`IconCacheLogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
    {
      v30 = &`IconCacheLogging::Instance'::`2'::wrapper;
      Context = &qword_180759338;
      qword_180759338 = (__int64)&HomegroupLogging::`vftable';
      qword_180759350 = (__int64)&`IconCacheLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(_lambda_f05a07e40d1729db6cd35bb88e9864cb_::_lambda_invoker_cdecl_);
      LODWORD(v31) = 0;
      wil::details::static_lazy<IconCacheLogging>::Completer::~Completer(&v30);
    }
    _tlgWriteActivityAutoStop<0,5>(*((_QWORD *)Context + 1), v47);
  }
  v45 = 3;
  if ( v42 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v41);
  return (unsigned int)v6;
}
