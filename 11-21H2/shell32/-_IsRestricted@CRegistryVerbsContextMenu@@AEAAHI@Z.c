/*
 * XREFs of ?_IsRestricted@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x18036B2A0
 * Callers:
 *     ?_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x18036B4FC (-_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 * Callees:
 *     ?GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z @ 0x1800888A0 (-GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     SHRestricted @ 0x1800C5270 (SHRestricted.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_IsRestricted(HDSA *this, unsigned int a2)
{
  HDSA *v2; // rsi
  const WCHAR *ItemPtr; // rax
  unsigned int v5; // ebx
  RESTRICTIONS v6; // ecx
  unsigned int v8; // [rsp+40h] [rbp-C0h] BYREF
  RESTRICTIONS rest; // [rsp+44h] [rbp-BCh] BYREF
  CLSID pclsid; // [rsp+48h] [rbp-B8h] BYREF
  OLECHAR sz[104]; // [rsp+60h] [rbp-A0h] BYREF

  v2 = this + 16;
  ItemPtr = (const WCHAR *)DSA_GetItemPtr(this[16], a2);
  v5 = 0;
  if ( StrCmpICW(L"runas", ItemPtr + 8) )
  {
    v8 = 4;
    if ( CRegistryVerbArray::GetValue(v2, a2, 0LL, L"SuppressionPolicy", 0LL, &rest, &v8) < 0 )
      goto LABEL_7;
    v6 = rest;
  }
  else
  {
    v6 = REST_HIDERUNASVERB;
    rest = REST_HIDERUNASVERB;
  }
  if ( SHRestricted(v6) )
    return 1;
LABEL_7:
  v8 = 200;
  if ( CRegistryVerbArray::GetValue(v2, a2, 0LL, L"SuppressionPolicyEx", 0LL, sz, &v8) >= 0
    && sz[0]
    && CLSIDFromString(sz, &pclsid) >= 0 )
  {
    return (unsigned int)SHWindowsPolicy(&pclsid);
  }
  return v5;
}
