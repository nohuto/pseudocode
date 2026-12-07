/*
 * XREFs of ?_FreeListItem@CACLMulti@@KAHPEAX0@Z
 * Callers:
 *     ?Append@CACLMulti@@UEAAJPEAUIUnknown@@@Z
 *     ?Remove@CACLMulti@@UEAAJPEAUIUnknown@@@Z
 *     ?Reset@CACLMulti@@UEAAJXZ
 * Callees:
 *     ??$SafeRelease@UIACList@@@@YAXPEAPEAUIACList@@@Z
 *     ??$SafeRelease@UIEnumString@@@@YAXPEAPEAUIEnumString@@@Z
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CACLMulti::_FreeListItem(__int64 *p, void *pData)
{
  __int64 v3; // rcx

  SafeRelease<IACList>(p + 3);
  SafeRelease<IEnumString>(p + 1);
  v3 = p[2];
  p[2] = 0LL;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  SafeRelease<IUnknown>(p);
  return 1LL;
}
