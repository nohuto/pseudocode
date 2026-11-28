/*
 * XREFs of IsValidLocaleName @ 0x1800538C0
 * Callers:
 *     <none>
 * Callees:
 *     GetNamedLocaleHashNode @ 0x180051CF0 (GetNamedLocaleHashNode.c)
 */

BOOL __stdcall IsValidLocaleName(LPCWSTR lpLocaleName)
{
  BOOL v1; // ebx
  int v3; // r11d
  LPCWSTR v4; // r10
  const wchar_t *v5; // r9
  __int16 v6; // cx
  __int16 v7; // dx

  v1 = 0;
  if ( !lpLocaleName )
    return 0;
  v3 = 85;
  v4 = lpLocaleName;
  v5 = L"!x-sys-default-locale";
  while ( 1 )
  {
    v6 = *v4;
    if ( !*v4 )
      break;
    v7 = *v5;
    if ( !*v5 )
      goto LABEL_17;
    if ( (unsigned __int16)(v6 - 65) <= 0x19u )
      v6 |= 0x20u;
    if ( (unsigned __int16)(v7 - 65) <= 0x19u )
      v7 |= 0x20u;
    if ( v6 == 95 )
      v6 = 45;
    if ( v7 == 95 )
      v7 = 45;
    if ( v6 != v7 )
      goto LABEL_17;
    --v3;
    ++v4;
    ++v5;
    if ( v3 <= 0 )
    {
      if ( *v4 )
        goto LABEL_17;
      break;
    }
  }
  if ( !*v5 )
    return 0;
LABEL_17:
  LOBYTE(v1) = GetNamedLocaleHashNode((__int16 *)lpLocaleName, 0) != 0LL;
  return v1;
}
