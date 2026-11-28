/*
 * XREFs of ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x180071D2C
 * Callers:
 *     Shell_GetCachedImageIndexW @ 0x180010610 (Shell_GetCachedImageIndexW.c)
 *     ?_InitializeReservedOverlays@CFSIconOverlayManager@@AEAAJXZ @ 0x180095540 (-_InitializeReservedOverlays@CFSIconOverlayManager@@AEAAJXZ.c)
 *     FileIconInit @ 0x180318600 (FileIconInit.c)
 * Callees:
 *     ??$SafeRelease@UIImageList2@@@@YAXPEAPEAUIImageList2@@@Z @ 0x18000C730 (--$SafeRelease@UIImageList2@@@@YAXPEAPEAUIImageList2@@@Z.c)
 *     RefreshOverlayImages @ 0x180071FCC (RefreshOverlayImages.c)
 *     ?_IsSHILInited@@YAHXZ @ 0x18007293C (-_IsSHILInited@@YAHXZ.c)
 *     ?QueryNewMaxIcons@@YAHXZ @ 0x180072990 (-QueryNewMaxIcons@@YAHXZ.c)
 *     IsDesktopExplorerProcess @ 0x180093FF0 (IsDesktopExplorerProcess.c)
 *     IconCacheRestore @ 0x180095034 (IconCacheRestore.c)
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x1800D4664 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800D46D0 (-IsBiDiLocale@@YAHK@Z.c)
 *     IconCacheCreate @ 0x1800D7AEC (IconCacheCreate.c)
 *     IconCacheDestroy @ 0x1800E144C (IconCacheDestroy.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ShellImageListPreload@@YAHXZ @ 0x1801AA438 (-_ShellImageListPreload@@YAHXZ.c)
 *     ?FlushFileClassExclusive@@YAX_N@Z @ 0x1801D07EA (-FlushFileClassExclusive@@YAX_N@Z.c)
 *     ?IUnknown_SetKeepAlive@@YAJPEAUIUnknown@@H@Z @ 0x18031719C (-IUnknown_SetKeepAlive@@YAJPEAUIUnknown@@H@Z.c)
 *     ?_InitSysImageLists@@YAJQEBUtagSIZE@@I@Z @ 0x18031810C (-_InitSysImageLists@@YAJQEBUtagSIZE@@I@Z.c)
 */

