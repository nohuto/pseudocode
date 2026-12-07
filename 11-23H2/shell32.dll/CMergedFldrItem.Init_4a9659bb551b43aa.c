/*
 * XREFs of ?Init@CMergedFldrItem@@QEAAHPEAUIShellFolder@@PEAU_ITEMID_CHILD@@H@Z
 * Callers:
 *     ?_AcquireObjects@CMergedFolder@@AEAAHXZ
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DisplayNameOfW
 *     Str_SetPtrW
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
