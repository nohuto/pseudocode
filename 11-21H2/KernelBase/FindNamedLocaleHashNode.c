/*
 * XREFs of FindNamedLocaleHashNode @ 0x1800517F4
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x18003925C (MakeNamedLocaleHashNode.c)
 *     GetCalendarInfoEx @ 0x18004A670 (GetCalendarInfoEx.c)
 *     LCMapStringEx @ 0x18004CF00 (LCMapStringEx.c)
 *     GetLocaleInfoEx @ 0x1800511A0 (GetLocaleInfoEx.c)
 *     GetNamedLocaleHashNode @ 0x180051CF0 (GetNamedLocaleHashNode.c)
 *     Internal_EnumSystemLocales @ 0x180052E40 (Internal_EnumSystemLocales.c)
 *     GetHashNodeIfNamedLocaleExists @ 0x180053408 (GetHashNodeIfNamedLocaleExists.c)
 *     LocaleNameToLCID @ 0x18005C5C0 (LocaleNameToLCID.c)
 *     CreateTransientParentChain @ 0x18010B040 (CreateTransientParentChain.c)
 * Callees:
 *     GetSystemLocaleHashNode @ 0x18004DADC (GetSystemLocaleHashNode.c)
 *     GetNameHashValue @ 0x18004DF80 (GetNameHashValue.c)
 */

__int64 __fastcall FindNamedLocaleHashNode(__int16 *a1)
{
  int v1; // edi
  __int64 v2; // r9
  __int16 *v3; // r11
  __int16 *v4; // r10
  int v5; // ebx
  __int16 *v6; // r8
  __int16 v7; // cx
  __int16 v8; // dx
  const wchar_t *v10; // r8
  __int16 v11; // cx
  __int16 v12; // dx

  v1 = 85;
  v2 = *((_QWORD *)qword_18033A5A0 + (int)GetNameHashValue(a1));
  if ( v2 )
  {
    while ( 2 )
    {
      v4 = *(__int16 **)(v2 + 8);
      v5 = 85;
      v6 = v3;
      while ( 1 )
      {
        v7 = *v6;
        if ( !*v6 )
          break;
        v8 = *v4;
        if ( !*v4 )
          goto LABEL_16;
        if ( (unsigned __int16)(v7 - 65) <= 0x19u )
          v7 |= 0x20u;
        if ( (unsigned __int16)(v8 - 65) <= 0x19u )
          v8 |= 0x20u;
        if ( v7 == 95 )
          v7 = 45;
        if ( v8 == 95 )
          v8 = 45;
        if ( v7 != v8 )
          goto LABEL_16;
        --v5;
        ++v6;
        ++v4;
        if ( v5 <= 0 )
        {
          if ( *v6 )
            goto LABEL_16;
          break;
        }
      }
      if ( !*v4 )
        break;
LABEL_16:
      v2 = *(_QWORD *)(v2 + 96);
      if ( v2 )
        continue;
      break;
    }
    if ( v2 )
      return v2;
  }
  v10 = L"!x-sys-default-locale";
  while ( 1 )
  {
    v11 = *v3;
    if ( !*v3 )
      break;
    v12 = *v10;
    if ( !*v10 )
      return v2;
    if ( (unsigned __int16)(v11 - 65) <= 0x19u )
      v11 |= 0x20u;
    if ( (unsigned __int16)(v12 - 65) <= 0x19u )
      v12 |= 0x20u;
    if ( v11 == 95 )
      v11 = 45;
    if ( v12 == 95 )
      v12 = 45;
    if ( v11 != v12 )
      return v2;
    --v1;
    ++v3;
    ++v10;
    if ( v1 <= 0 )
    {
      if ( *v3 )
        return v2;
      break;
    }
  }
  if ( *v10 )
    return v2;
  return GetSystemLocaleHashNode();
}
