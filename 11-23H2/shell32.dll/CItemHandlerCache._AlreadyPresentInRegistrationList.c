/*
 * XREFs of ?_AlreadyPresentInRegistrationList@CItemHandlerCache@@AEAAHPEAUIShellItem@@@Z
 * Callers:
 *     ?_AddToRegistrationList@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z
 *     ?_AddToRegistrationListOnMainThread@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DSA_GetItemPtr
 *     PathComparePaths
 */

__int64 __fastcall CItemHandlerCache::_AlreadyPresentInRegistrationList(CItemHandlerCache *this, struct IShellItem *a2)
{
  unsigned int v3; // edi
  int i; // ebx
  struct _DSA *v5; // rcx
  int v6; // eax
  LPCWCH *ItemPtr; // rax
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))a2->lpVtbl->GetDisplayName)(a2, 2147647488LL, &pv) >= 0 )
  {
    for ( i = 0; ; ++i )
    {
      v5 = (struct _DSA *)*((_QWORD *)this + 10);
      if ( v5 )
      {
        v6 = *(_DWORD *)v5;
      }
      else
      {
        v6 = 0;
        v5 = 0LL;
      }
      if ( i >= v6 )
      {
        break;
      }
      ItemPtr = (LPCWCH *)DSA_GetItemPtr(v5, i);
      if ( (unsigned int)PathComparePaths((WCHAR *)pv, *ItemPtr) == 2 )
      {
        v3 = 1;
        break;
      }
      v3 = 0;
    }
    CoTaskMemFree(pv);
  }
  return v3;
}
