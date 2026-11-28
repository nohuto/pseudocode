/*
 * XREFs of ?_FreeListItem@CACLMulti@@KAHPEAX0@Z @ 0x1801C6110
 * Callers:
 *     ?Append@CACLMulti@@UEAAJPEAUIUnknown@@@Z @ 0x180483E60 (-Append@CACLMulti@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?Remove@CACLMulti@@UEAAJPEAUIUnknown@@@Z @ 0x180484460 (-Remove@CACLMulti@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?Reset@CACLMulti@@UEAAJXZ @ 0x180484520 (-Reset@CACLMulti@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180070A94 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIACList@@@@YAXPEAPEAUIACList@@@Z @ 0x1801C5F52 (--$SafeRelease@UIACList@@@@YAXPEAPEAUIACList@@@Z.c)
 *     ??$SafeRelease@UIEnumString@@@@YAXPEAPEAUIEnumString@@@Z @ 0x1801C5F88 (--$SafeRelease@UIEnumString@@@@YAXPEAPEAUIEnumString@@@Z.c)
 */

__int64 __fastcall CACLMulti::_FreeListItem(__int64 *p, void *pData)
{
  __int64 v3; // rcx

  SafeRelease<IACList>(p + 3);
  SafeRelease<IEnumString>(p + 1);
  v3 = p[2];
  p[2] = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  SafeRelease<IUnknown>(p);
  return 1LL;
}
