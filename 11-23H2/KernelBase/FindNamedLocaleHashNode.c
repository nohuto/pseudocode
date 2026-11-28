/*
 * XREFs of FindNamedLocaleHashNode @ 0x1800333D8
 * Callers:
 *     GetNamedLocaleHashNode @ 0x180032DA0 (GetNamedLocaleHashNode.c)
 *     LCMapStringEx @ 0x180035AB0 (LCMapStringEx.c)
 *     GetLocaleInfoEx @ 0x180036880 (GetLocaleInfoEx.c)
 *     GetCalendarInfoEx @ 0x180036BF0 (GetCalendarInfoEx.c)
 *     Internal_EnumSystemLocales @ 0x18003EDF0 (Internal_EnumSystemLocales.c)
 *     MakeNamedLocaleHashNode @ 0x180040184 (MakeNamedLocaleHashNode.c)
 *     GetHashNodeIfNamedLocaleExists @ 0x18006B114 (GetHashNodeIfNamedLocaleExists.c)
 *     CreateTransientParentChain @ 0x18013DDE0 (CreateTransientParentChain.c)
 * Callees:
 *     GetSystemLocaleHashNode @ 0x1800363AC (GetSystemLocaleHashNode.c)
 *     GetNameHashValue @ 0x180036780 (GetNameHashValue.c)
 */

__int64 FindNamedLocaleHashNode()
{
  int v0; // edi
  __int64 v1; // r9
  __int16 *v2; // r11
  __int16 *v3; // r10
  int v4; // ebx
  __int16 *v5; // r8
  __int16 v6; // cx
  __int16 v7; // dx
  const wchar_t *v9; // r8
  __int16 v10; // cx
  __int16 v11; // dx

  v0 = 85;
  v1 = *((_QWORD *)qword_180378640 + (int)GetNameHashValue());
  if ( v1 )
  {
    while ( 2 )
    {
      v3 = *(__int16 **)(v1 + 8);
      v4 = 85;
      v5 = v2;
      while ( 1 )
      {
        v6 = *v5;
        if ( !*v5 )
          break;
        v7 = *v3;
        if ( !*v3 )
          goto LABEL_16;
        if ( (unsigned __int16)(v6 - 65) <= 0x19u )
          v6 |= 0x20u;
        if ( (unsigned __int16)(v7 - 65) <= 0x19u )
          v7 |= 0x20u;
        if ( v6 == 95 )
          v6 = 45;
        if ( v7 == 95 )
          v7 = 45;
        if ( v6 != v7 )
          goto LABEL_16;
        --v4;
        ++v5;
        ++v3;
        if ( v4 <= 0 )
        {
          if ( *v5 )
            goto LABEL_16;
          break;
        }
      }
      if ( !*v3 )
        break;
LABEL_16:
      v1 = *(_QWORD *)(v1 + 96);
      if ( v1 )
        continue;
      break;
    }
    if ( v1 )
      return v1;
  }
  v9 = L"!x-sys-default-locale";
  while ( 1 )
  {
    v10 = *v2;
    if ( !*v2 )
      break;
    v11 = *v9;
    if ( !*v9 )
      return v1;
    if ( (unsigned __int16)(v10 - 65) <= 0x19u )
      v10 |= 0x20u;
    if ( (unsigned __int16)(v11 - 65) <= 0x19u )
      v11 |= 0x20u;
    if ( v10 == 95 )
      v10 = 45;
    if ( v11 == 95 )
      v11 = 45;
    if ( v10 != v11 )
      return v1;
    --v0;
    ++v2;
    ++v9;
    if ( v0 <= 0 )
    {
      if ( *v2 )
        return v1;
      break;
    }
  }
  if ( *v9 )
    return v1;
  return GetSystemLocaleHashNode();
}
