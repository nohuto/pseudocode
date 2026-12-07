/*
 * XREFs of ?get_GetFolder@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_SecurityCheck@CFolderItem@@AEAAJXZ
 *     ?CFolder_Create@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@Z
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z
 */

__int64 __fastcall CFolderItem::get_GetFolder(CFolderItem *this, struct IDispatch **a2)
{
  __int64 result; // rax
  const struct _GUID *v5; // rdx
  const struct _GUID *v6; // r8

  if ( !a2 )
  {
    return 2147942487LL;
  }
  *a2 = 0LL;
  if ( !*((_DWORD *)this + 26) )
  {
    return 2147549183LL;
  }
  result = CFolderItem::_SecurityCheck(this);
  if ( (int)result >= 0 )
  {
    result = CFolder_Create(
               0LL,
               *((const ITEMIDLIST **)this + 12),
               *(struct IShellFolder **)(*((_QWORD *)this + 11) + 104LL),
               &GUID_00020400_0000_0000_c000_000000000046,
               (void **)a2);
    if ( (int)result >= 0 )
    {
      if ( *((_DWORD *)this + 6) )
      {
        return MakeSafeForScripting((struct IUnknown **)a2, v5, v6);
      }
    }
  }
  return result;
}
