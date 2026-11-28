/*
 * XREFs of GetLocaleInfoEx @ 0x1800511A0
 * Callers:
 *     <none>
 * Callees:
 *     MakeNamedLocaleHashNode @ 0x18003925C (MakeNamedLocaleHashNode.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     GetSystemLocaleHashNode @ 0x18004DADC (GetSystemLocaleHashNode.c)
 *     GetNameHashValue @ 0x18004DF80 (GetNameHashValue.c)
 *     GetLocaleInfoHelper @ 0x18004E6C0 (GetLocaleInfoHelper.c)
 *     GetCurrentNlsCache @ 0x180050DC0 (GetCurrentNlsCache.c)
 *     FindNamedLocaleHashNode @ 0x1800517F4 (FindNamedLocaleHashNode.c)
 */

int __stdcall GetLocaleInfoEx(LPCWSTR lpLocaleName, LCTYPE LCType, LPWSTR lpLCData, int cchData)
{
  int NameHashValue; // eax
  int v9; // r11d
  unsigned __int16 *NamedLocaleHashNode; // rbx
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
    NamedLocaleHashNode = (unsigned __int16 *)GetCurrentNlsCache()[2];
LABEL_26:
    if ( NamedLocaleHashNode )
      goto LABEL_22;
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    NamedLocaleHashNode = (unsigned __int16 *)FindNamedLocaleHashNode(lpLocaleName);
    if ( !NamedLocaleHashNode )
      NamedLocaleHashNode = (unsigned __int16 *)MakeNamedLocaleHashNode((unsigned __int16 *)lpLocaleName, 0);
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
LABEL_30:
    if ( !NamedLocaleHashNode )
      goto LABEL_31;
    goto LABEL_22;
  }
  if ( !*lpLocaleName )
  {
    NamedLocaleHashNode = (unsigned __int16 *)gpInvLocHashN;
    goto LABEL_30;
  }
  NameHashValue = GetNameHashValue((__int16 *)lpLocaleName);
  v9 = 85;
  NamedLocaleHashNode = (unsigned __int16 *)*((_QWORD *)qword_18033A5A0 + NameHashValue);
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
      NamedLocaleHashNode = (unsigned __int16 *)GetSystemLocaleHashNode();
    goto LABEL_26;
  }
  while ( 2 )
  {
    v11 = (__int16 *)*((_QWORD *)NamedLocaleHashNode + 1);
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
    NamedLocaleHashNode = (unsigned __int16 *)*((_QWORD *)NamedLocaleHashNode + 12);
    if ( NamedLocaleHashNode )
      continue;
    break;
  }
  if ( !NamedLocaleHashNode )
    goto LABEL_34;
LABEL_22:
  if ( cchData >= 0 && (lpLCData || !cchData) )
    return GetLocaleInfoHelper(NamedLocaleHashNode, LCType, lpLCData, cchData);
LABEL_31:
  SetLastError_0(0x57u);
  return 0;
}
