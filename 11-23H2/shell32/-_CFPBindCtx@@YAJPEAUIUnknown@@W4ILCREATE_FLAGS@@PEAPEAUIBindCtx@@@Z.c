/*
 * XREFs of ?_CFPBindCtx@@YAJPEAUIUnknown@@W4ILCREATE_FLAGS@@PEAPEAUIBindCtx@@@Z @ 0x180325E00
 * Callers:
 *     ILCreateFromPathEx @ 0x1801AB218 (ILCreateFromPathEx.c)
 * Callees:
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180014418 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHAddSkipBindCtx@@YAJPEAUIBindCtx@@PEAUIUnknown@@@Z @ 0x1802600A8 (-SHAddSkipBindCtx@@YAJPEAUIBindCtx@@PEAUIUnknown@@@Z.c)
 */

__int64 __fastcall _CFPBindCtx(__int64 a1, int a2, LPBC *a3)
{
  char v4; // si
  int BindCtx; // ebx
  LPBC v6; // rcx
  IUnknown *punk; // [rsp+20h] [rbp-278h] BYREF
  struct _WIN32_FIND_DATAW v9; // [rsp+30h] [rbp-268h] BYREF

  *a3 = 0LL;
  v4 = a2;
  BindCtx = 1;
  if ( a2 )
  {
    BindCtx = CreateBindCtx(0, a3);
    if ( BindCtx >= 0 )
    {
      if ( (v4 & 1) == 0 || (BindCtx = SHAddSkipBindCtx(*a3, 0LL), BindCtx >= 0) )
      {
        if ( (v4 & 4) != 0 )
        {
          memset_0(&v9.ftCreationTime, 0, 0x24CuLL);
          v6 = *a3;
          v9.dwFileAttributes = 16;
          BindCtx = _CreateFileSysBindCtx((const struct _GUID *)v6, &v9, (struct IBindCtx **)&punk);
          if ( BindCtx >= 0 )
          {
            IUnknown_Set((IUnknown **)a3, punk);
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          }
        }
      }
    }
  }
  return (unsigned int)BindCtx;
}
