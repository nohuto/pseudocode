/*
 * XREFs of IconCacheRestore @ 0x1800A2DD0
 * Callers:
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x1800CD244 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     SHELL32_IconCacheRestore @ 0x1800ED6D0 (SHELL32_IconCacheRestore.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x180066B9C (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?ReadLocations@CIconCache@@QEAAJPEAUIStream@@@Z @ 0x180093074 (-ReadLocations@CIconCache@@QEAAJPEAUIStream@@@Z.c)
 *     ?GetIconCachePath@@YAJPEAGI@Z @ 0x1800A2C88 (-GetIconCachePath@@YAJPEAGI@Z.c)
 *     ?_ValidateIconCacheHeader@@YAHPEBUIC_HEAD@@I@Z @ 0x1800A2CE4 (-_ValidateIconCacheHeader@@YAHPEBUIC_HEAD@@I@Z.c)
 *     ?SetImageListSize@CIconCache@@QEAAJXZ @ 0x1800A2D5C (-SetImageListSize@CIconCache@@QEAAJXZ.c)
 *     ?Destroy@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800A2FE8 (-Destroy@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?StartActivity@LoadCache@IconCacheTelemetry@@QEAAXXZ @ 0x1800A354C (-StartActivity@LoadCache@IconCacheTelemetry@@QEAAXXZ.c)
 *     ??1Completer@?$static_lazy@VIconCacheLogging@@@details@wil@@QEAA@XZ @ 0x1800A37C8 (--1Completer@-$static_lazy@VIconCacheLogging@@@details@wil@@QEAA@XZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A54B4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800D5E48 (-Stop@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x1800DE920 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1800E4C80 (-reset@-$shared_object@V-$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     atexit @ 0x180109EDC (atexit.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z @ 0x18021C844 (--$_tlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?ResetContent@CIconCache@@QEAAXXZ @ 0x1802C60D4 (-ResetContent@CIconCache@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IconCacheRestore(int a1)
{
  unsigned int v2; // edi
  unsigned int v3; // ebx
  CIconCache *v4; // rcx
  _RTL_RUN_ONCE *v6; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v7; // [rsp+30h] [rbp-D8h]
  IStream *ppstm; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID Context; // [rsp+40h] [rbp-C8h] BYREF
  void **v10; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v11[3]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v12; // [rsp+68h] [rbp-A0h]
  int *v13; // [rsp+70h] [rbp-98h]
  int *v14; // [rsp+78h] [rbp-90h]
  int v15; // [rsp+80h] [rbp-88h] BYREF
  char v16; // [rsp+84h] [rbp-84h]
  _BYTE v17[32]; // [rsp+88h] [rbp-80h] BYREF
  int v18; // [rsp+A8h] [rbp-60h] BYREF
  const char *v19; // [rsp+B0h] [rbp-58h]
  __int64 v20; // [rsp+B8h] [rbp-50h]
  char v21; // [rsp+C0h] [rbp-48h]
  __int64 v22; // [rsp+C8h] [rbp-40h]
  _BYTE v23[152]; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v24; // [rsp+168h] [rbp+60h] BYREF
  __int128 v25; // [rsp+170h] [rbp+68h]
  __int64 v26; // [rsp+180h] [rbp+78h] BYREF
  _BYTE pv[80]; // [rsp+188h] [rbp+80h] BYREF
  WCHAR pszFile[264]; // [rsp+1D8h] [rbp+D0h] BYREF

  v11[0] = 0LL;
  v11[1] = &v10;
  v11[2] = 0LL;
  LODWORD(v12) = 0;
  v13 = &v18;
  v14 = &v15;
  v15 = 0;
  v16 = 0;
  v21 = 0;
  v18 = 0;
  v19 = "LoadCache";
  v20 = 0LL;
  v22 = 1LL;
  v24 = 0LL;
  memset_0(v23, 0, sizeof(v23));
  v25 = 0LL;
  v26 = 0LL;
  v10 = &IconCacheTelemetry::LoadCache::`vftable';
  IconCacheTelemetry::LoadCache::StartActivity((IconCacheTelemetry::LoadCache *)&v10);
  v2 = 0;
  v3 = 0;
  if ( !GetSystemMetrics(67) && GetIconCachePath(pszFile) >= 0 && SHCreateStreamOnFileW(pszFile, 0x20u, &ppstm) >= 0 )
  {
    if ( IStream_Read(ppstm, pv, 0x48u) >= 0
      && _ValidateIconCacheHeader((const struct IC_HEAD *)pv, a1)
      && CIconCache::ReadLocations(v4, ppstm) >= 0
      && (int)CIconCache::SetImageListSize(v4) >= 0 )
    {
      v2 = 1;
    }
    else
    {
      v3 = -2147467259;
      CIconCache::ResetContent(v4);
    }
    ((void (__fastcall *)(IStream *))ppstm->lpVtbl->Release)(ppstm);
  }
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v10, v3);
  v10 = &IconCacheTelemetry::LoadCache::`vftable';
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v10);
  wil::details::shared_object<wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v26);
  wil::details::shared_buffer::reset((wil::details::shared_buffer *)&v24);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)&v18);
  if ( v15 == 1 )
  {
    v15 = 2;
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`IconCacheLogging::Instance'::`2'::wrapper, 0, (PBOOL)&ppstm, &Context)
      && (_DWORD)ppstm )
    {
      v6 = &`IconCacheLogging::Instance'::`2'::wrapper;
      Context = &qword_180759338;
      qword_180759338 = (__int64)&HomegroupLogging::`vftable';
      qword_180759350 = (__int64)&`IconCacheLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(_lambda_f05a07e40d1729db6cd35bb88e9864cb_::_lambda_invoker_cdecl_);
      LODWORD(v7) = 0;
      wil::details::static_lazy<IconCacheLogging>::Completer::~Completer(&v6);
    }
    _tlgWriteActivityAutoStop<0,5>(*((_QWORD *)Context + 1), v17);
  }
  v15 = 3;
  if ( (_DWORD)v12 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v11);
  return v2;
}
