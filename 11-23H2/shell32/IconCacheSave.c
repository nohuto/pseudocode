/*
 * XREFs of IconCacheSave @ 0x1800B90E8
 * Callers:
 *     SHDesktopMessageLoop @ 0x1800B8E10 (SHDesktopMessageLoop.c)
 * Callees:
 *     ?QueryNewMaxIcons@@YAHXZ @ 0x18006FED0 (-QueryNewMaxIcons@@YAHXZ.c)
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180070A74 (-Stop@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?GetIconCachePath@@YAJPEAGI@Z @ 0x1800716B8 (-GetIconCachePath@@YAJPEAGI@Z.c)
 *     ??0?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18007240C (--0-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?StartActivity@SaveCache@IconCacheTelemetry@@QEAAXXZ @ 0x1800B8C00 (-StartActivity@SaveCache@IconCacheTelemetry@@QEAAXXZ.c)
 *     ??1SaveCache@IconCacheTelemetry@@QEAA@XZ @ 0x1800B90BC (--1SaveCache@IconCacheTelemetry@@QEAA@XZ.c)
 *     IsDesktopExplorerProcess @ 0x1800B91B0 (IsDesktopExplorerProcess.c)
 *     ?IconCacheReady@@YAHXZ @ 0x1800D0A48 (-IconCacheReady@@YAHXZ.c)
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x1800D4068 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     ??$SafeRelease@UIStream@@@@YAXPEAPEAUIStream@@@Z @ 0x1800D59C4 (--$SafeRelease@UIStream@@@@YAXPEAPEAUIStream@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?WriteLocations@CIconCache@@QEAAJPEAUIStream@@@Z @ 0x18031ED8C (-WriteLocations@CIconCache@@QEAAJPEAUIStream@@@Z.c)
 */

_BOOL8 IconCacheSave()
{
  HRESULT IconCachePath; // ebx
  __int64 v1; // rcx
  _RTL_CRITICAL_SECTION *v3; // rax
  __int64 v4; // rcx
  unsigned __int16 *v5; // rcx
  int v6; // ebx
  __int64 v7; // rdi
  __int64 v8; // rsi
  __int64 v9; // rcx
  char *v10; // rbx
  __int64 v11; // rax
  CIconCache *v12; // rcx
  int v13; // eax
  _RTL_CRITICAL_SECTION *v14; // rax
  IStream *pstm; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v16; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v17; // [rsp+48h] [rbp-C0h] BYREF
  _DWORD pv[6]; // [rsp+58h] [rbp-B0h] BYREF
  char v19; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v20[40]; // [rsp+A8h] [rbp-60h] BYREF
  WCHAR pszFile[264]; // [rsp+1E8h] [rbp+E0h] BYREF

  IconCachePath = 0;
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v20,
    (__int64)"SaveCache");
  v20[0] = &IconCacheTelemetry::SaveCache::`vftable';
  IconCacheTelemetry::SaveCache::StartActivity((IconCacheTelemetry::SaveCache *)v20);
  if ( (unsigned int)IsDesktopExplorerProcess() && g_fDirtyIcons )
  {
    v3 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v1);
    EnterCriticalSection(v3);
    QueryNewMaxIcons();
    if ( (unsigned int)IconCacheReady() )
    {
      Global_WindowsStorage_MaxIcons();
      IconCachePath = GetIconCachePath(pszFile);
      if ( IconCachePath >= 0 )
      {
        if ( GetSystemMetrics(67) )
          goto LABEL_21;
        IconCachePath = SHCreateStreamOnFileEx(pszFile, 0x1021u, 2u, 1, 0LL, &pstm);
        if ( IconCachePath >= 0 )
        {
          v16 = 6291456LL;
          IconCachePath = ((__int64 (__fastcall *)(IStream *, __int64))pstm->lpVtbl->SetSize)(pstm, 6291456LL);
          if ( IconCachePath >= 0 )
          {
            memset_0(pv, 0, 0x48uLL);
            pv[1] = 879651159;
            pv[2] = 1287;
            pv[3] = 10586;
            pv[4] = SHGetCurColorRes();
            v6 = (unsigned int)IsBiDiLocalizedSystemEx(v5) != 0 ? 0x2000 : 0;
            v7 = 0LL;
            v8 = 6LL;
            pv[5] = *(_DWORD *)Global_WindowsStorage_ccIcon() | v6;
            v10 = &v19;
            do
            {
              v11 = Global_WindowsStorage_Untyped_rgshil(v9);
              (*(void (__fastcall **)(_QWORD, char *, char *))(**(_QWORD **)(v7 + v11) + 128LL))(
                *(_QWORD *)(v7 + v11),
                v10,
                v10 + 4);
              v10 += 8;
              v7 += 8LL;
              --v8;
            }
            while ( v8 );
            IconCachePath = IStream_Write(pstm, pv, 0x48u);
            if ( IconCachePath >= 0 )
            {
              IconCachePath = CIconCache::WriteLocations(v12, pstm);
              if ( IconCachePath >= 0 )
              {
                IconCachePath = ((__int64 (__fastcall *)(IStream *, _QWORD))pstm->lpVtbl->Commit)(pstm, 0LL);
                if ( IconCachePath >= 0 )
                {
                  if ( ((int (__fastcall *)(IStream *, __int64, __int64, __int64 *))pstm->lpVtbl->Seek)(
                         pstm,
                         _pfnDefaultDliFailureHook2,
                         1LL,
                         &v17) >= 0 )
                    ((void (__fastcall *)(IStream *, __int64))pstm->lpVtbl->SetSize)(pstm, v17);
                  IconCachePath = ((__int64 (__fastcall *)(IStream *, __int64, _QWORD, _QWORD))pstm->lpVtbl->Seek)(
                                    pstm,
                                    _pfnDefaultDliFailureHook2,
                                    0LL,
                                    0LL);
                  if ( IconCachePath >= 0 )
                  {
                    LODWORD(v16) = 72;
                    IconCachePath = IStream_Write(pstm, &v16, 4u);
                    v13 = g_fDirtyIcons;
                    if ( IconCachePath >= 0 )
                      v13 = 0;
                    g_fDirtyIcons = v13;
                  }
                }
              }
            }
          }
        }
        SafeRelease<IStream>(&pstm);
        if ( IconCachePath < 0 )
LABEL_21:
          DeleteFileW(pszFile);
      }
    }
    v14 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v4);
    LeaveCriticalSection(v14);
  }
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v20, 0);
  IconCacheTelemetry::SaveCache::~SaveCache((IconCacheTelemetry::SaveCache *)v20);
  return IconCachePath >= 0;
}
