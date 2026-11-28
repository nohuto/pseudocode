/*
 * XREFs of ?OnGetToolTip@CScopeDialog@@UEAAJPEAUIShellItem@@PEAGH@Z @ 0x18028CCC0
 * Callers:
 *     <none>
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x18002571C (SHFormatResMessageArgAlloc.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CScopeDialog::OnGetToolTip(CScopeDialog *this, struct IShellItem *a2, char *a3, int a4)
{
  __int64 v5; // r14
  int v8; // ebx
  unsigned int v9; // edi
  HLOCAL hMem; // [rsp+20h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-40h] BYREF
  int v13; // [rsp+30h] [rbp-38h] BYREF

  v5 = a4;
  v8 = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, int *))(**((_QWORD **)this + 7) + 112LL))(
         *((_QWORD *)this + 7),
         a2,
         &v13);
  if ( v8 < 0 )
    return (unsigned int)v8;
  if ( v13 == 1 )
  {
LABEL_12:
    v9 = 32854;
LABEL_13:
    v8 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, LPVOID *))a2->lpVtbl->GetDisplayName)(a2, 0LL, &pv);
    if ( v8 >= 0 )
    {
      v8 = SHFormatResMessageArgAlloc((__int64)g_hinst, v9, (__int64)&hMem, pv);
      if ( v8 >= 0 )
      {
        v8 = StringCchCopyW(a3, v5, (char *)hMem);
        LocalFree(hMem);
      }
      CoTaskMemFree(pv);
    }
    return (unsigned int)v8;
  }
  if ( v13 == 2 )
  {
    v9 = 32852;
    goto LABEL_13;
  }
  if ( v13 != 3 )
  {
    if ( v13 != 4 )
    {
      v9 = 32855;
      goto LABEL_13;
    }
    goto LABEL_12;
  }
  if ( (*((_DWORD *)this + 20) & 4) != 0 )
    v8 = -2147467263;
  v9 = (*((_DWORD *)this + 20) & 4) == 0 ? 0x8055 : 0;
  if ( v8 >= 0 )
    goto LABEL_13;
  return (unsigned int)v8;
}
