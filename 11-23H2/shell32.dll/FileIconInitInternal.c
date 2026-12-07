/*
 * XREFs of ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z
 * Callers:
 *     ?_InitializeReservedOverlays@CFSIconOverlayManager@@AEAAJXZ
 *     FileIconInit
 *     Shell_GetCachedImageIndexW
 * Callees:
 *     ??$SafeRelease@UIImageList2@@@@YAXPEAPEAUIImageList2@@@Z
 *     ?_InitSysImageLists@@YAJQEBUtagSIZE@@I@Z
 *     ?_IsSHILInited@@YAHXZ
 *     ?_ShellImageListPreload@@YAHXZ
 *     ?FlushFileClassExclusive@@YAX_N@Z
 *     ?IsBiDiLocale@@YAHK@Z
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z
 *     ?IUnknown_SetKeepAlive@@YAJPEAUIUnknown@@H@Z
 *     ?QueryNewMaxIcons@@YAHXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IconCacheCreate
 *     IconCacheDestroy
 *     IconCacheRestore
 *     IsDesktopExplorerProcess
 *     memset_0
 *     RefreshOverlayImages
 */

__int64 __fastcall FileIconInitInternal(char a1)
{
  unsigned int v1; // r13d
  int v2; // r14d
  __int64 v3; // r15
  __int64 v4; // rsi
  void (__fastcall **v5)(struct tagSIZE *); // rbx
  struct tagSIZE *v6; // rdi
  int v7; // esi
  int v8; // ebp
  _RTL_CRITICAL_SECTION *v9; // rax
  _DWORD *v10; // rax
  __int64 v11; // rdx
  __int64 cy; // rcx
  unsigned int v13; // edi
  __int64 v14; // rbx
  __int64 v15; // r12
  __int64 v16; // rax
  __int64 cx; // rcx
  __int64 v18; // rax
  _RTL_CRITICAL_SECTION *v19; // rax
  DWORD CurrentThreadId; // ebx
  __int64 v22; // rdx
  __int64 v23; // rcx
  RTL_SRWLOCK *v24; // rax
  RTL_SRWLOCK *v25; // rax
  void *v26; // rax
  unsigned int v27; // ebx
  unsigned __int16 *v28; // rcx
  LANGID ThreadUILanguage; // ax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 i; // rsi
  void *v33; // rbx
  _RTL_CRITICAL_SECTION *v34; // rax
  _DWORD *SysIcon; // rax
  unsigned __int16 *v36; // rcx
  int v37; // ebx
  _DWORD *v38; // rax
  _RTL_CRITICAL_SECTION *v39; // rax
  _DWORD *inited; // rax
  int v41; // ebx
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rbx
  __int64 v47; // rsi
  __int64 v48; // rax
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rax
  void *v52[2]; // [rsp+10h] [rbp-98h]
  int pvData; // [rsp+30h] [rbp-78h] BYREF
  DWORD pcbData; // [rsp+34h] [rbp-74h] BYREF
  DWORD pdwType; // [rsp+38h] [rbp-70h] BYREF
  struct tagSIZE v56[6]; // [rsp+40h] [rbp-68h] BYREF

  v1 = 0;
  v2 = a1 & 1;
  QueryNewMaxIcons();
  v3 = 6LL;
  v4 = 6LL;
  v5 = off_1806E39F0;
  v6 = v56;
  do
  {
    (*v5++)(v6++);
    --v4;
  }
  while ( v4 );
  v7 = SHGetCurColorRes();
  if ( !v7 )
  {
    v7 = *(_DWORD *)Global_WindowsStorage_iLastSystemColorDepth();
  }
  if ( v7 <= 8 )
  {
    v8 = 0;
  }
  else if ( v7 >= 24
         || (pdwType = 4,
             pcbData = 4,
             SHRegGetValueFromHKCUHKLM(
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
               L"AllowLowerBppSystemImageLists",
               24,
               &pdwType,
               &pvData,
               &pcbData))
         || (v8 = v7, !pvData) )
  {
    v8 = 32;
  }
  v9 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v9);
  if ( (unsigned int)_IsSHILInited() && v7 == *(_DWORD *)Global_WindowsStorage_iLastSystemColorDepth() )
  {
    v10 = (_DWORD *)((__int64 (*)(void))Global_WindowsStorage_fEndInitialized)();
    cy = 1LL;
    v13 = 1;
    if ( *v10 )
    {
      v14 = 0LL;
      v15 = 48LL - (_QWORD)v56;
      while ( v14 < 6 )
      {
        v16 = Global_WindowsStorage_Untyped_rgshil(cy, v11);
        cx = (unsigned int)v56[v14].cx;
        if ( *(LONG *)((char *)&v56[v14].cx + v15 + v16) != (_DWORD)cx
          || (v18 = Global_WindowsStorage_Untyped_rgshil(cx, (char *)&v56[v14] + v15),
              cy = (unsigned int)v56[v14].cy,
              *(_DWORD *)(v14 * 8 + v18 + 52) != (_DWORD)cy) )
        {
          v3 = 6LL;
          goto LABEL_24;
        }
        ++v14;
      }
    }
  }
  else
  {
LABEL_24:
    v13 = 0;
    if ( *(_DWORD *)Global_WindowsStorage_dwThreadInitializing() == -1 )
    {
      *(_DWORD *)Global_WindowsStorage_fIconCacheIsValid() = 0;
      *(_DWORD *)((__int64 (*)(void))Global_WindowsStorage_fEndInitialized)() = 0;
      CurrentThreadId = GetCurrentThreadId();
      *(_DWORD *)Global_WindowsStorage_dwThreadInitializing() = CurrentThreadId;
      IconCacheDestroy(v23, v22);
      v24 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
      AcquireSRWLockExclusive(v24);
      FlushFileClassExclusive();
      v25 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
      ReleaseSRWLockExclusive(v25);
      v26 = (void *)Global_WindowsStorage_afNotRedirected();
      memset_0(v26, 0, 0x2D4uLL);
      *(_DWORD *)Global_WindowsStorage_iLastSystemColorDepth() = v7;
      *(_DWORD *)Global_WindowsStorage_ccIcon() = v8;
      if ( v7 <= 4 || *(int *)Global_WindowsStorage_ccIcon() > 4 )
      {
        *(_DWORD *)Global_WindowsStorage_lrFlags() = 0;
      }
      else
      {
        *(_DWORD *)Global_WindowsStorage_lrFlags() = 128;
      }
      v27 = *(_DWORD *)Global_WindowsStorage_ccIcon() | 0x20001;
      if ( (unsigned int)IsBiDiLocalizedSystemEx(v28)
        || (ThreadUILanguage = GetThreadUILanguage(), (unsigned int)IsBiDiLocale(ThreadUILanguage)) )
      {
        v27 |= 0x2000u;
      }
      if ( (int)_InitSysImageLists(v56, v27) < 0 )
      {
        goto LABEL_59;
      }
      for ( i = 6LL; i < 12; ++i )
      {
        v33 = v52[i];
        *(_QWORD *)(Global_WindowsStorage_Untyped_rgshil(v31, v30) + i * 8) = v33;
      }
      v34 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
      LeaveCriticalSection(v34);
      if ( IsDesktopExplorerProcess() )
      {
        v2 = 1;
      }
      if ( !*(_DWORD *)Global_WindowsStorage_iLastSysIcon() )
      {
        SysIcon = (_DWORD *)Global_WindowsStorage_iLastSysIcon();
        if ( v2 )
        {
          *SysIcon = 48;
        }
        else
        {
          *SysIcon = 3;
        }
      }
      if ( (unsigned int)IconCacheCreate() )
      {
        if ( !v2
          || (v37 = (unsigned int)IsBiDiLocalizedSystemEx(v36) != 0 ? 0x2000 : 0,
              v38 = (_DWORD *)Global_WindowsStorage_ccIcon(),
              (unsigned int)IconCacheRestore(*v38 | (unsigned int)v37))
          || (v13 = 0, (unsigned int)_ShellImageListPreload()) )
        {
          v13 = 1;
        }
      }
      RefreshOverlayImages();
      v39 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
      EnterCriticalSection(v39);
      inited = (_DWORD *)Global_WindowsStorage_fNeedsInitBroadcast();
      v1 = *inited != 0 ? v13 : 0;
      *(_DWORD *)Global_WindowsStorage_fEndInitialized((unsigned int)-*inited) = 1;
      *(_DWORD *)Global_WindowsStorage_fNeedsInitBroadcast() = 1;
      if ( *(_DWORD *)Global_WindowsStorage_fIconCacheHasBeenSuccessfullyCreated() || (v41 = 0, v13) )
      {
        v41 = 1;
      }
      *(_DWORD *)Global_WindowsStorage_fIconCacheHasBeenSuccessfullyCreated() = v41;
      *(_DWORD *)Global_WindowsStorage_fIconCacheIsValid() = v13;
      if ( !v13 )
      {
LABEL_59:
        if ( !*(_DWORD *)Global_WindowsStorage_fIconCacheHasBeenSuccessfullyCreated() )
        {
          IconCacheDestroy(v43, v42);
          v46 = 0LL;
          v47 = 0LL;
          do
          {
            if ( *(_QWORD *)(v46 + Global_WindowsStorage_Untyped_rgshil(v45, v44)) )
            {
              v48 = Global_WindowsStorage_Untyped_rgshil(v45, v44);
              IUnknown_SetKeepAlive(*(struct IUnknown **)(v46 + v48), 0);
              v51 = Global_WindowsStorage_Untyped_rgshil(v50, v49);
              SafeRelease<IImageList2>((__int64 *)(v47 + v51));
            }
            v47 += 8LL;
            v46 += 8LL;
            --v3;
          }
          while ( v3 );
        }
      }
      *(_DWORD *)Global_WindowsStorage_dwThreadInitializing() = -1;
    }
    else
    {
      *(_DWORD *)Global_WindowsStorage_fNeedsInitBroadcast() = 1;
    }
  }
  v19 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v19);
  if ( v1 )
  {
    SHChangeNotify(0x8000, 3u, (LPCVOID)0xFFFFFFFFFFFFFFFFLL, 0LL);
  }
  return v13;
}
