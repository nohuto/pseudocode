/*
 * XREFs of ?_AlreadyPresentInRegistrationList@CItemHandlerCache@@AEAAHPEAUIShellItem@@@Z @ 0x1804BB1F4
 * Callers:
 *     ?_AddToRegistrationList@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z @ 0x1804BAF44 (-_AddToRegistrationList@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z.c)
 *     ?_AddToRegistrationListOnMainThread@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z @ 0x1804BB078 (-_AddToRegistrationListOnMainThread@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     PathComparePaths @ 0x1800B3310 (PathComparePaths.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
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
        break;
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
