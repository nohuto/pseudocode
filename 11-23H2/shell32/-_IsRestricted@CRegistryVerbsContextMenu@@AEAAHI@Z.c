/*
 * XREFs of ?_IsRestricted@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x1803F1D30
 * Callers:
 *     ?_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x1803F1F70 (-_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 * Callees:
 *     ?GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z @ 0x180075F80 (-GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z.c)
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     SHRestricted @ 0x1800AA6C0 (SHRestricted.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_IsRestricted(HDSA *this, unsigned int a2)
{
  HDSA *v2; // rsi
  const WCHAR *ItemPtr; // rax
  RESTRICTIONS v5; // ecx
  unsigned int v6; // ebx
  unsigned int v8; // [rsp+40h] [rbp-C0h] BYREF
  RESTRICTIONS rest; // [rsp+44h] [rbp-BCh] BYREF
  CLSID pclsid; // [rsp+48h] [rbp-B8h] BYREF
  OLECHAR sz[104]; // [rsp+60h] [rbp-A0h] BYREF

  v2 = this + 17;
  ItemPtr = (const WCHAR *)DSA_GetItemPtr(this[17], a2);
  if ( StrCmpICW(L"runas", ItemPtr + 8) )
  {
    v8 = 4;
    if ( CRegistryVerbArray::GetValue(v2, a2, 0LL, L"SuppressionPolicy", 0LL, &rest, &v8) < 0 )
      goto LABEL_7;
    v5 = rest;
  }
  else
  {
    v5 = REST_HIDERUNASVERB;
    rest = REST_HIDERUNASVERB;
  }
  if ( SHRestricted(v5) )
    return 1;
LABEL_7:
  v8 = 200;
  v6 = 0;
  if ( CRegistryVerbArray::GetValue(v2, a2, 0LL, L"SuppressionPolicyEx", 0LL, sz, &v8) >= 0
    && sz[0]
    && CLSIDFromString(sz, &pclsid) >= 0 )
  {
    return (unsigned int)SHWindowsPolicy(&pclsid);
  }
  return v6;
}
