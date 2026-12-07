/*
 * XREFs of ?GetResourceDescription@CFSItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@PEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsSubStreamWarningRequired@@YAHPEBGPEAGI@Z
 *     __security_check_cookie
 *     IsEqualGUID
 */

__int64 __fastcall CFSItemResources::GetResourceDescription(
        CFSItemResources *this,
        struct SHELL_ITEM_RESOURCE *a2,
        unsigned __int16 **a3)
{
  unsigned int v4; // ebx
  __int64 v5; // r8
  int IsSubStreamWarningRequired; // eax
  WCHAR Buffer[128]; // [rsp+20h] [rbp-118h] BYREF

  v4 = -2147467259;
  *a3 = 0LL;
  if ( IsEqualGUID(a2, &IRT_ALTERNATE_DATA) )
  {
    IsSubStreamWarningRequired = _IsSubStreamWarningRequired((WCHAR *)(v5 + 16), Buffer);
  }
  else
  {
    if ( !IsEqualGUID((_QWORD *)v5, IRT_PROPERTIES) )
    {
      return v4;
    }
    IsSubStreamWarningRequired = LoadStringW(g_hinst, 0x1514u, Buffer, 128);
  }
  if ( IsSubStreamWarningRequired )
  {
    return (unsigned int)SHStrDupW(Buffer, a3);
  }
  return v4;
}
