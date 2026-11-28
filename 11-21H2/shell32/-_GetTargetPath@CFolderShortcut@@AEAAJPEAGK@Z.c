/*
 * XREFs of ?_GetTargetPath@CFolderShortcut@@AEAAJPEAGK@Z @ 0x180441010
 * Callers:
 *     ?_LoadShortcut@CFolderShortcut@@AEAAJXZ @ 0x18044110C (-_LoadShortcut@CFolderShortcut@@AEAAJXZ.c)
 *     ?_ShouldResolveOnBindToObject@CFolderShortcut@@AEAAHPEAUIBindCtx@@@Z @ 0x180441228 (-_ShouldResolveOnBindToObject@CFolderShortcut@@AEAAHPEAUIBindCtx@@@Z.c)
 * Callees:
 *     SHGetPathFromIDListEx @ 0x180029C00 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHCoCreateInstanceAndLoadFromFile@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z @ 0x18025A780 (-SHCoCreateInstanceAndLoadFromFile@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z.c)
 */

__int64 __fastcall CFolderShortcut::_GetTargetPath(CFolderShortcut *this, unsigned __int16 *a2)
{
  void **v2; // rdi
  int InstanceAndLoadFromFile; // ebx
  const struct _GUID *v5; // rcx
  __int64 v6; // r8
  const struct _GUID *v7; // r9
  LPCITEMIDLIST pidl[2]; // [rsp+30h] [rbp-248h] BYREF
  WCHAR pszPathOut[264]; // [rsp+40h] [rbp-238h] BYREF

  v2 = (void **)((char *)this + 176);
  *a2 = 0;
  if ( *((_QWORD *)this + 22)
    || (InstanceAndLoadFromFile = -2147467259, *((_WORD *)this + 118))
    && PathCchCombine(pszPathOut, 0x104uLL, (PCWSTR)this + 118, L"target.lnk") >= 0
    && (InstanceAndLoadFromFile = SHCoCreateInstanceAndLoadFromFile(v5, pszPathOut, v6, v7, v2),
        InstanceAndLoadFromFile >= 0) )
  {
    InstanceAndLoadFromFile = (*(__int64 (__fastcall **)(void *, LPCITEMIDLIST *))(*(_QWORD *)*v2 + 32LL))(*v2, pidl);
    if ( !InstanceAndLoadFromFile )
    {
      SHGetPathFromIDListEx(pidl[0], a2, 0x104u, 0);
      CoTaskMemFree((LPVOID)pidl[0]);
    }
  }
  return (unsigned int)InstanceAndLoadFromFile;
}
