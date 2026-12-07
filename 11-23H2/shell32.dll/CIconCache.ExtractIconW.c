/*
 * XREFs of ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z
 * Callers:
 *     ?ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z
 * Callees:
 *     ??0?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ??1ExtractIconW@IconCacheTelemetry@@QEAA@XZ
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?_IsCaseSensitiveFolder@CIconCache@@AEAAHPEBG@Z
 *     ?ApplyIconStamp@@YAJPEAUHICON__@@IPEAPEAU1@@Z
 *     ?CloneFrom@RECOVERY_ENTRY@@QEAAJPEAPEAU_HashTable@@PEBU1@@Z
 *     ?CoAllocString@@YAJPEBGPEAPEAG@Z
 *     ?ConvertREtoGIL@CRecoveryTable@@SAII@Z
 *     ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z
 *     ?ExtractFromOtherImagelist@CIconCache@@QEAAJPEAUIImageList2@@HHPEAPEAUHICON__@@@Z
 *     ?ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z
 *     ?Release@CIconCache@@UEAAKXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHICON__@@@Z
 *     ?StartActivity@ExtractIconW@IconCacheTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     DSA_GetItemPtr
 *     SHDefExtractIconW
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CIconCache::ExtractIconW(CIconCache *this, unsigned int i, UINT a3, int a4, HICON *phiconLarge)
{
  __int64 v8; // rcx
  _RTL_CRITICAL_SECTION *v9; // rax
  int IconW; // ebx
  const struct RECOVERY_ENTRY *ItemPtr; // rsi
  __int64 v12; // rcx
  _RTL_CRITICAL_SECTION *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned int v16; // esi
  int IconFromPidl; // eax
  CIconCache *v18; // rcx
  const unsigned __int16 *v19; // rbx
  void **v20; // rax
  int v21; // eax
  int v22; // ecx
  UINT v23; // r8d
  const WCHAR *v24; // rcx
  int v25; // eax
  int v26; // ecx
  struct IImageList2 **v27; // rax
  CIconCache *v28; // rcx
  __int64 v29; // r9
  __int64 v30; // rdx
  __int64 v31; // rax
  CIconCache *v32; // rcx
  __int64 v33; // r9
  const WCHAR *ExtensionW; // rax
  int v35; // eax
  int v36; // edx
  LPWSTR v37; // rsi
  _RTL_CRITICAL_SECTION *v38; // rax
  __int64 v39; // rcx
  _RTL_CRITICAL_SECTION *v40; // rax
  LPCWSTR pszIconFile[2]; // [rsp+38h] [rbp-C8h] BYREF
  int iIndex[4]; // [rsp+48h] [rbp-B8h]
  LPWSTR pszPath; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v47[40]; // [rsp+60h] [rbp-A0h] BYREF

  *phiconLarge = 0LL;
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v47,
    (__int64)"ExtractIconW");
  v47[0] = &IconCacheTelemetry::ExtractIconW::`vftable';
  IconCacheTelemetry::ExtractIconW::StartActivity((IconCacheTelemetry::ExtractIconW *)v47);
  v9 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v8);
  EnterCriticalSection(v9);
  _InterlockedIncrement((volatile signed __int32 *)this + 18);
  IconW = -2147467259;
  ItemPtr = (const struct RECOVERY_ENTRY *)DSA_GetItemPtr(*((HDSA *)this + 5), i);
  if ( g_dwThreadExtracting == GetCurrentThreadId() )
  {
    ++g_fPausedExtracting;
  }
  *(_OWORD *)pszIconFile = 0LL;
  *(_OWORD *)iIndex = 0LL;
  if ( ItemPtr )
  {
    IconW = RECOVERY_ENTRY::CloneFrom((RECOVERY_ENTRY *)pszIconFile, *((struct _HashTable ***)this + 7), ItemPtr);
  }
  v13 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v12);
  LeaveCriticalSection(v13);
  v16 = LOWORD(pszIconFile[0]);
  if ( IconW >= 0 )
  {
    v15 = ((__int64)pszIconFile[0] & 3) - 1;
    if ( ((__int64)pszIconFile[0] & 3) != 1 )
    {
      v15 = ((__int64)pszIconFile[0] & 3) - 2;
      if ( ((__int64)pszIconFile[0] & 3) == 2 )
      {
        if ( !pszIconFile[1] )
        {
          goto LABEL_34;
        }
        IconFromPidl = ExtractIconFromPidl((LPCITEMIDLIST)pszIconFile[1], HIWORD(iIndex[0]), phiconLarge, a3, a4);
LABEL_33:
        IconW = IconFromPidl;
        goto LABEL_34;
      }
      if ( ((__int64)pszIconFile[0] & 3) != 3 )
      {
        goto LABEL_34;
      }
LABEL_31:
      v27 = (struct IImageList2 **)Global_WindowsStorage_Untyped_rgshil(v15, v14);
      IconW = CIconCache::ExtractFromOtherImagelist(v28, *v27, i, v29, phiconLarge);
      if ( IconW >= 0 )
      {
        goto LABEL_34;
      }
      v31 = Global_WindowsStorage_Untyped_rgshil(v15, v30);
      IconFromPidl = CIconCache::ExtractFromOtherImagelist(v32, *(struct IImageList2 **)(v31 + 8), i, v33, phiconLarge);
      goto LABEL_33;
    }
    if ( pszIconFile[1] )
    {
      pszPath = 0LL;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pszPath);
      v19 = *(const unsigned __int16 **)&iIndex[2];
      if ( *(_QWORD *)&iIndex[2] )
      {
        v20 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((void **)&pszPath);
        if ( (int)CoAllocString(v19, (char **)v20) >= 0 )
        {
          PathRemoveFileSpecW(pszPath);
        }
      }
      if ( pszPath && (unsigned int)CIconCache::_IsCaseSensitiveFolder(v18, pszPath) )
      {
        v21 = CRecoveryTable::ConvertREtoGIL(v16);
        v22 = v21 | 0x100;
        if ( !a4 )
        {
          v22 = v21;
        }
        v23 = v22 | 8;
        if ( (v16 & 0x80u) != 0 )
        {
          v23 = v22;
        }
        v24 = v19;
      }
      else
      {
        v25 = CRecoveryTable::ConvertREtoGIL(v16);
        v26 = v25 | 0x100;
        if ( !a4 )
        {
          v26 = v25;
        }
        v23 = v26 | 8;
        if ( (v16 & 0x80u) != 0 )
        {
          v23 = v26;
        }
        v24 = pszIconFile[1];
      }
      IconW = SHDefExtractIconW(v24, iIndex[0], v23, phiconLarge, 0LL, a3);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&pszPath);
    }
    if ( !a4 )
    {
      if ( IconW != 1 )
      {
        goto LABEL_36;
      }
      goto LABEL_31;
    }
  }
LABEL_34:
  if ( IconW == 1 )
  {
    IconW = -2147467259;
    goto LABEL_37;
  }
LABEL_36:
  if ( IconW < 0 )
  {
LABEL_37:
    if ( !a4 )
    {
      if ( (v16 & 3) != 1
        || iIndex[0]
        || (v16 & 0x80u) == 0
        || (ExtensionW = PathFindExtensionW(pszIconFile[1]),
            v35 = CompareStringOrdinal(ExtensionW, -1, L".exe", -1, 1),
            v36 = -15,
            v35 != 2) )
      {
        v36 = -2;
      }
      IconW = SHDefExtractIconW(L"imageres.dll", v36, 0, phiconLarge, 0LL, a3);
      if ( IconW >= 0 )
      {
        IconW = 1;
      }
    }
    goto LABEL_50;
  }
  pszPath = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>::reset(
    (HICON *)&pszPath,
    0LL);
  IconW = ApplyIconStamp(*phiconLarge, v16, (HICON *)&pszPath);
  if ( IconW < 0 )
  {
    DestroyIcon(*phiconLarge);
    *phiconLarge = 0LL;
  }
  else
  {
    v37 = pszPath;
    if ( pszPath )
    {
      DestroyIcon(*phiconLarge);
      pszPath = 0LL;
      *phiconLarge = (HICON)v37;
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>((HICON *)&pszPath);
LABEL_50:
  v38 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v15);
  EnterCriticalSection(v38);
  RECOVERY_ENTRY::Destruct((RECOVERY_ENTRY *)pszIconFile, *((struct _HashTable ***)this + 7));
  if ( g_dwThreadExtracting == GetCurrentThreadId() )
  {
    --g_fPausedExtracting;
  }
  CIconCache::Release(this);
  v40 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v39);
  LeaveCriticalSection(v40);
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v47, IconW);
  IconCacheTelemetry::ExtractIconW::~ExtractIconW((IconCacheTelemetry::ExtractIconW *)v47);
  return (unsigned int)IconW;
}
