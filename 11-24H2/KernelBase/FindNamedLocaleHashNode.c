/*
 * XREFs of FindNamedLocaleHashNode @ 0x180090B50
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x18000E160 (MakeNamedLocaleHashNode.c)
 *     GetNamedLocaleHashNode @ 0x180013790 (GetNamedLocaleHashNode.c)
 *     CreateTransientParentChain @ 0x18008F73C (CreateTransientParentChain.c)
 *     GetHashNodeIfNamedLocaleExists @ 0x18008F7FC (GetHashNodeIfNamedLocaleExists.c)
 *     ResolveLocaleName @ 0x18008F890 (ResolveLocaleName.c)
 *     ResolveLocaleHashNode @ 0x18008FE60 (ResolveLocaleHashNode.c)
 *     Internal_EnumSystemLocales @ 0x180090230 (Internal_EnumSystemLocales.c)
 * Callees:
 *     MakeLocHashNode @ 0x18000E084 (MakeLocHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x18000E160 (MakeNamedLocaleHashNode.c)
 */

__int64 __fastcall FindNamedLocaleHashNode(__int16 *a1)
{
  __int16 *v1; // rbx
  __int16 *v2; // rax
  int v3; // r8d
  int v4; // edx
  __int16 v5; // cx
  int v6; // r8d
  int v7; // edi
  __int64 v8; // rdx
  __int16 *v9; // r10
  int v10; // r11d
  __int16 *i; // r9
  const wchar_t *j; // r9
  __int64 result; // rax
  __int64 k; // rdx
  __int16 v15; // cx
  __int16 v16; // r8
  __int16 v17; // cx
  __int16 v18; // r8

  v1 = a1;
  v2 = a1;
  v3 = 12;
  if ( a1 )
  {
    v4 = 10;
    if ( *a1 )
    {
      do
      {
        if ( !v4 )
          break;
        v5 = *v2;
        v6 = 2 * v3;
        if ( *v2 == 45 || v5 == 95 )
          v3 = v4 ^ v6;
        else
          v3 = v5 & 0xDF ^ v6;
        ++v2;
        --v4;
      }
      while ( *v2 );
    }
  }
  v7 = 85;
  v8 = *((_QWORD *)qword_1803AFC80 + ((v3 + (v3 >> 8)) & 0x7F));
  if ( v8 )
  {
    while ( 2 )
    {
      v9 = *(__int16 **)(v8 + 8);
      v10 = 85;
      for ( i = v1; v10 > 0; ++i )
      {
        v15 = *i;
        if ( !*i )
          break;
        v16 = *v9;
        if ( !*v9 )
          goto LABEL_13;
        if ( (unsigned __int16)(v15 - 65) <= 0x19u )
          v15 |= 0x20u;
        if ( (unsigned __int16)(v16 - 65) <= 0x19u )
          v16 |= 0x20u;
        if ( v15 == 95 )
          v15 = 45;
        if ( v16 == 95 )
          v16 = 45;
        if ( v15 != v16 )
          goto LABEL_13;
        --v10;
        ++v9;
      }
      if ( !*i && !*v9 )
        return v8;
LABEL_13:
      v8 = *(_QWORD *)(v8 + 96);
      if ( v8 )
        continue;
      break;
    }
  }
  for ( j = L"!x-sys-default-locale"; v7 > 0; ++j )
  {
    v17 = *v1;
    if ( !*v1 )
      break;
    v18 = *j;
    if ( !*j )
      return v8;
    if ( (unsigned __int16)(v17 - 65) <= 0x19u )
      v17 |= 0x20u;
    if ( (unsigned __int16)(v18 - 65) <= 0x19u )
      v18 |= 0x20u;
    if ( v17 == 95 )
      v17 = 45;
    if ( v18 == 95 )
      v18 = 45;
    if ( v17 != v18 )
      return v8;
    --v7;
    ++v1;
  }
  if ( *v1 || *j )
    return v8;
  result = gpSysLocHashN;
  if ( !gpSysLocHashN && !BasepIsSecureProcess )
  {
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    if ( !gpSysLocHashN )
    {
      for ( k = *((_QWORD *)P
                + (((unsigned __int8)gSystemLocale ^ (unsigned __int8)((gSystemLocale ^ ((unsigned __int64)gSystemLocale >> 7)) >> 7)) & 0x7F));
            k;
            k = *(_QWORD *)(k + 88) )
      {
        if ( *(_DWORD *)k == gSystemLocale )
          break;
      }
      gpSysLocHashN = k;
      if ( !k )
      {
        gpSysLocHashN = MakeLocHashNode(gSystemLocale);
        if ( !gpSysLocHashN )
        {
          gpSysLocHashN = MakeNamedLocaleHashNode(L"en-US", 0);
          if ( !gpSysLocHashN )
            gpSysLocHashN = gpInvLocHashN;
        }
      }
    }
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    return gpSysLocHashN;
  }
  return result;
}
