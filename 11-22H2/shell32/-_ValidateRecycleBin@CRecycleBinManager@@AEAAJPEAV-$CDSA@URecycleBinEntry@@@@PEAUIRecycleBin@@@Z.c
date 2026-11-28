/*
 * XREFs of ?_ValidateRecycleBin@CRecycleBinManager@@AEAAJPEAV?$CDSA@URecycleBinEntry@@@@PEAUIRecycleBin@@@Z @ 0x1800B41C4
 * Callers:
 *     ?_ValidateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAUIRecycleBin@@@Z @ 0x1800B40F8 (-_ValidateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAUIRecycleBin@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x1800B65D0 (DSA_DeleteItem.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CRecycleBinManager::_ValidateRecycleBin(__int64 a1, HDSA *a2, __int64 a3)
{
  unsigned int v4; // ebx
  int v5; // edi
  struct _DSA *v6; // rcx
  int v7; // eax
  LPCWSTR *ItemPtr; // rcx
  LPCWSTR pszStr2; // [rsp+20h] [rbp-28h] BYREF
  int v11; // [rsp+28h] [rbp-20h] BYREF

  if ( *a2 && *(int *)*a2 > 0 )
  {
    v4 = 0;
    if ( a3 && (*(int (__fastcall **)(__int64, int *, LPCWSTR *))(*(_QWORD *)a3 + 144LL))(a3, &v11, &pszStr2) >= 0 )
    {
      v5 = 0;
      v4 = -2147467259;
      while ( 1 )
      {
        v6 = *a2;
        v7 = *a2 ? *(_DWORD *)v6 : 0;
        if ( v5 >= v7 )
          break;
        ItemPtr = (LPCWSTR *)DSA_GetItemPtr(v6, v5);
        if ( ItemPtr && *(_DWORD *)ItemPtr == v11 && !StrCmpCW(ItemPtr[1], pszStr2) )
        {
          DSA_DeleteItem(*a2, v5);
          v4 = 0;
          break;
        }
        ++v5;
      }
      CoTaskMemFree((LPVOID)pszStr2);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v4;
}
