/*
 * XREFs of ?Release@CRegTreeItemBase@@UEAAKXZ
 * Callers:
 *     CThemesRegTreeItem_CreateInstance
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CRegTreeItemBase::Release(CRegTreeItemBase *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 2) - 1);
  *((_DWORD *)this + 2) = result;
  if ( !(_DWORD)result )
  {
    (*(void (__fastcall **)(CRegTreeItemBase *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
    return 0LL;
  }
  return result;
}
