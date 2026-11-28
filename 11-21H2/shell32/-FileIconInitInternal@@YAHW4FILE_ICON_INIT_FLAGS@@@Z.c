/*
 * XREFs of ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x1800CD244
 * Callers:
 *     ?_PurgeAllIcons@CIconCache@@AEAAXXZ @ 0x180020128 (-_PurgeAllIcons@CIconCache@@AEAAXXZ.c)
 *     ?_InitializeReservedOverlays@CFSIconOverlayManager@@AEAAJXZ @ 0x1800905C4 (-_InitializeReservedOverlays@CFSIconOverlayManager@@AEAAJXZ.c)
 *     Shell_GetCachedImageIndexW @ 0x180090F60 (Shell_GetCachedImageIndexW.c)
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x1800A6DD0 (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     FileIconInit @ 0x1800CD230 (FileIconInit.c)
 * Callees:
 *     RefreshOverlayImages @ 0x18006779C (RefreshOverlayImages.c)
 *     ?_IsSHILInited@@YAHXZ @ 0x18006796C (-_IsSHILInited@@YAHXZ.c)
 *     IconCacheRestore @ 0x1800A2DD0 (IconCacheRestore.c)
 *     ?QueryNewMaxIcons@@YAHXZ @ 0x1800CD690 (-QueryNewMaxIcons@@YAHXZ.c)
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x1800CD798 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800CD804 (-IsBiDiLocale@@YAHK@Z.c)
 *     IconCacheCreate @ 0x1800CD86C (IconCacheCreate.c)
 *     IsDesktopExplorerProcess @ 0x1800CDFE0 (IsDesktopExplorerProcess.c)
 *     ?_InitSysImageLists@@YAJQEBUtagSIZE@@I@Z @ 0x1800CE008 (-_InitSysImageLists@@YAJQEBUtagSIZE@@I@Z.c)
 *     ?FlushFileClassExclusive@@YAX_N@Z @ 0x1800CE408 (-FlushFileClassExclusive@@YAX_N@Z.c)
 *     IconCacheDestroy @ 0x1800CE45C (IconCacheDestroy.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ShellImageListPreload@@YAHXZ @ 0x180168098 (-_ShellImageListPreload@@YAHXZ.c)
 *     ?_ShellImageListTerm@@YAX_N@Z @ 0x1802BF368 (-_ShellImageListTerm@@YAX_N@Z.c)
 */

