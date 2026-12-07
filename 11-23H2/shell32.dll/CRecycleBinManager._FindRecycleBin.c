/*
 * XREFs of ?_FindRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@PEA_J@Z
 * Callers:
 *     ?_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DPA_GetPtr
 */

__int64 __fastcall CRecycleBinManager::_FindRecycleBin(__int64 a1, int a2, const WCHAR *a3, _QWORD *a4)
{
  PVOID v4; // rbx
  INT_PTR i; // rdi
  PVOID Ptr; // rax
  PVOID v12; // rsi
  struct _DPA *v13; // rcx
  int v14; // eax
  LPCWSTR pszStr2; // [rsp+20h] [rbp-58h] BYREF
  int v16; // [rsp+28h] [rbp-50h] BYREF

  v4 = 0LL;
  for ( i = 0LL; ; ++i )
  {
    v13 = *(struct _DPA **)(a1 + 120);
    if ( v13 )
    {
      v14 = *(_DWORD *)v13;
    }
    else
    {
      v14 = 0;
      v13 = 0LL;
    }
    if ( i >= v14 || v4 )
    {
      break;
    }
    Ptr = DPA_GetPtr(v13, i);
    v12 = Ptr;
    if ( Ptr && (*(int (__fastcall **)(PVOID, int *, LPCWSTR *))(*(_QWORD *)Ptr + 144LL))(Ptr, &v16, &pszStr2) >= 0 )
    {
      if ( a2 == v16 && !StrCmpCW(a3, pszStr2) )
      {
        v4 = v12;
      }
      CoTaskMemFree((LPVOID)pszStr2);
    }
  }
  if ( a4 )
  {
    *a4 = v4;
    if ( v4 )
    {
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v4 + 8LL))(v4);
    }
  }
  return v4 == 0LL ? 0x80004005 : 0;
}
