/*
 * XREFs of ?_PurgeAllIcons@CIconCache@@AEAAXXZ @ 0x180020128
 * Callers:
 *     IconCacheHandleAssociationChanged @ 0x18001FF0C (IconCacheHandleAssociationChanged.c)
 * Callees:
 *     ?_IsSHILInited@@YAHXZ @ 0x18006796C (-_IsSHILInited@@YAHXZ.c)
 *     Shell_GetCachedImageIndexW @ 0x180090F60 (Shell_GetCachedImageIndexW.c)
 *     ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x180091660 (-LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 *     ?GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z @ 0x180092F04 (-GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z.c)
 *     AddToBackIconTable @ 0x1800936A0 (AddToBackIconTable.c)
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x1800CD244 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CIconCache::_PurgeAllIcons(CIconCache *this)
{
  int *v1; // rax
  int v2; // r14d
  unsigned int v3; // edi
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 i; // rbx
  unsigned int iIcon; // r15d
  _RTL_CRITICAL_SECTION *v8; // rax
  int v9; // esi
  CIconCache *v10; // rcx
  _RTL_CRITICAL_SECTION *v11; // rax
  int v12; // eax
  _DWORD *v13; // rbx
  int v14; // [rsp+38h] [rbp-D0h] BYREF
  int v15[4]; // [rsp+40h] [rbp-C8h] BYREF
  WCHAR *szPath; // [rsp+50h] [rbp-B8h]
  __m256i v17; // [rsp+58h] [rbp-B0h] BYREF
  struct _SHSTOCKICONINFO v18; // [rsp+78h] [rbp-90h] BYREF
  struct _SHSTOCKICONINFO v19; // [rsp+298h] [rbp+190h] BYREF

  v1 = (int *)*((_QWORD *)this + 5);
  if ( v1 )
    v2 = *v1;
  else
    v2 = 0;
  v3 = *(_DWORD *)Global_WindowsStorage_iLastSysIcon();
  while ( (int)++v3 < v2 )
  {
    memset_0(&v18, 0, sizeof(v18));
    if ( (int)GetShellIconLocation(SIID_DOCNOASSOC, &v18) >= 0
      && ((iIcon = v18.iIcon, (unsigned int)_IsSHILInited())
       || (FileIconInitInternal(1LL), (unsigned int)_IsSHILInited())) )
    {
      v8 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
      EnterCriticalSection(v8);
      v9 = -1;
      if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized()
        || (v13 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing(), *v13 == GetCurrentThreadId()) )
      {
        if ( g_pIconCache )
          v9 = CIconCache::LookupBackIconIndex(v10, v18.szPath, iIcon, 0);
      }
      v11 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
      LeaveCriticalSection(v11);
      v14 = v9;
      if ( v9 == -1 )
      {
        memset(&v17.m256i_u64[1], 0, 24);
        v17.m256i_i32[2] = 0;
        szPath = v18.szPath;
        *(_OWORD *)v15 = 0LL;
        v17.m256i_i64[0] = iIcon;
        AddToBackIconTable((struct ADDICONSINFO *)v15, &v14);
        v9 = v14;
      }
    }
    else
    {
      v9 = -1;
    }
    if ( v3 != v9 )
    {
      memset_0(&v19, 0, sizeof(v19));
      v12 = (int)GetShellIconLocation(SIID_FOLDER, &v19) < 0 ? -1 : Shell_GetCachedImageIndexW(v19.szPath, v19.iIcon, 0);
      if ( v3 != v12 )
      {
        for ( i = 0LL; i < 48; i += 8LL )
        {
          if ( *(_QWORD *)(i + Global_WindowsStorage_Untyped_rgshil(v4)) )
          {
            v5 = Global_WindowsStorage_Untyped_rgshil(v4);
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**(_QWORD **)(i + v5) + 304LL))(
              *(_QWORD *)(i + v5),
              v3,
              v3,
              5LL);
          }
        }
      }
    }
  }
}