__int64 __fastcall FileIconInitInternal(char a1)
{
  unsigned int v1; // r13d
  int v2; // r14d
  __int64 v3; // r15
  __int64 v4; // rsi
  void (__fastcall **v5)(struct tagSIZE *); // rbx
  struct tagSIZE *v6; // rdi
  __int64 v7; // rcx
  int v8; // esi
  int v9; // ebp
  _RTL_CRITICAL_SECTION *v10; // rax
  _DWORD *v11; // rax
  __int64 v12; // rdx
  __int64 cy; // rcx
  unsigned int v14; // edi
  __int64 v15; // rbx
  __int64 v16; // r12
  __int64 v17; // rax
  __int64 cx; // rcx
  __int64 v19; // rax
  _RTL_CRITICAL_SECTION *v20; // rax
  DWORD CurrentThreadId; // ebx
  RTL_SRWLOCK *v23; // rax
  bool v24; // cl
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
  __int64 v39; // rcx
  _RTL_CRITICAL_SECTION *v40; // rax
  _DWORD *inited; // rax
  int v42; // ebx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rbx
  __int64 v46; // rsi
  __int64 v47; // rax
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // rax
  void *v51[2]; // [rsp+10h] [rbp-98h]
  int pvData; // [rsp+30h] [rbp-78h] BYREF
  DWORD pcbData; // [rsp+34h] [rbp-74h] BYREF
  DWORD pdwType; // [rsp+38h] [rbp-70h] BYREF
  struct tagSIZE v55[6]; // [rsp+40h] [rbp-68h] BYREF

  v1 = 0;
  v2 = a1 & 1;
  QueryNewMaxIcons();
  v3 = 6LL;
  v4 = 6LL;
  v5 = off_1806E38B0;
  v6 = v55;
  do
  {
    (*v5++)(v6++);
    --v4;
  }
  while ( v4 );
  v8 = SHGetCurColorRes();
  if ( !v8 )
    v8 = *(_DWORD *)Global_WindowsStorage_iLastSystemColorDepth();
  if ( v8 <= 8 )
  {
    v9 = 0;
  }
  else if ( v8 >= 24
         || (pdwType = 4,
             pcbData = 4,
             SHRegGetValueFromHKCUHKLM(
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
               L"AllowLowerBppSystemImageLists",
               24,
               &pdwType,
               &pvData,
               &pcbData))
         || (v9 = v8, !pvData) )
  {
    v9 = 32;
  }
  v10 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v7);
  EnterCriticalSection(v10);
  if ( (unsigned int)_IsSHILInited() && v8 == *(_DWORD *)Global_WindowsStorage_iLastSystemColorDepth() )
  {
    v11 = (_DWORD *)((__int64 (*)(void))Global_WindowsStorage_fEndInitialized)();
    cy = 1LL;
    v14 = 1;
    if ( *v11 )
    {
      v15 = 0LL;
      v16 = 48LL - (_QWORD)v55;
      while ( v15 < 6 )
      {
        v17 = Global_WindowsStorage_Untyped_rgshil(cy, v12);
        cx = (unsigned int)v55[v15].cx;
        if ( *(LONG *)((char *)&v55[v15].cx + v16 + v17) != (_DWORD)cx
          || (v19 = Global_WindowsStorage_Untyped_rgshil(cx, (char *)&v55[v15] + v16),
              cy = (unsigned int)v55[v15].cy,
              *(_DWORD *)(v15 * 8 + v19 + 52) != (_DWORD)cy) )
        {
          v3 = 6LL;
          goto LABEL_24;
        }
        ++v15;
      }
    }
  }
  else
  {
LABEL_24:
    v14 = 0;
    if ( *(_DWORD *)Global_WindowsStorage_dwThreadInitializing() == -1 )
    {
      *(_DWORD *)Global_WindowsStorage_fIconCacheIsValid() = 0;
      *(_DWORD *)((__int64 (*)(void))Global_WindowsStorage_fEndInitialized)() = 0;
      CurrentThreadId = GetCurrentThreadId();
      *(_DWORD *)Global_WindowsStorage_dwThreadInitializing() = CurrentThreadId;
      IconCacheDestroy();
      v23 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
      AcquireSRWLockExclusive(v23);
      FlushFileClassExclusive(v24);
      v25 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
      ReleaseSRWLockExclusive(v25);
      v26 = (void *)Global_WindowsStorage_afNotRedirected();
      memset_0(v26, 0, 0x2D4uLL);
      *(_DWORD *)Global_WindowsStorage_iLastSystemColorDepth() = v8;
      *(_DWORD *)Global_WindowsStorage_ccIcon() = v9;
      if ( v8 <= 4 || *(int *)Global_WindowsStorage_ccIcon() > 4 )
        *(_DWORD *)Global_WindowsStorage_lrFlags() = 0;
      else
        *(_DWORD *)Global_WindowsStorage_lrFlags() = 128;
      v27 = *(_DWORD *)Global_WindowsStorage_ccIcon() | 0x20001;
      if ( (unsigned int)IsBiDiLocalizedSystemEx(v28)
        || (ThreadUILanguage = GetThreadUILanguage(), (unsigned int)IsBiDiLocale(ThreadUILanguage)) )
      {
        v27 |= 0x2000u;
      }
      if ( (int)_InitSysImageLists(v55, v27) < 0 )
        goto LABEL_59;
      for ( i = 6LL; i < 12; ++i )
      {
        v33 = v51[i];
        *(_QWORD *)(Global_WindowsStorage_Untyped_rgshil(v31, v30) + i * 8) = v33;
      }
      v34 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v31);
      LeaveCriticalSection(v34);
      if ( (unsigned int)IsDesktopExplorerProcess() )
        v2 = 1;
      if ( !*(_DWORD *)Global_WindowsStorage_iLastSysIcon() )
      {
        SysIcon = (_DWORD *)Global_WindowsStorage_iLastSysIcon();
        if ( v2 )
          *SysIcon = 48;
        else
          *SysIcon = 3;
      }
      if ( (unsigned int)IconCacheCreate() )
      {
        if ( !v2
          || (v37 = (unsigned int)IsBiDiLocalizedSystemEx(v36) != 0 ? 0x2000 : 0,
              v38 = (_DWORD *)Global_WindowsStorage_ccIcon(),
              (unsigned int)IconCacheRestore(*v38 | (unsigned int)v37))
          || (v14 = 0, (unsigned int)_ShellImageListPreload()) )
        {
          v14 = 1;
        }
      }
      RefreshOverlayImages();
      v40 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v39);
      EnterCriticalSection(v40);
      inited = (_DWORD *)Global_WindowsStorage_fNeedsInitBroadcast();
      v1 = *inited != 0 ? v14 : 0;
      *(_DWORD *)Global_WindowsStorage_fEndInitialized((unsigned int)-*inited) = 1;
      *(_DWORD *)Global_WindowsStorage_fNeedsInitBroadcast() = 1;
      if ( *(_DWORD *)Global_WindowsStorage_fIconCacheHasBeenSuccessfullyCreated() || (v42 = 0, v14) )
        v42 = 1;
      *(_DWORD *)Global_WindowsStorage_fIconCacheHasBeenSuccessfullyCreated() = v42;
      *(_DWORD *)Global_WindowsStorage_fIconCacheIsValid() = v14;
      if ( !v14 )
      {
LABEL_59:
        if ( !*(_DWORD *)Global_WindowsStorage_fIconCacheHasBeenSuccessfullyCreated() )
        {
          IconCacheDestroy();
          v45 = 0LL;
          v46 = 0LL;
          do
          {
            if ( *(_QWORD *)(v45 + Global_WindowsStorage_Untyped_rgshil(v44, v43)) )
            {
              v47 = Global_WindowsStorage_Untyped_rgshil(v44, v43);
              IUnknown_SetKeepAlive(*(struct IUnknown **)(v45 + v47), 0);
              v50 = Global_WindowsStorage_Untyped_rgshil(v49, v48);
              SafeRelease<IImageList2>((__int64 *)(v46 + v50));
            }
            v46 += 8LL;
            v45 += 8LL;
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
  v20 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(cy);
  LeaveCriticalSection(v20);
  if ( v1 )
    SHChangeNotify(0x8000, 3u, (LPCVOID)0xFFFFFFFFFFFFFFFFLL, 0LL);
  return v14;
}
