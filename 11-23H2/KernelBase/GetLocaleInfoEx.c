/*
 * XREFs of GetLocaleInfoEx @ 0x180036880
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     FindNamedLocaleHashNode @ 0x1800333D8 (FindNamedLocaleHashNode.c)
 *     GetSystemLocaleHashNode @ 0x1800363AC (GetSystemLocaleHashNode.c)
 *     GetNameHashValue @ 0x180036780 (GetNameHashValue.c)
 *     GetLocaleInfoHelper @ 0x180037450 (GetLocaleInfoHelper.c)
 *     GetCurrentNlsCache @ 0x180039910 (GetCurrentNlsCache.c)
 *     MakeNamedLocaleHashNode @ 0x180040184 (MakeNamedLocaleHashNode.c)
 */

int __stdcall GetLocaleInfoEx(LPCWSTR lpLocaleName, LCTYPE LCType, LPWSTR lpLCData, int cchData)
{
  int NameHashValue; // eax
  int v9; // r11d
  __int64 NamedLocaleHashNode; // rbx
  __int16 *v11; // r9
  int v12; // r10d
  LPCWSTR v13; // r8
  __int16 v14; // cx
  __int16 v15; // dx
  const wchar_t *v17; // r8
  LPCWSTR v18; // r9
  __int16 v19; // cx
  __int16 v20; // dx

  if ( !lpLocaleName )
  {
    NamedLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache(0LL) + 16);
LABEL_26:
    if ( NamedLocaleHashNode )
      goto LABEL_22;
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    NamedLocaleHashNode = FindNamedLocaleHashNode();
    if ( !NamedLocaleHashNode )
      NamedLocaleHashNode = MakeNamedLocaleHashNode(lpLocaleName);
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
LABEL_30:
    if ( !NamedLocaleHashNode )
      goto LABEL_31;
    goto LABEL_22;
  }
  if ( !*lpLocaleName )
  {
    NamedLocaleHashNode = gpInvLocHashN;
    goto LABEL_30;
  }
  NameHashValue = GetNameHashValue((__int16 *)lpLocaleName);
  v9 = 85;
  NamedLocaleHashNode = *((_QWORD *)qword_180378640 + NameHashValue);
  if ( !NamedLocaleHashNode )
  {
LABEL_34:
    v17 = L"!x-sys-default-locale";
    v18 = lpLocaleName;
    while ( 1 )
    {
      v19 = *v18;
      if ( !*v18 )
        break;
      v20 = *v17;
      if ( !*v17 )
        goto LABEL_26;
      if ( (unsigned __int16)(v19 - 65) <= 0x19u )
        v19 |= 0x20u;
      if ( (unsigned __int16)(v20 - 65) <= 0x19u )
        v20 |= 0x20u;
      if ( v19 == 95 )
        v19 = 45;
      if ( v20 == 95 )
        v20 = 45;
      if ( v19 != v20 )
        goto LABEL_26;
      --v9;
      ++v18;
      ++v17;
      if ( v9 <= 0 )
      {
        if ( *v18 )
          goto LABEL_26;
        break;
      }
    }
    if ( !*v17 )
      NamedLocaleHashNode = GetSystemLocaleHashNode();
    goto LABEL_26;
  }
  while ( 2 )
  {
    v11 = *(__int16 **)(NamedLocaleHashNode + 8);
    v12 = 85;
    v13 = lpLocaleName;
    while ( 1 )
    {
      v14 = *v13;
      if ( !*v13 )
        break;
      v15 = *v11;
      if ( !*v11 )
        goto LABEL_18;
      if ( (unsigned __int16)(v14 - 65) <= 0x19u )
        v14 |= 0x20u;
      if ( (unsigned __int16)(v15 - 65) <= 0x19u )
        v15 |= 0x20u;
      if ( v14 == 95 )
        v14 = 45;
      if ( v15 == 95 )
        v15 = 45;
      if ( v14 != v15 )
        goto LABEL_18;
      --v12;
      ++v13;
      ++v11;
      if ( v12 <= 0 )
      {
        if ( *v13 )
          goto LABEL_18;
        break;
      }
    }
    if ( !*v11 )
      break;
LABEL_18:
    NamedLocaleHashNode = *(_QWORD *)(NamedLocaleHashNode + 96);
    if ( NamedLocaleHashNode )
      continue;
    break;
  }
  if ( !NamedLocaleHashNode )
    goto LABEL_34;
LABEL_22:
  if ( cchData >= 0 && (lpLCData || !cchData) )
    return GetLocaleInfoHelper(NamedLocaleHashNode, LCType, lpLCData, (unsigned int)cchData);
LABEL_31:
  SetLastError_0(0x57u);
  return 0;
}
