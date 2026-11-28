/*
 * XREFs of ?Initialize@CIconCache@@QEAAJXZ @ 0x18009DB20
 * Callers:
 *     IconCacheCreate @ 0x1800D7AEC (IconCacheCreate.c)
 * Callees:
 *     ?Release@CIconCache@@UEAAKXZ @ 0x18000F060 (-Release@CIconCache@@UEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050F34 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StartActivity@InitializeCache@IconCacheTelemetry@@QEAAXXZ @ 0x1800944B0 (-StartActivity@InitializeCache@IconCacheTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180094A2C (-Stop@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ??1InitializeCache@IconCacheTelemetry@@QEAA@XZ @ 0x180094FDC (--1InitializeCache@IconCacheTelemetry@@QEAA@XZ.c)
 *     ??0?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180095194 (--0-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     DSA_Create @ 0x18009B75C (DSA_Create.c)
 *     ?_SetImageListCallback@CIconCache@@AEAAJPEAUIImageList2@@I@Z @ 0x1800BE674 (-_SetImageListCallback@CIconCache@@AEAAJPEAUIImageList2@@I@Z.c)
 *     ?_SetLayerImageListCallback@CIconCache@@AEAAJXZ @ 0x1800BE880 (-_SetLayerImageListCallback@CIconCache@@AEAAJXZ.c)
 *     CreateHashItemTable @ 0x1800C58B0 (CreateHashItemTable.c)
 *     LookupItemInHashTable @ 0x1800C59A0 (LookupItemInHashTable.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Initialize@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJXZ @ 0x1800DB504 (-Initialize@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x180168BB0 (_CxxThrowException_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CIconCache::Initialize(CIconCache *this)
{
  __int64 HashItemTable; // rax
  __int64 v3; // rax
  HDSA v4; // rax
  int v5; // eax
  HRESULT v6; // ebx
  int v7; // eax
  __int64 v8; // rdx
  void *v9; // rcx
  int v10; // r14d
  __int64 i; // r15
  __int64 v12; // r12
  HANDLE ProcessHeap; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // rdi
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 (__fastcall ***v20)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v21)(_QWORD, GUID *, __int64 *); // rbx
  int v22; // eax
  __int64 v23; // rbx
  __int64 (__fastcall *v24)(__int64, _QWORD, GUID *, char *); // rdi
  __int64 v25; // rdx
  unsigned __int64 v26; // r9
  __int64 v27; // rdx
  int v28; // [rsp+20h] [rbp-E0h]
  _QWORD pExceptionObject[3]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v30; // [rsp+50h] [rbp-B0h] BYREF
  int v31; // [rsp+58h] [rbp-A8h] BYREF
  int v32; // [rsp+5Ch] [rbp-A4h] BYREF
  void *ppv; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v34[40]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v34,
    (__int64)"InitializeCache");
  v34[0] = &IconCacheTelemetry::InitializeCache::`vftable';
  IconCacheTelemetry::InitializeCache::StartActivity((IconCacheTelemetry::InitializeCache *)v34);
  HashItemTable = CreateHashItemTable();
  *((_QWORD *)this + 7) = HashItemTable;
  if ( !HashItemTable )
  {
    v25 = 1474LL;
    goto LABEL_37;
  }
  v3 = LookupItemInHashTable(HashItemTable, L"shell32.dll", 1LL);
  *((_QWORD *)this + 8) = v3;
  if ( !v3 )
  {
    v25 = 1477LL;
    goto LABEL_37;
  }
  v4 = DSA_Create(32, 8);
  *((_QWORD *)this + 5) = v4;
  if ( !v4 )
  {
    v25 = 1479LL;
LABEL_37:
    v6 = -2147024882;
LABEL_38:
    v26 = (unsigned int)v6;
    goto LABEL_39;
  }
  v5 = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Initialize((char *)this + 8);
  v6 = v5;
  if ( v5 < 0 )
  {
    v26 = (unsigned int)v5;
    v25 = 1480LL;
  }
  else
  {
    v7 = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Initialize((char *)this + 24);
    v6 = v7;
    if ( v7 >= 0 )
    {
      v10 = 0;
      for ( i = 0LL; ; i += 8LL )
      {
        if ( v10 == 4 )
        {
          v17 = CIconCache::_SetLayerImageListCallback(this);
          v6 = v17;
          if ( v17 < 0 )
          {
            v26 = (unsigned int)v17;
            v25 = 1489LL;
            goto LABEL_39;
          }
          v30 = 0LL;
          v20 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(Global_WindowsStorage_Untyped_rgshil(v19, v18)
                                                                      + 32);
          v21 = **v20;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
          v22 = v21(v20, &GUID_5a849419_bda3_4a7a_8e89_115f51917094, &v30);
          v6 = v22;
          if ( v22 < 0 )
          {
            v27 = 1492LL;
            goto LABEL_32;
          }
          v23 = v30;
          v24 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, char *))(*(_QWORD *)v30 + 32LL);
          Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)this + 10);
          v22 = v24(v23, 0LL, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, (char *)this + 80);
          v6 = v22;
          if ( v22 < 0 )
          {
            v27 = 1493LL;
            goto LABEL_32;
          }
          v22 = CIconCache::_SetImageListCallback(this, *((struct IImageList2 **)this + 10), 4u);
          v6 = v22;
          if ( v22 < 0 )
          {
            v27 = 1494LL;
LABEL_32:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v27,
              (unsigned int)"shell\\shell32\\iconcache.cpp",
              (const char *)(unsigned int)v22,
              v28);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
            goto LABEL_40;
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
        }
        else
        {
          v12 = *(_QWORD *)(i + Global_WindowsStorage_Untyped_rgshil(v9, v8));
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
          v6 = (*(__int64 (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v12 + 128LL))(v12, &v31, &v32);
          if ( v6 >= 0 )
          {
            *((_DWORD *)v15 + 9) = v31;
            *((_DWORD *)v15 + 10) = v32;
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
            v25 = 1498LL;
            goto LABEL_38;
          }
        }
        if ( ++v10 >= 6 )
        {
          wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v34, 0);
          IconCacheTelemetry::InitializeCache::~InitializeCache((IconCacheTelemetry::InitializeCache *)v34);
          return 0LL;
        }
      }
    }
    v26 = (unsigned int)v7;
    v25 = 1481LL;
  }
LABEL_39:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v25,
    (unsigned int)"shell\\shell32\\iconcache.cpp",
    (const char *)v26,
    v28);
LABEL_40:
  IconCacheTelemetry::InitializeCache::~InitializeCache((IconCacheTelemetry::InitializeCache *)v34);
  return (unsigned int)v6;
}
