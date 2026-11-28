/*
 * XREFs of ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x18006FFD8
 * Callers:
 *     Shell_GetCachedImageIndexW @ 0x180013720 (Shell_GetCachedImageIndexW.c)
 *     ?_InitializeReservedOverlays@CFSIconOverlayManager@@AEAAJXZ @ 0x18009AF10 (-_InitializeReservedOverlays@CFSIconOverlayManager@@AEAAJXZ.c)
 *     FileIconInit @ 0x180317E10 (FileIconInit.c)
 * Callees:
 *     ??$SafeRelease@UIImageList2@@@@YAXPEAPEAUIImageList2@@@Z @ 0x180019088 (--$SafeRelease@UIImageList2@@@@YAXPEAPEAUIImageList2@@@Z.c)
 *     ?QueryNewMaxIcons@@YAHXZ @ 0x18006FED0 (-QueryNewMaxIcons@@YAHXZ.c)
 *     IconCacheCreate @ 0x18007107C (IconCacheCreate.c)
 *     RefreshOverlayImages @ 0x18007114C (RefreshOverlayImages.c)
 *     ?_IsSHILInited@@YAHXZ @ 0x180071DCC (-_IsSHILInited@@YAHXZ.c)
 *     IconCacheRestore @ 0x1800722AC (IconCacheRestore.c)
 *     IsDesktopExplorerProcess @ 0x1800B91B0 (IsDesktopExplorerProcess.c)
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x1800D4068 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800D40D4 (-IsBiDiLocale@@YAHK@Z.c)
 *     IconCacheDestroy @ 0x1800E15DC (IconCacheDestroy.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ShellImageListPreload@@YAHXZ @ 0x1801AA8A8 (-_ShellImageListPreload@@YAHXZ.c)
 *     ?FlushFileClassExclusive@@YAX_N@Z @ 0x1801D0C5A (-FlushFileClassExclusive@@YAX_N@Z.c)
 *     ?IUnknown_SetKeepAlive@@YAJPEAUIUnknown@@H@Z @ 0x1803169AC (-IUnknown_SetKeepAlive@@YAJPEAUIUnknown@@H@Z.c)
 *     ?_InitSysImageLists@@YAJQEBUtagSIZE@@I@Z @ 0x18031791C (-_InitSysImageLists@@YAJQEBUtagSIZE@@I@Z.c)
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
  __int64 cy; // rcx
  unsigned int v13; // edi
  __int64 i; // rbx
  __int64 v15; // rax
  __int64 cx; // rcx
  __int64 v17; // rax
  _RTL_CRITICAL_SECTION *v18; // rax
  DWORD CurrentThreadId; // ebx
  RTL_SRWLOCK *v21; // rax
  bool v22; // cl
  RTL_SRWLOCK *v23; // rax
  void *v24; // rax
  unsigned int v25; // ebx
  unsigned __int16 *v26; // rcx
  LANGID ThreadUILanguage; // ax
  __int64 v28; // rcx
  __int64 j; // rsi
  void *v30; // rbx
  _RTL_CRITICAL_SECTION *v31; // rax
  _DWORD *SysIcon; // rax
  unsigned __int16 *v33; // rcx
  int v34; // ebx
  _DWORD *v35; // rax
  __int64 v36; // rcx
  _RTL_CRITICAL_SECTION *v37; // rax
  _DWORD *inited; // rax
  int v39; // ebx
  __int64 v40; // rcx
  __int64 v41; // rbx
  __int64 v42; // rsi
  __int64 v43; // rax
  __int64 v44; // rcx
  __int64 v45; // rax
  void *v46[2]; // [rsp+10h] [rbp-98h]
  int pvData; // [rsp+30h] [rbp-78h] BYREF
  DWORD pcbData; // [rsp+34h] [rbp-74h] BYREF
  DWORD pdwType; // [rsp+38h] [rbp-70h] BYREF
  struct tagSIZE v50[6]; // [rsp+40h] [rbp-68h] BYREF

  v1 = 0;
  v2 = a1 & 1;
  QueryNewMaxIcons();
  v3 = 6LL;
  v4 = 6LL;
  v5 = off_1806E39F0;
  v6 = v50;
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
    v13 = 1;
    if ( *v11 )
    {
      for ( i = 0LL; i < 6; ++i )
      {
        v15 = Global_WindowsStorage_Untyped_rgshil(cy);
        cx = (unsigned int)v50[i].cx;
        if ( *(LONG *)((char *)&v50[i].cx + 48LL - (_QWORD)v50 + v15) == (_DWORD)cx )
        {
          v17 = Global_WindowsStorage_Untyped_rgshil(cx);
          cy = (unsigned int)v50[i].cy;
          if ( *(_DWORD *)(i * 8 + v17 + 52) == (_DWORD)cy )
            continue;
        }
        v3 = 6LL;
        goto LABEL_24;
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
      IconCacheDestroy();
      v21 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
      AcquireSRWLockExclusive(v21);
      FlushFileClassExclusive(v22);
      v23 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
      ReleaseSRWLockExclusive(v23);
      v24 = (void *)Global_WindowsStorage_afNotRedirected();
      memset_0(v24, 0, 0x2D4uLL);
      *(_DWORD *)Global_WindowsStorage_iLastSystemColorDepth() = v8;
      *(_DWORD *)Global_WindowsStorage_ccIcon() = v9;
      if ( v8 <= 4 || *(int *)Global_WindowsStorage_ccIcon() > 4 )
        *(_DWORD *)Global_WindowsStorage_lrFlags() = 0;
      else
        *(_DWORD *)Global_WindowsStorage_lrFlags() = 128;
      v25 = *(_DWORD *)Global_WindowsStorage_ccIcon() | 0x20001;
      if ( (unsigned int)IsBiDiLocalizedSystemEx(v26)
        || (ThreadUILanguage = GetThreadUILanguage(), (unsigned int)IsBiDiLocale(ThreadUILanguage)) )
      {
        v25 |= 0x2000u;
      }
      if ( (int)_InitSysImageLists(v50, v25) < 0 )
        goto LABEL_59;
      for ( j = 6LL; j < 12; ++j )
      {
        v30 = v46[j];
        *(_QWORD *)(Global_WindowsStorage_Untyped_rgshil(v28) + j * 8) = v30;
      }
      v31 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v28);
      LeaveCriticalSection(v31);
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
          || (v34 = (unsigned int)IsBiDiLocalizedSystemEx(v33) != 0 ? 0x2000 : 0,
              v35 = (_DWORD *)Global_WindowsStorage_ccIcon(),
              (unsigned int)IconCacheRestore(*v35 | (unsigned int)v34))
          || (v13 = 0, (unsigned int)_ShellImageListPreload()) )
        {
          v13 = 1;
        }
      }
      RefreshOverlayImages();
      v37 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v36);
      EnterCriticalSection(v37);
      inited = (_DWORD *)Global_WindowsStorage_fNeedsInitBroadcast();
      v1 = *inited != 0 ? v13 : 0;
      *(_DWORD *)Global_WindowsStorage_fEndInitialized((unsigned int)-*inited) = 1;
      *(_DWORD *)Global_WindowsStorage_fNeedsInitBroadcast() = 1;
      if ( *(_DWORD *)Global_WindowsStorage_fIconCacheHasBeenSuccessfullyCreated() || (v39 = 0, v13) )
        v39 = 1;
      *(_DWORD *)Global_WindowsStorage_fIconCacheHasBeenSuccessfullyCreated() = v39;
      *(_DWORD *)Global_WindowsStorage_fIconCacheIsValid() = v13;
      if ( !v13 )
      {
LABEL_59:
        if ( !*(_DWORD *)Global_WindowsStorage_fIconCacheHasBeenSuccessfullyCreated() )
        {
          IconCacheDestroy();
          v41 = 0LL;
          v42 = 0LL;
          do
          {
            if ( *(_QWORD *)(v41 + Global_WindowsStorage_Untyped_rgshil(v40)) )
            {
              v43 = Global_WindowsStorage_Untyped_rgshil(v40);
              IUnknown_SetKeepAlive(*(struct IUnknown **)(v41 + v43), 0);
              v45 = Global_WindowsStorage_Untyped_rgshil(v44);
              SafeRelease<IImageList2>((__int64 *)(v42 + v45));
            }
            v42 += 8LL;
            v41 += 8LL;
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
  v18 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(cy);
  LeaveCriticalSection(v18);
  if ( v1 )
    SHChangeNotify(0x8000, 3u, (LPCVOID)0xFFFFFFFFFFFFFFFFLL, 0LL);
  return v13;
}
