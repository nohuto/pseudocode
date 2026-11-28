/*
 * XREFs of ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x18008FB64
 * Callers:
 *     ?ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z @ 0x1800908A0 (-ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800118B0 (-LockExclusive@-$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?ExtractFromOtherImagelist@CIconCache@@QEAAJPEAUIImageList2@@HHPEAPEAUHICON__@@@Z @ 0x18002D234 (-ExtractFromOtherImagelist@CIconCache@@QEAAJPEAUIImageList2@@HHPEAPEAUHICON__@@@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180068480 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     SHDefExtractIconW @ 0x18008F3E0 (SHDefExtractIconW.c)
 *     ?ConvertREtoGIL@CRecoveryTable@@SAII@Z @ 0x180092790 (-ConvertREtoGIL@CRecoveryTable@@SAII@Z.c)
 *     ?ApplyIconStamp@@YAJPEAUHICON__@@IPEAPEAU1@@Z @ 0x180092D78 (-ApplyIconStamp@@YAJPEAUHICON__@@IPEAPEAU1@@Z.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     ??1Completer@?$static_lazy@VIconCacheLogging@@@details@wil@@QEAA@XZ @ 0x1800A37C8 (--1Completer@-$static_lazy@VIconCacheLogging@@@details@wil@@QEAA@XZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A54B4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     AddHashItem @ 0x1800AF620 (AddHashItem.c)
 *     LookupItemInHashTable @ 0x1800AF640 (LookupItemInHashTable.c)
 *     ??1?$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800CDF5C (--1-$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VIc.c)
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800D5E48 (-Stop@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?ReportStopActivity@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x1800D5F3C (-ReportStopActivity@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D6F3C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1800E4C80 (-reset@-$shared_object@V-$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     atexit @ 0x180109EDC (atexit.c)
 *     ??$Start@$$V@ExtractIconW@IconCacheTelemetry@@SA?AV01@XZ @ 0x18011858C (--$Start@$$V@ExtractIconW@IconCacheTelemetry@@SA-AV01@XZ.c)
 *     ?SetStopResult@?$ActivityData@VCoCreateInstanceAsSystemTaskServerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x1801FA438 (-SetStopResult@-$ActivityData@VCoCreateInstanceAsSystemTaskServerLogging@@U_TlgReflectorTag_Para.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z @ 0x18021C844 (--$_tlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ??1CIconCache@@AEAA@XZ @ 0x1802C5244 (--1CIconCache@@AEAA@XZ.c)
 *     ?ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z @ 0x1802C57BC (-ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CIconCache::ExtractIconW(
        CIconCache *this,
        unsigned int i,
        unsigned int a3,
        int a4,
        HICON *phiconLarge)
{
  __int64 v7; // rcx
  _RTL_CRITICAL_SECTION *v8; // rax
  int IconW; // edi
  PVOID ItemPtr; // rbx
  __int64 v11; // rcx
  struct _HashTable **v12; // rsi
  char v13; // r14
  const WCHAR *v14; // rbx
  const WCHAR *FileNameW; // rax
  __int64 v16; // rax
  WCHAR *v17; // rdx
  struct _ITEMIDLIST_RELATIVE *v18; // rsi
  _RTL_CRITICAL_SECTION *v19; // rax
  __int64 v20; // rcx
  int v21; // r12d
  unsigned int v22; // eax
  int v23; // ecx
  UINT v24; // r8d
  int v25; // eax
  HICON v26; // rbx
  _RTL_CRITICAL_SECTION *v27; // rax
  __int64 v28; // rcx
  int v29; // r14d
  __int64 v30; // rcx
  _RTL_CRITICAL_SECTION *v31; // rax
  char v32; // bl
  struct IImageList2 **v34; // rax
  CIconCache *v35; // rcx
  __int64 v36; // r9
  __int64 v37; // rax
  CIconCache *v38; // rcx
  __int64 v39; // r9
  int IconFromPidl; // eax
  const WCHAR *ExtensionW; // rax
  int v42; // eax
  int v43; // edx
  HICON v44; // rax
  int v45; // eax
  __int64 v46; // rdx
  void *v47; // rbx
  void *v48; // rbx
  HANDLE ProcessHeap; // rax
  void *v50; // rbx
  HANDLE v51; // rax
  unsigned int v55; // [rsp+3Ch] [rbp-C4h] BYREF
  struct _ITEMIDLIST_RELATIVE *v56[2]; // [rsp+40h] [rbp-C0h] BYREF
  int iIndex[2]; // [rsp+50h] [rbp-B0h]
  RTL_SRWLOCK *v58; // [rsp+58h] [rbp-A8h] BYREF
  _RTL_RUN_ONCE *v59; // [rsp+60h] [rbp-A0h] BYREF
  int v60; // [rsp+68h] [rbp-98h]
  LPVOID Context; // [rsp+70h] [rbp-90h] BYREF
  HICON hIcon; // [rsp+78h] [rbp-88h] BYREF
  BOOL fPending; // [rsp+80h] [rbp-80h] BYREF
  void **v64; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v65[24]; // [rsp+98h] [rbp-68h] BYREF
  int v66; // [rsp+B0h] [rbp-50h]
  _DWORD *v67; // [rsp+C0h] [rbp-40h]
  int v68; // [rsp+C8h] [rbp-38h]
  _BYTE v69[48]; // [rsp+D0h] [rbp-30h] BYREF
  LPVOID v70; // [rsp+100h] [rbp+0h]
  char v71; // [rsp+108h] [rbp+8h]
  LPVOID lpMem[3]; // [rsp+1B0h] [rbp+B0h]
  void *v73; // [rsp+1C8h] [rbp+C8h] BYREF
  WCHAR DestStr[264]; // [rsp+1D0h] [rbp+D0h] BYREF

  *phiconLarge = 0LL;
  IconCacheTelemetry::ExtractIconW::Start<>((IconCacheTelemetry::ExtractIconW *)&v64);
  v8 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v7);
  EnterCriticalSection(v8);
  _InterlockedIncrement((volatile signed __int32 *)this + 18);
  IconW = -2147467259;
  ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 5), i);
  if ( g_dwThreadExtracting == GetCurrentThreadId() )
    ++g_fPausedExtracting;
  *(_OWORD *)v56 = 0LL;
  *(_QWORD *)iIndex = 0LL;
  if ( !ItemPtr )
    goto LABEL_63;
  v12 = (struct _HashTable **)*((_QWORD *)this + 7);
  IconW = 0;
  *(_OWORD *)v56 = *(_OWORD *)ItemPtr;
  *(_QWORD *)iIndex = *((_QWORD *)ItemPtr + 2);
  v13 = _mm_cvtsi128_si32(*(__m128i *)v56);
  v11 = (v13 & 3u) - 1;
  if ( (v13 & 3) != 1 )
  {
    if ( (v13 & 3) != 2 )
    {
LABEL_64:
      v18 = v56[1];
      goto LABEL_12;
    }
    IconW = SHILClone(*((const struct _ITEMIDLIST_RELATIVE **)ItemPtr + 1), &v56[1]);
LABEL_63:
    v13 = (char)v56[0];
    goto LABEL_64;
  }
  v14 = (const WCHAR *)*((_QWORD *)ItemPtr + 1);
  FileNameW = PathFindFileNameW(v14);
  if ( !StrCmpICW(FileNameW, L"shell32.dll") )
  {
    v17 = (WCHAR *)L"shell32.dll";
LABEL_10:
    v18 = (struct _ITEMIDLIST_RELATIVE *)AddHashItem(v12, v17);
    v56[1] = v18;
    if ( v18 )
    {
      IconW = 0;
      goto LABEL_12;
    }
    goto LABEL_66;
  }
  v16 = -1LL;
  do
    ++v16;
  while ( v14[v16] );
  if ( LCMapStringW(0x400u, 0x100u, v14, v16 + 1, DestStr, 260) )
  {
    v17 = DestStr;
    goto LABEL_10;
  }
  v18 = 0LL;
  v56[1] = 0LL;
LABEL_66:
  IconW = -2147024882;
LABEL_12:
  v19 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v11);
  LeaveCriticalSection(v19);
  v21 = iIndex[0];
  if ( IconW < 0 )
    goto LABEL_49;
  v20 = ((__int64)v56[0] & 3) - 1;
  if ( ((__int64)v56[0] & 3) != 1 )
  {
    v20 = ((__int64)v56[0] & 3) - 2;
    if ( ((__int64)v56[0] & 3) == 2 )
    {
      if ( !v18 )
        goto LABEL_49;
      IconFromPidl = ExtractIconFromPidl((LPCITEMIDLIST)v18, HIWORD(iIndex[0]), phiconLarge, a3, a4);
      goto LABEL_48;
    }
    if ( ((__int64)v56[0] & 3) != 3 )
      goto LABEL_49;
    goto LABEL_46;
  }
  if ( v18 )
  {
    v22 = CRecoveryTable::ConvertREtoGIL(LOWORD(v56[0]));
    v23 = v22 | 0x100;
    if ( !a4 )
      v23 = v22;
    v24 = v23 | 8;
    if ( SLOBYTE(v56[0]) < 0 )
      v24 = v23;
    IconW = SHDefExtractIconW((LPCWSTR)v18, v21, v24, phiconLarge, 0LL, a3);
  }
  v25 = a4;
  if ( !a4 )
  {
    if ( IconW != 1 )
      goto LABEL_22;
LABEL_46:
    v34 = (struct IImageList2 **)Global_WindowsStorage_Untyped_rgshil(v20);
    IconW = CIconCache::ExtractFromOtherImagelist(v35, *v34, i, v36, phiconLarge);
    if ( IconW < 0 )
    {
      v37 = Global_WindowsStorage_Untyped_rgshil(v20);
      IconFromPidl = CIconCache::ExtractFromOtherImagelist(v38, *(struct IImageList2 **)(v37 + 8), i, v39, phiconLarge);
LABEL_48:
      IconW = IconFromPidl;
    }
LABEL_49:
    v25 = a4;
  }
  if ( IconW == 1 )
  {
    IconW = -2147467259;
    goto LABEL_52;
  }
LABEL_22:
  if ( IconW >= 0 )
  {
    hIcon = 0LL;
    IconW = ApplyIconStamp(*phiconLarge, LOWORD(v56[0]), &hIcon);
    if ( IconW < 0 )
    {
      DestroyIcon(*phiconLarge);
      *phiconLarge = 0LL;
      v26 = hIcon;
    }
    else
    {
      v26 = hIcon;
      if ( hIcon )
      {
        DestroyIcon(*phiconLarge);
        v44 = v26;
        v26 = 0LL;
        hIcon = 0LL;
        *phiconLarge = v44;
      }
    }
    if ( v26 )
      DestroyIcon(v26);
    goto LABEL_28;
  }
LABEL_52:
  if ( !v25 )
  {
    if ( ((__int64)v56[0] & 3) != 1
      || v21
      || SLOBYTE(v56[0]) >= 0
      || (ExtensionW = PathFindExtensionW((LPCWSTR)v18),
          v42 = CompareStringOrdinal(ExtensionW, -1, L".exe", -1, 1),
          v43 = -15,
          v42 != 2) )
    {
      v43 = -2;
    }
    IconW = SHDefExtractIconW(L"imageres.dll", v43, 0, phiconLarge, 0LL, a3);
    if ( IconW >= 0 )
      IconW = 1;
  }
LABEL_28:
  v27 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v20);
  EnterCriticalSection(v27);
  v28 = *((_QWORD *)this + 7);
  v29 = (v13 & 3) - 1;
  if ( v29 )
  {
    if ( v29 == 1 )
      CoTaskMemFree(v18);
  }
  else if ( v28 && v18 )
  {
    LookupItemInHashTable(v28, v18, 2LL);
  }
  if ( g_dwThreadExtracting == GetCurrentThreadId() )
    --g_fPausedExtracting;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 18, 0xFFFFFFFF) == 1 )
  {
    CIconCache::~CIconCache(this);
    operator delete(this, 0x58uLL);
  }
  v31 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v30);
  LeaveCriticalSection(v31);
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v64, (unsigned int)IconW);
  v64 = &IconCacheTelemetry::ExtractIconW::`vftable';
  v32 = 1;
  if ( !v73 )
    goto LABEL_37;
  wil::ActivityBase<ShellExecuteProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)&v64,
    &v58);
  if ( !v73 || *(_DWORD *)v73 != 1 )
  {
    v32 = 0;
    wil::details::shared_object<wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v73);
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v58);
  if ( v32 )
  {
LABEL_37:
    if ( *v67 == 1 )
    {
      v45 = v67[22];
      v55 = v45;
      v46 = 2147942974LL;
      if ( v45 < 0 )
        v46 = (unsigned int)v45;
      wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CoCreateInstanceAsSystemTaskServerLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        v67,
        v46,
        &v55);
      wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(&v64, v55);
    }
  }
  if ( v73 )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)v73) )
    {
      v47 = v73;
      if ( v73 )
      {
        wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>((char *)v73 + 8);
        operator delete(v47, 0x108uLL);
      }
    }
    v73 = 0LL;
  }
  if ( lpMem[0] )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)lpMem[0], 0xFFFFFFFF) == 1 )
    {
      v48 = lpMem[0];
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v48);
    }
    *(_OWORD *)lpMem = 0LL;
  }
  if ( v71 )
  {
    v50 = v70;
    v51 = GetProcessHeap();
    HeapFree(v51, 0, v50);
    v71 = 0;
  }
  v70 = 0LL;
  if ( v68 == 1 )
  {
    v68 = 2;
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`IconCacheLogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
    {
      v59 = &`IconCacheLogging::Instance'::`2'::wrapper;
      Context = &qword_180759338;
      qword_180759338 = (__int64)&HomegroupLogging::`vftable';
      qword_180759350 = (__int64)&`IconCacheLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(_lambda_f05a07e40d1729db6cd35bb88e9864cb_::_lambda_invoker_cdecl_);
      v60 = 0;
      wil::details::static_lazy<IconCacheLogging>::Completer::~Completer(&v59);
    }
    _tlgWriteActivityAutoStop<0,5>(*((_QWORD *)Context + 1), v69);
  }
  v68 = 3;
  if ( v66 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v65);
  return (unsigned int)IconW;
}
