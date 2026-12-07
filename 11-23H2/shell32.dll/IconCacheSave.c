/*
 * XREFs of IconCacheSave
 * Callers:
 *     SHDesktopMessageLoop
 * Callees:
 *     ??$SafeRelease@UIStream@@@@YAXPEAPEAUIStream@@@Z
 *     ??0?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1SaveCache@IconCacheTelemetry@@QEAA@XZ
 *     ?GetIconCachePath@@YAJPEAGI@Z
 *     ?IconCacheReady@@YAHXZ
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z
 *     ?QueryNewMaxIcons@@YAHXZ
 *     ?StartActivity@SaveCache@IconCacheTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?WriteLocations@CIconCache@@QEAAJPEAUIStream@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsDesktopExplorerProcess
 *     memset_0
 */

_BOOL8 IconCacheSave()
{
  HRESULT IconCachePath; // ebx
  __int64 v1; // rcx
  _RTL_CRITICAL_SECTION *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int16 *v7; // rcx
  int v8; // ebx
  __int64 v9; // rdi
  __int64 v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rcx
  char *v13; // rbx
  __int64 v14; // rax
  CIconCache *v15; // rcx
  int v16; // eax
  _RTL_CRITICAL_SECTION *v17; // rax
  IStream *pstm; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v19; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v20; // [rsp+48h] [rbp-C0h] BYREF
  _DWORD pv[6]; // [rsp+58h] [rbp-B0h] BYREF
  char v22; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v23[40]; // [rsp+A8h] [rbp-60h] BYREF
  WCHAR pszFile[264]; // [rsp+1E8h] [rbp+E0h] BYREF

  IconCachePath = 0;
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v23,
    (__int64)"SaveCache");
  v23[0] = &IconCacheTelemetry::SaveCache::`vftable';
  IconCacheTelemetry::SaveCache::StartActivity((IconCacheTelemetry::SaveCache *)v23);
  if ( IsDesktopExplorerProcess() && g_fDirtyIcons )
  {
    v3 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v1);
    EnterCriticalSection(v3);
    QueryNewMaxIcons();
    if ( (unsigned int)IconCacheReady() )
    {
      Global_WindowsStorage_MaxIcons(v4);
      IconCachePath = GetIconCachePath(pszFile);
      if ( IconCachePath >= 0 )
      {
        if ( GetSystemMetrics(67) )
        {
          goto LABEL_21;
        }
        IconCachePath = SHCreateStreamOnFileEx(pszFile, 0x1021u, 2u, 1, 0LL, &pstm);
        if ( IconCachePath >= 0 )
        {
          v19 = 6291456LL;
          IconCachePath = ((__int64 (__fastcall *)(IStream *, __int64))pstm->lpVtbl->SetSize)(pstm, 6291456LL);
          if ( IconCachePath >= 0 )
          {
            memset_0(pv, 0, 0x48uLL);
            pv[1] = 879651159;
            pv[2] = 1287;
            pv[3] = 10586;
            pv[4] = SHGetCurColorRes(v6, v5);
            v8 = (unsigned int)IsBiDiLocalizedSystemEx(v7) != 0 ? 0x2000 : 0;
            v9 = 0LL;
            v10 = 6LL;
            pv[5] = *(_DWORD *)Global_WindowsStorage_ccIcon() | v8;
            v13 = &v22;
            do
            {
              v14 = Global_WindowsStorage_Untyped_rgshil(v12, v11);
              (*(void (__fastcall **)(_QWORD, char *, char *))(**(_QWORD **)(v9 + v14) + 128LL))(
                *(_QWORD *)(v9 + v14),
                v13,
                v13 + 4);
              v13 += 8;
              v9 += 8LL;
              --v10;
            }
            while ( v10 );
            IconCachePath = IStream_Write(pstm, pv, 0x48u);
            if ( IconCachePath >= 0 )
            {
              IconCachePath = CIconCache::WriteLocations(v15, pstm);
              if ( IconCachePath >= 0 )
              {
                IconCachePath = ((__int64 (__fastcall *)(IStream *, _QWORD))pstm->lpVtbl->Commit)(pstm, 0LL);
                if ( IconCachePath >= 0 )
                {
                  if ( ((int (__fastcall *)(IStream *, __int64, __int64, __int64 *))pstm->lpVtbl->Seek)(
                         pstm,
                         _pfnDefaultDliFailureHook2,
                         1LL,
                         &v20) >= 0 )
                  {
                    ((void (__fastcall *)(IStream *, __int64))pstm->lpVtbl->SetSize)(pstm, v20);
                  }
                  IconCachePath = ((__int64 (__fastcall *)(IStream *, __int64, _QWORD, _QWORD))pstm->lpVtbl->Seek)(
                                    pstm,
                                    _pfnDefaultDliFailureHook2,
                                    0LL,
                                    0LL);
                  if ( IconCachePath >= 0 )
                  {
                    LODWORD(v19) = 72;
                    IconCachePath = IStream_Write(pstm, &v19, 4u);
                    v16 = g_fDirtyIcons;
                    if ( IconCachePath >= 0 )
                    {
                      v16 = 0;
                    }
                    g_fDirtyIcons = v16;
                  }
                }
              }
            }
          }
        }
        SafeRelease<IStream>((__int64 *)&pstm);
        if ( IconCachePath < 0 )
        {
LABEL_21:
          DeleteFileW(pszFile);
        }
      }
    }
    v17 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v4);
    LeaveCriticalSection(v17);
  }
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v23, 0);
  IconCacheTelemetry::SaveCache::~SaveCache((IconCacheTelemetry::SaveCache *)v23);
  return IconCachePath >= 0;
}
