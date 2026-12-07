/*
 * XREFs of ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagMENU@@@@IEAAXXZ
 * Callers:
 *     _DestroyMenu
 *     MNLookUpItem
 *     NtUserCreateWindowEx
 *     xxxCalcClientRect
 *     xxxGetSysMenuPtr
 *     xxxInsertMenuItem
 *     xxxMNCanClose
 * Callees:
 *     <none>
 */

__int64 __fastcall SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 != gSmartObjNullRef )
  {
    --*(_DWORD *)(*a1 + 8);
    result = *a1;
    if ( !*(_DWORD *)(*a1 + 8) )
    {
      result = *a1;
      if ( *(_BYTE *)(*a1 + 12) )
      {
        return Win32FreeToPagedLookasideList((__int64)gpStackRefLookAside, *a1);
      }
    }
  }
  return result;
}
