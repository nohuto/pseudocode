/*
 * XREFs of ?_FindRecycleBinByLocation@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@PEA_J@Z @ 0x1801C7518
 * Callers:
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z @ 0x180050254 (-_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ?_EnsureKnownFolderRBs@CRecycleBinManager@@AEAAJXZ @ 0x1800B27A0 (-_EnsureKnownFolderRBs@CRecycleBinManager@@AEAAJXZ.c)
 *     ?_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x1800B7294 (-_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z.c)
 * Callees:
 *     PathComparePaths @ 0x1800CF0F0 (PathComparePaths.c)
 *     DPA_GetPtr @ 0x1800D2B8C (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CRecycleBinManager::_FindRecycleBinByLocation(
        CRecycleBinManager *this,
        WCHAR *a2,
        struct IRecycleBin **a3,
        __int64 *a4)
{
  struct IRecycleBin *v4; // rbx
  INT_PTR i; // rdi
  struct _DPA *v9; // rcx
  int v10; // eax
  struct IRecycleBin *Ptr; // rax
  struct IRecycleBin *v12; // rsi
  WCHAR String1[264]; // [rsp+20h] [rbp-248h] BYREF

  v4 = 0LL;
  for ( i = 0LL; ; ++i )
  {
    v9 = (struct _DPA *)*((_QWORD *)this + 15);
    if ( v9 )
    {
      v10 = *(_DWORD *)v9;
    }
    else
    {
      v10 = 0;
      v9 = 0LL;
    }
    if ( i >= v10 )
      break;
    Ptr = (struct IRecycleBin *)DPA_GetPtr(v9, i);
    v12 = Ptr;
    if ( Ptr
      && (*(int (__fastcall **)(struct IRecycleBin *, WCHAR *, __int64))(*(_QWORD *)Ptr + 160LL))(Ptr, String1, 260LL) >= 0
      && (PathComparePaths(a2, String1) & 2) != 0 )
    {
      v4 = v12;
      break;
    }
  }
  if ( a3 )
  {
    *a3 = v4;
    if ( v4 )
      (*(void (__fastcall **)(struct IRecycleBin *, WCHAR *, struct IRecycleBin **, __int64 *))(*(_QWORD *)v4 + 8LL))(
        v4,
        a2,
        a3,
        a4);
  }
  return v4 == 0LL ? 0x80004005 : 0;
}
