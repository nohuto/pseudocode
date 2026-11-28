/*
 * XREFs of ?_GetDesktopIni@CFolderCustomize@@AEAAJPEAPEAUICachedPrivateProfile@@@Z @ 0x180329510
 * Callers:
 *     ?_GetPropBagForDesktopIni@CFolderCustomize@@AEAAJPEAPEAUIPropertyBag@@@Z @ 0x180329578 (-_GetPropBagForDesktopIni@CFolderCustomize@@AEAAJPEAPEAUIPropertyBag@@@Z.c)
 *     ?_SetThumbnail@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x180329F84 (-_SetThumbnail@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     GetCachedIniForFolder @ 0x18006B0BC (GetCachedIniForFolder.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFolderCustomize::_GetDesktopIni(CFolderCustomize *this, struct ICachedPrivateProfile **a2)
{
  _QWORD *v2; // rbx
  __int64 result; // rax

  *a2 = 0LL;
  v2 = (_QWORD *)((char *)this + 1112);
  if ( *((_QWORD *)this + 139) )
    return (**(__int64 (__fastcall ***)(_QWORD, GUID *, struct ICachedPrivateProfile **))*v2)(
             *v2,
             &GUID_b57046bc_32e5_428a_9887_19f712b907bf,
             a2);
  result = GetCachedIniForFolder(0LL, *((LPCITEMIDLIST *)this + 3), 0LL, (void **)this + 139);
  if ( (int)result >= 0 )
    return (**(__int64 (__fastcall ***)(_QWORD, GUID *, struct ICachedPrivateProfile **))*v2)(
             *v2,
             &GUID_b57046bc_32e5_428a_9887_19f712b907bf,
             a2);
  return result;
}