__int64 __fastcall FileIconInitInternal(char a1)
{
  int v1; // esi
  unsigned int v2; // r13d
  int v3; // r15d
  void (__fastcall **v4)(struct tagSIZE *); // rbx
  struct tagSIZE *v5; // rdi
  __int64 v6; // rbp
  __int64 v7; // rcx
  int v8; // ebp
  int v9; // r14d
  _RTL_CRITICAL_SECTION *v10; // rax
  unsigned int v11; // edi
  __int64 cy; // rcx
  __int64 i; // rbx
  __int64 v14; // rax
  __int64 cx; // rcx
  __int64 v16; // rax
  DWORD CurrentThreadId; // ebx
  RTL_SRWLOCK *v18; // rax
  bool v19; // cl
  RTL_SRWLOCK *v20; // rax
  void *v21; // rax
  unsigned int v22; // ebx
  unsigned __int16 *v23; // rcx
  LANGID ThreadUILanguage; // ax
  __int64 v25; // rcx
  __int64 j; // rbp
  void *v27; // rbx
  _RTL_CRITICAL_SECTION *v28; // rax
  _DWORD *SysIcon; // rax
  unsigned __int16 *v30; // rcx
  int v31; // ebx
  _DWORD *v32; // rax
  __int64 v33; // rcx
  _RTL_CRITICAL_SECTION *v34; // rax
  _DWORD *inited; // rax
  _RTL_CRITICAL_SECTION *v36; // rax
  bool v38; // cl
  void *v39[2]; // [rsp+10h] [rbp-98h]
  DWORD pcbData; // [rsp+30h] [rbp-78h] BYREF
  DWORD pdwType; // [rsp+34h] [rbp-74h] BYREF
  int pvData; // [rsp+38h] [rbp-70h] BYREF
  struct tagSIZE v43[6]; // [rsp+40h] [rbp-68h] BYREF

  v1 = 1;
  v2 = 0;
  v3 = a1 & 1;
  QueryNewMaxIcons();
  v4 = off_180631570;
  v5 = v43;
  v6 = 6LL;
  do
  {
    (*v4++)(v5++);
    --v6;
  }
  while ( v6 );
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
    v11 = 1;
    if ( *(_DWORD *)((__int64 (*)(void))Global_WindowsStorage_fEndInitialized)() )
    {
      for ( i = 0LL; ; ++i )
      {
        v11 = 1;
        if ( i >= 6 )
          break;
        v14 = Global_WindowsStorage_Untyped_rgshil(cy);
        cx = (unsigned int)v43[i].cx;
        if ( *(LONG *)((char *)&v43[i].cx + 48LL - (_QWORD)v43 + v14) != (_DWORD)cx )
          goto LABEL_16;
        v16 = Global_WindowsStorage_Untyped_rgshil(cx);
        cy = (unsigned int)v43[i].cy;
        if ( *(_DWORD *)(i * 8 + v16 + 52) != (_DWORD)cy )
          goto LABEL_16;
      }
    }
  }
  else
  {
LABEL_16:
    v11 = 0;
    if ( *(_DWORD *)Global_WindowsStorage_dwThreadInitializing() == -1 )
    {
      *(_DWORD *)Global_WindowsStorage_fIconCacheIsValid() = 0;
      *(_DWORD *)((__int64 (*)(void))Global_WindowsStorage_fEndInitialized)() = 0;
      CurrentThreadId = GetCurrentThreadId();
      *(_DWORD *)Global_WindowsStorage_dwThreadInitializing() = CurrentThreadId;
      IconCacheDestroy();
      v18 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
      AcquireSRWLockExclusive(v18);
      FlushFileClassExclusive(v19);
      v20 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
      ReleaseSRWLockExclusive(v20);
      v21 = (void *)Global_WindowsStorage_afNotRedirected();
      memset_0(v21, 0, 0x2D4uLL);
      *(_DWORD *)Global_WindowsStorage_iLastSystemColorDepth() = v8;
      *(_DWORD *)Global_WindowsStorage_ccIcon() = v9;
      if ( v8 > 4 && *(int *)Global_WindowsStorage_ccIcon() <= 4 )
        *(_DWORD *)Global_WindowsStorage_lrFlags() = 128;
      else
        *(_DWORD *)Global_WindowsStorage_lrFlags() = 0;
      v22 = *(_DWORD *)Global_WindowsStorage_ccIcon() | 0x20001;
      if ( (unsigned int)IsBiDiLocalizedSystemEx(v23)
        || (ThreadUILanguage = GetThreadUILanguage(), (unsigned int)IsBiDiLocale(ThreadUILanguage)) )
      {
        v22 |= 0x2000u;
      }
      if ( (int)_InitSysImageLists(v43, v22) < 0 )
        goto LABEL_57;
      for ( j = 6LL; j < 12; ++j )
      {
        v27 = v39[j];
        *(_QWORD *)(Global_WindowsStorage_Untyped_rgshil(v25) + j * 8) = v27;
      }
      v28 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v25);
      LeaveCriticalSection(v28);
      if ( (unsigned int)IsDesktopExplorerProcess() )
        v3 = 1;
      if ( !*(_DWORD *)Global_WindowsStorage_iLastSysIcon() )
      {
        SysIcon = (_DWORD *)Global_WindowsStorage_iLastSysIcon();
        if ( v3 )
          *SysIcon = 48;
        else
          *SysIcon = 3;
      }
      if ( (unsigned int)IconCacheCreate() )
      {
        if ( !v3
          || (v31 = (unsigned int)IsBiDiLocalizedSystemEx(v30) != 0 ? 0x2000 : 0,
              v32 = (_DWORD *)Global_WindowsStorage_ccIcon(),
              (unsigned int)IconCacheRestore((unsigned int)v31 | *v32))
          || (v11 = 0, (unsigned int)_ShellImageListPreload()) )
        {
          v11 = 1;
        }
      }
      RefreshOverlayImages();
      v34 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v33);
      EnterCriticalSection(v34);
      inited = (_DWORD *)Global_WindowsStorage_fNeedsInitBroadcast();
      v2 = *inited != 0 ? v11 : 0;
      *(_DWORD *)Global_WindowsStorage_fEndInitialized((unsigned int)-*inited) = 1;
      *(_DWORD *)Global_WindowsStorage_fNeedsInitBroadcast() = 1;
      if ( !*(_DWORD *)Global_WindowsStorage_fIconCacheHasBeenSuccessfullyCreated() && !v11 )
        v1 = 0;
      *(_DWORD *)Global_WindowsStorage_fIconCacheHasBeenSuccessfullyCreated() = v1;
      *(_DWORD *)Global_WindowsStorage_fIconCacheIsValid() = v11;
      if ( !v11 )
      {
LABEL_57:
        if ( !*(_DWORD *)Global_WindowsStorage_fIconCacheHasBeenSuccessfullyCreated() )
          _ShellImageListTerm(v38);
      }
      *(_DWORD *)Global_WindowsStorage_dwThreadInitializing() = -1;
    }
    else
    {
      *(_DWORD *)Global_WindowsStorage_fNeedsInitBroadcast() = 1;
    }
  }
  v36 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(cy);
  LeaveCriticalSection(v36);
  if ( v2 )
    SHChangeNotify(0x8000, 3u, (LPCVOID)0xFFFFFFFFFFFFFFFFLL, 0LL);
  return v11;
}
