/*
 * XREFs of ?_EffectFromFolder@CFSDropTarget@@AEAAKXZ @ 0x18002B454
 * Callers:
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z @ 0x180028FDC (-_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z.c)
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18055B430 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     GetCachedIniForFolder @ 0x18002BF34 (GetCachedIniForFolder.c)
 *     ?_IsSlowTarget@CFSDropTarget@@AEAAHXZ @ 0x18002BFAC (-_IsSlowTarget@CFSDropTarget@@AEAAHXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSDropTarget::_EffectFromFolder(CFSDropTarget *this)
{
  void *ppv; // [rsp+40h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-30h] BYREF

  if ( *((_DWORD *)this + 22) == -1 )
  {
    *((_DWORD *)this + 22) = 0;
    if ( !(unsigned int)CFSDropTarget::_IsSlowTarget(this)
      && (int)GetCachedIniForFolder(*((IUnknown **)this + 5), 0LL, 0LL, &ppv) >= 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      if ( (*(int (__fastcall **)(void *, const wchar_t *, const wchar_t *, _QWORD, __int16, PROPVARIANT *))(*(_QWORD *)ppv + 40LL))(
             ppv,
             L".ShellClassInfo",
             L"DefaultDropEffect",
             0LL,
             19,
             &pvar) >= 0 )
      {
        *((_DWORD *)this + 22) = pvar.lVal;
        PropVariantClear(&pvar);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return *((unsigned int *)this + 22);
}
