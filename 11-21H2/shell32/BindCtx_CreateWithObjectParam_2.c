/*
 * XREFs of BindCtx_CreateWithObjectParam_2 @ 0x1802743DC
 * Callers:
 *     ?_GetLocalizableItemFromPath@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180275358 (-_GetLocalizableItemFromPath@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     SHSetLocalizedName @ 0x180276BC0 (SHSetLocalizedName.c)
 * Callees:
 *     BindCtx_AddObjectParam_0 @ 0x1800A9988 (BindCtx_AddObjectParam_0.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall BindCtx_CreateWithObjectParam_2(__int64 a1, __int64 a2, LPBC *a3)
{
  int v4; // ebx
  LPBC v5; // rcx
  LPBC ppbc; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v4 = CreateBindCtx(0, &ppbc);
  if ( v4 >= 0 )
  {
    v4 = BindCtx_AddObjectParam_0((__int64)ppbc, (__int64)L"Don't Translate Aliases", 0LL);
    if ( v4 >= 0 )
    {
      v5 = ppbc;
      *a3 = ppbc;
      ((void (__fastcall *)(LPBC))v5->lpVtbl->AddRef)(v5);
    }
    ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
  }
  return (unsigned int)v4;
}
