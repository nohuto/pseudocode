/*
 * XREFs of ?_InitializeReservedOverlays@CFSIconOverlayManager@@AEAAJXZ @ 0x1800905C4
 * Callers:
 *     ?RefreshOverlayImages@CFSIconOverlayManager@@UEAAJK@Z @ 0x1800D54D0 (-RefreshOverlayImages@CFSIconOverlayManager@@UEAAJK@Z.c)
 * Callees:
 *     ?_IsSHILInited@@YAHXZ @ 0x18006796C (-_IsSHILInited@@YAHXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x180091660 (-LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 *     AddToBackIconTable @ 0x1800936A0 (AddToBackIconTable.c)
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x1800CD244 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSIconOverlayManager::_InitializeReservedOverlays(CFSIconOverlayManager *this)
{
  int *v1; // r14
  unsigned int i; // r15d
  __int64 v3; // rcx
  __int64 v4; // rdi
  unsigned int v5; // edi
  _DWORD *v6; // rbx
  _RTL_CRITICAL_SECTION *v7; // rax
  int v8; // esi
  CIconCache *v9; // rcx
  _DWORD *v10; // rbx
  _RTL_CRITICAL_SECTION *v11; // rax
  __int64 j; // rbx
  __int64 v13; // rax
  int v15; // [rsp+48h] [rbp-C0h] BYREF
  int v16[4]; // [rsp+50h] [rbp-B8h] BYREF
  WCHAR *v17; // [rsp+60h] [rbp-A8h]
  __m256i v18; // [rsp+68h] [rbp-A0h] BYREF
  DWORD pcbData[4]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v20[20]; // [rsp+98h] [rbp-70h] BYREF
  int v21; // [rsp+ACh] [rbp-5Ch]
  WCHAR Buffer[260]; // [rsp+B0h] [rbp-58h] BYREF
  WCHAR pszValue[12]; // [rsp+2B8h] [rbp+1B0h] BYREF

  v1 = &dword_1807559C4;
  for ( i = 0; i < 4; ++i )
  {
    memset_0(v20, 0, 0x220uLL);
    v4 = (unsigned int)*(v1 - 1);
    if ( (unsigned int)v4 >= 0xB5 )
      goto LABEL_28;
    if ( !*(_DWORD *)(Global_WindowsStorage_afNotRedirected() + 4 * v4) )
    {
      pcbData[0] = 520;
      if ( (int)StringCchPrintfW(pszValue, 12LL, L"%d", (unsigned int)v4) < 0
        || SHRegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Shell Icons",
             pszValue,
             2,
             0LL,
             Buffer,
             pcbData) )
      {
        *(_DWORD *)(Global_WindowsStorage_afNotRedirected() + 4 * v4) = 1;
      }
      else
      {
        v21 = PathParseIconLocationW(Buffer);
      }
    }
    if ( *(_DWORD *)(Global_WindowsStorage_afNotRedirected() + 4 * v4) )
    {
      if ( GetSystemDirectoryW(Buffer, 0x104u) - 1 > 0x102
        || PathCchAppend(Buffer, 0x104uLL, off_180631C50[(unsigned __int16)word_18067AAE4[4 * (unsigned int)v4]]) < 0 )
      {
        goto LABEL_28;
      }
      v5 = -word_18067AAE0[4 * (unsigned int)v4];
    }
    else
    {
      v5 = v21;
    }
    if ( v5 == -1 )
      v5 = 0;
    v21 = v5;
    if ( !*(_DWORD *)Global_WindowsStorage_fIconCacheIsValid() )
    {
      v6 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing();
      if ( GetCurrentThreadId() != *v6 )
      {
        FileIconInitInternal(1LL);
        if ( !(unsigned int)_IsSHILInited() )
        {
LABEL_28:
          v8 = -1;
          goto LABEL_21;
        }
      }
    }
    v7 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v3);
    EnterCriticalSection(v7);
    v8 = -1;
    if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized()
      || (v10 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing(), *v10 == GetCurrentThreadId()) )
    {
      if ( g_pIconCache )
        v8 = CIconCache::LookupBackIconIndex(v9, Buffer, v5, 0);
    }
    v11 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v9);
    LeaveCriticalSection(v11);
    v15 = v8;
    if ( v8 == -1 )
    {
      memset(&v18.m256i_u64[1], 0, 24);
      v17 = Buffer;
      *(_OWORD *)v16 = 0LL;
      v18.m256i_i64[0] = v5;
      v18.m256i_i32[2] = 0;
      AddToBackIconTable((struct ADDICONSINFO *)v16, &v15);
      v8 = v15;
    }
LABEL_21:
    *v1 = v8;
    for ( j = 0LL; j < 48; j += 8LL )
    {
      v13 = Global_WindowsStorage_Untyped_rgshil(v3);
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(j + v13) + 40LL))(
        *(_QWORD *)(j + v13),
        (unsigned int)*v1,
        (unsigned int)v1[1]);
    }
    v1 += 4;
  }
  return 0LL;
}
