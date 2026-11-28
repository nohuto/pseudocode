/*
 * XREFs of ?_AlreadyPresentInRegistrationList@CItemHandlerCache@@AEAAHPEAUIShellItem@@@Z @ 0x180434C30
 * Callers:
 *     ?_AddToRegistrationList@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z @ 0x180434980 (-_AddToRegistrationList@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z.c)
 *     ?_AddToRegistrationListOnMainThread@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z @ 0x180434AB4 (-_AddToRegistrationListOnMainThread@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     PathComparePaths @ 0x1800B9900 (PathComparePaths.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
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
      v6 = v5 ? *(_DWORD *)v5 : 0;
      v3 = 0;
      if ( i >= v6 )
        break;
      ItemPtr = (LPCWCH *)DSA_GetItemPtr(v5, i);
      if ( (unsigned int)PathComparePaths((WCHAR *)pv, *ItemPtr) == 2 )
      {
        v3 = 1;
        break;
      }
    }
    CoTaskMemFree(pv);
  }
  return v3;
}
