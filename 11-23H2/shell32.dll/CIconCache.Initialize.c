/*
 * XREFs of ?Initialize@CIconCache@@QEAAJXZ
 * Callers:
 *     IconCacheCreate
 * Callees:
 *     ??0?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1InitializeCache@IconCacheTelemetry@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?_SetImageListCallback@CIconCache@@AEAAJPEAUIImageList2@@I@Z
 *     ?_SetLayerImageListCallback@CIconCache@@AEAAJXZ
 *     ?Initialize@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJXZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@CIconCache@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@InitializeCache@IconCacheTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _CxxThrowException_0
 *     _guard_xfg_dispatch_icall_nop
 *     CreateHashItemTable
 *     DSA_Create
 *     LookupItemInHashTable
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CIconCache::Initialize(CIconCache *this)
{
  __int64 *HashItemTable; // rax
  char *v3; // rax
  HDSA v4; // rax
  int v5; // eax
  HRESULT v6; // ebx
  int v7; // eax
  const struct _GUID *v8; // rdx
  int v9; // r14d
  __int64 i; // r15
  __int64 v11; // r12
  HANDLE ProcessHeap; // rax
  _QWORD *v13; // rax
  _QWORD *v14; // rdi
  int v16; // eax
  __int64 (__fastcall ***v17)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v18)(_QWORD, GUID *, __int64 *); // rbx
  int v19; // eax
  __int64 v20; // rbx
  __int64 (__fastcall *v21)(__int64, _QWORD, GUID *, char *); // rdi
  const struct _GUID *v22; // r9
  __int64 v23; // rdx
  unsigned __int64 v24; // r9
  __int64 v25; // rdx
  _QWORD pExceptionObject[3]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v27; // [rsp+50h] [rbp-B0h] BYREF
  int v28; // [rsp+58h] [rbp-A8h] BYREF
  int v29; // [rsp+5Ch] [rbp-A4h] BYREF
  void *ppv; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v31[40]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v31,
    (__int64)"InitializeCache");
  v31[0] = &IconCacheTelemetry::InitializeCache::`vftable';
  IconCacheTelemetry::InitializeCache::StartActivity((IconCacheTelemetry::InitializeCache *)v31);
  HashItemTable = CreateHashItemTable();
  *((_QWORD *)this + 7) = HashItemTable;
  if ( !HashItemTable )
  {
    v23 = 1474LL;
    goto LABEL_37;
  }
  v3 = LookupItemInHashTable(HashItemTable, L"shell32.dll", 1);
  *((_QWORD *)this + 8) = v3;
  if ( !v3 )
  {
    v23 = 1477LL;
    goto LABEL_37;
  }
  v4 = DSA_Create(32, 8);
  *((_QWORD *)this + 5) = v4;
  if ( !v4 )
  {
    v23 = 1479LL;
LABEL_37:
    v6 = -2147024882;
LABEL_38:
    v24 = (unsigned int)v6;
    goto LABEL_39;
  }
  v5 = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Initialize((HDSA *)this + 1);
  v6 = v5;
  if ( v5 < 0 )
  {
    v24 = (unsigned int)v5;
    v23 = 1480LL;
  }
  else
  {
    v7 = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Initialize((HDSA *)this + 3);
    v6 = v7;
    if ( v7 >= 0 )
    {
      v9 = 0;
      for ( i = 0LL; ; i += 8LL )
      {
        if ( v9 == 4 )
        {
          v16 = CIconCache::_SetLayerImageListCallback(this, v8);
          v6 = v16;
          if ( v16 < 0 )
          {
            v24 = (unsigned int)v16;
            v23 = 1489LL;
            goto LABEL_39;
          }
          v27 = 0LL;
          v17 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(Global_WindowsStorage_Untyped_rgshil() + 32);
          v18 = **v17;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
          v19 = v18(v17, &GUID_5a849419_bda3_4a7a_8e89_115f51917094, &v27);
          v6 = v19;
          if ( v19 < 0 )
          {
            v25 = 1492LL;
            goto LABEL_32;
          }
          v20 = v27;
          v21 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, char *))(*(_QWORD *)v27 + 32LL);
          Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)this + 10);
          v19 = v21(v20, 0LL, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, (char *)this + 80);
          v6 = v19;
          if ( v19 < 0 )
          {
            v25 = 1493LL;
            goto LABEL_32;
          }
          v19 = CIconCache::_SetImageListCallback(this, *((struct IImageList2 **)this + 10), 4, v22);
          v6 = v19;
          if ( v19 < 0 )
          {
            v25 = 1494LL;
LABEL_32:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v25,
              (__int64)"shell\\shell32\\iconcache.cpp",
              (const char *)(unsigned int)v19);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
            goto LABEL_40;
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
        }
        else
        {
          v11 = *(_QWORD *)(i + Global_WindowsStorage_Untyped_rgshil());
          ppv = 0LL;
          ProcessHeap = GetProcessHeap();
          v13 = HeapAlloc(ProcessHeap, 8u, 0x30uLL);
          v14 = v13;
          if ( !v13 )
          {
            pExceptionObject[2] = 0LL;
            pExceptionObject[1] = "bad allocation";
            pExceptionObject[0] = &std::bad_alloc::`vftable';
            throw (std::bad_alloc *)pExceptionObject;
          }
          *v13 = &CSparseCallback::`vftable'{for `IImageListSparseCallback'};
          v13[1] = &CSparseCallback::`vftable'{for `IPersistStream'};
          *((_DWORD *)v13 + 4) = 1;
          v13[3] = this;
          *((_DWORD *)v13 + 8) = v9;
          _InterlockedIncrement((volatile signed __int32 *)this + 18);
          v6 = (*(__int64 (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v11 + 128LL))(v11, &v28, &v29);
          if ( v6 >= 0 )
          {
            *((_DWORD *)v14 + 9) = v28;
            *((_DWORD *)v14 + 10) = v29;
            v6 = QISearch(
                   v14,
                   &`CSparseCallback::QueryInterface'::`2'::qit,
                   &GUID_00000000_0000_0000_c000_000000000046,
                   &ppv);
          }
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v14 + 4, 0xFFFFFFFF) == 1 )
          {
            *v14 = &CSparseCallback::`vftable'{for `IImageListSparseCallback'};
            v14[1] = &CSparseCallback::`vftable'{for `IPersistStream'};
            CIconCache::Release((CIconCache *)v14[3]);
            operator delete(v14);
          }
          if ( v6 >= 0 )
          {
            v6 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v11 + 280LL))(v11, ppv);
          }
          if ( ppv )
          {
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
          if ( v6 < 0 )
          {
            v23 = 1498LL;
            goto LABEL_38;
          }
        }
        if ( ++v9 >= 6 )
        {
          wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v31, 0);
          IconCacheTelemetry::InitializeCache::~InitializeCache((IconCacheTelemetry::InitializeCache *)v31);
          return 0LL;
        }
      }
    }
    v24 = (unsigned int)v7;
    v23 = 1481LL;
  }
LABEL_39:
  wil::details::in1diag3::Return_Hr(retaddr, v23, (__int64)"shell\\shell32\\iconcache.cpp", (const char *)v24);
LABEL_40:
  IconCacheTelemetry::InitializeCache::~InitializeCache((IconCacheTelemetry::InitializeCache *)v31);
  return (unsigned int)v6;
}
