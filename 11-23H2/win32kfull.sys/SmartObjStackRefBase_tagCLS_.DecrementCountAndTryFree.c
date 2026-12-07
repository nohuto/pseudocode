/*
 * XREFs of ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagCLS@@@@IEAAXXZ
 * Callers:
 *     ??1?$SmartObjStackRefBase@UtagCLS@@@@IEAA@XZ
 *     ?DestroyClassBrush@@YAXAEBV?$SmartObjStackRef@UtagCLS@@@@@Z
 *     ?IsClassAtomRegistered@@YA_NPEAUtagPROCESSINFO@@G@Z
 *     DestroyClass
 *     xxxCreateWindowEx
 * Callees:
 *     <none>
 */

__int64 __fastcall SmartObjStackRefBase<tagCLS>::DecrementCountAndTryFree(__int64 *a1)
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
