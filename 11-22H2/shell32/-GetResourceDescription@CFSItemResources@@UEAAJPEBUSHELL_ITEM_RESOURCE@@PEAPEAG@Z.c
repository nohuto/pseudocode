/*
 * XREFs of ?GetResourceDescription@CFSItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@PEAPEAG@Z @ 0x18054B9B0
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_IsSubStreamWarningRequired@@YAHPEBGPEAGI@Z @ 0x1805528CC (-_IsSubStreamWarningRequired@@YAHPEBGPEAGI@Z.c)
 */

__int64 __fastcall CFSItemResources::GetResourceDescription(
        CFSItemResources *this,
        const struct SHELL_ITEM_RESOURCE *a2,
        unsigned __int16 **a3)
{
  unsigned int v4; // ebx
  __int64 v5; // r8
  int IsSubStreamWarningRequired; // eax
  WCHAR Buffer[128]; // [rsp+20h] [rbp-118h] BYREF

  v4 = -2147467259;
  *a3 = 0LL;
  if ( IsEqualGUID(&a2->guidType, &IRT_ALTERNATE_DATA) )
  {
    IsSubStreamWarningRequired = _IsSubStreamWarningRequired((const unsigned __int16 *)(v5 + 16), Buffer, v5);
  }
  else
  {
    if ( !IsEqualGUID((const GUID *)v5, &IRT_PROPERTIES) )
      return v4;
    IsSubStreamWarningRequired = LoadStringW(g_hinst, 0x1514u, Buffer, 128);
  }
  if ( IsSubStreamWarningRequired )
    return (unsigned int)SHStrDupW(Buffer, a3);
  return v4;
}
