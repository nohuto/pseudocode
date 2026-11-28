/*
 * XREFs of ?Init@CMergedFldrItem@@QEAAHPEAUIShellFolder@@PEAU_ITEMID_CHILD@@H@Z @ 0x180456030
 * Callers:
 *     ?_AcquireObjects@CMergedFolder@@AEAAHXZ @ 0x180457748 (-_AcquireObjects@CMergedFolder@@AEAAHXZ.c)
 * Callees:
 *     DisplayNameOfW @ 0x180023050 (DisplayNameOfW.c)
 *     Str_SetPtrW @ 0x1800C99D0 (Str_SetPtrW.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMergedFldrItem::Init(CMergedFldrItem *this, struct IShellFolder *a2, const ITEMIDLIST *a3, int a4)
{
  unsigned int v6; // ebx
  struct IShellFolderVtbl *lpVtbl; // rax
  const ITEMIDLIST *v9; // [rsp+30h] [rbp-248h] BYREF
  WCHAR psz[264]; // [rsp+40h] [rbp-238h] BYREF

  *((_QWORD *)this + 2) = a3;
  *(_DWORD *)this = 537395200;
  *((_DWORD *)this + 6) = a4;
  v6 = 0;
  lpVtbl = a2->lpVtbl;
  v9 = a3;
  if ( ((int (__fastcall *)(struct IShellFolder *, __int64, const ITEMIDLIST **, CMergedFldrItem *))lpVtbl->GetAttributesOf)(
         a2,
         1LL,
         &v9,
         this) >= 0
    && DisplayNameOfW((__int64)a2, v9, 32769LL, psz, 0x104u) >= 0 )
  {
    return Str_SetPtrW((LPWSTR *)this + 1, psz);
  }
  return v6;
}
