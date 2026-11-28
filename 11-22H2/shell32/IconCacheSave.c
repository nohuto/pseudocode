/*
 * XREFs of IconCacheSave @ 0x180094044
 * Callers:
 *     SHDesktopMessageLoop @ 0x180093D40 (SHDesktopMessageLoop.c)
 * Callees:
 *     ?IconCacheReady@@YAHXZ @ 0x180070738 (-IconCacheReady@@YAHXZ.c)
 *     ?QueryNewMaxIcons@@YAHXZ @ 0x180072990 (-QueryNewMaxIcons@@YAHXZ.c)
 *     IsDesktopExplorerProcess @ 0x180093FF0 (IsDesktopExplorerProcess.c)
 *     ??1SaveCache@IconCacheTelemetry@@QEAA@XZ @ 0x180094018 (--1SaveCache@IconCacheTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@SaveCache@IconCacheTelemetry@@QEAAXXZ @ 0x18009422C (-StartActivity@SaveCache@IconCacheTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180094A2C (-Stop@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ??0?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180095194 (--0-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?GetIconCachePath@@YAJPEAGI@Z @ 0x180095238 (-GetIconCachePath@@YAJPEAGI@Z.c)
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x1800D4664 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     ??$SafeRelease@UIStream@@@@YAXPEAPEAUIStream@@@Z @ 0x1800D5214 (--$SafeRelease@UIStream@@@@YAXPEAPEAUIStream@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?WriteLocations@CIconCache@@QEAAJPEAUIStream@@@Z @ 0x18031F57C (-WriteLocations@CIconCache@@QEAAJPEAUIStream@@@Z.c)
 */

_BOOL8 IconCacheSave()
{
  HRESULT IconCachePath; // ebx
  __int64 v1; // rcx
  _RTL_CRITICAL_SECTION *v3; // rax
  __int64 v4; // rcx
  unsigned int v5; // edx
  unsigned __int16 *v6; // rcx
  int v7; // ebx
  __int64 v8; // rdi
  __int64 v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // rcx
  char *v12; // rbx
  __int64 v13; // rax
  CIconCache *v14; // rcx
  int v15; // eax
  _RTL_CRITICAL_SECTION *v16; // rax
  IStream *pstm; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v19; // [rsp+48h] [rbp-C0h] BYREF
  _DWORD pv[6]; // [rsp+58h] [rbp-B0h] BYREF
  char v21; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v22[40]; // [rsp+A8h] [rbp-60h] BYREF
  WCHAR pszFile[264]; // [rsp+1E8h] [rbp+E0h] BYREF

  IconCachePath = 0;
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    v22,
    "SaveCache");
  v22[0] = &IconCacheTelemetry::SaveCache::`vftable';
  IconCacheTelemetry::SaveCache::StartActivity((IconCacheTelemetry::SaveCache *)v22);
  if ( IsDesktopExplorerProcess() && g_fDirtyIcons )
  {
    v3 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v1);
    EnterCriticalSection(v3);
    QueryNewMaxIcons();
    if ( (unsigned int)IconCacheReady() )
    {
      Global_WindowsStorage_MaxIcons(v4);
      IconCachePath = GetIconCachePath(pszFile, v5);
      if ( IconCachePath >= 0 )
      {
        if ( GetSystemMetrics(67) )
          goto LABEL_21;
        IconCachePath = SHCreateStreamOnFileEx(pszFile, 0x1021u, 2u, 1, 0LL, &pstm);
        if ( IconCachePath >= 0 )
        {
          v18 = 6291456LL;
          IconCachePath = ((__int64 (__fastcall *)(IStream *, __int64))pstm->lpVtbl->SetSize)(pstm, 6291456LL);
          if ( IconCachePath >= 0 )
          {
            memset_0(pv, 0, 0x48uLL);
            pv[1] = 879651159;
            pv[2] = 1287;
            pv[3] = 10586;
            pv[4] = SHGetCurColorRes();
            v7 = (unsigned int)IsBiDiLocalizedSystemEx(v6) != 0 ? 0x2000 : 0;
            v8 = 0LL;
            v9 = 6LL;
            pv[5] = *(_DWORD *)Global_WindowsStorage_ccIcon() | v7;
            v12 = &v21;
            do
            {
              v13 = Global_WindowsStorage_Untyped_rgshil(v11, v10);
              (*(void (__fastcall **)(_QWORD, char *, char *))(**(_QWORD **)(v8 + v13) + 128LL))(
                *(_QWORD *)(v8 + v13),
                v12,
                v12 + 4);
              v12 += 8;
              v8 += 8LL;
              --v9;
            }
            while ( v9 );
            IconCachePath = IStream_Write(pstm, pv, 0x48u);
            if ( IconCachePath >= 0 )
            {
              IconCachePath = CIconCache::WriteLocations(v14, pstm);
              if ( IconCachePath >= 0 )
              {
                IconCachePath = ((__int64 (__fastcall *)(IStream *, _QWORD))pstm->lpVtbl->Commit)(pstm, 0LL);
                if ( IconCachePath >= 0 )
                {
                  if ( ((int (__fastcall *)(IStream *, __int64, __int64, __int64 *))pstm->lpVtbl->Seek)(
                         pstm,
                         _pfnDefaultDliFailureHook2,
                         1LL,
                         &v19) >= 0 )
                    ((void (__fastcall *)(IStream *, __int64))pstm->lpVtbl->SetSize)(pstm, v19);
                  IconCachePath = ((__int64 (__fastcall *)(IStream *, __int64, _QWORD, _QWORD))pstm->lpVtbl->Seek)(
                                    pstm,
                                    _pfnDefaultDliFailureHook2,
                                    0LL,
                                    0LL);
                  if ( IconCachePath >= 0 )
                  {
                    LODWORD(v18) = 72;
                    IconCachePath = IStream_Write(pstm, &v18, 4u);
                    v15 = g_fDirtyIcons;
                    if ( IconCachePath >= 0 )
                      v15 = 0;
                    g_fDirtyIcons = v15;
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
    v16 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v4);
    LeaveCriticalSection(v16);
  }
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v22, 0LL);
  IconCacheTelemetry::SaveCache::~SaveCache((IconCacheTelemetry::SaveCache *)v22);
  return IconCachePath >= 0;
}
