/*
 * XREFs of GetLocaleInfoEx @ 0x180036880
 * Callers:
 *     <none>
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_1800333D8 @ 0x1800333D8 (sub_1800333D8.c)
 *     sub_1800363AC @ 0x1800363AC (sub_1800363AC.c)
 *     sub_180036780 @ 0x180036780 (sub_180036780.c)
 *     GetLocaleInfoHelper @ 0x180037450 (GetLocaleInfoHelper.c)
 *     sub_180039910 @ 0x180039910 (sub_180039910.c)
 *     sub_180040294 @ 0x180040294 (sub_180040294.c)
 */

int __stdcall GetLocaleInfoEx(LPCWSTR lpLocaleName, LCTYPE LCType, LPWSTR lpLCData, int cchData)
{
  int v8; // eax
  int v9; // r11d
  __int64 v10; // rbx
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
    v10 = *(_QWORD *)(sub_180039910(0LL) + 16);
LABEL_26:
    if ( v10 )
      goto LABEL_22;
    RtlAcquireSRWLockExclusive(&SRWLock);
    v10 = sub_1800333D8();
    if ( !v10 )
      v10 = sub_180040294(lpLocaleName, 0LL);
    RtlReleaseSRWLockExclusive(&SRWLock);
LABEL_30:
    if ( !v10 )
      goto LABEL_31;
    goto LABEL_22;
  }
  if ( !*lpLocaleName )
  {
    v10 = qword_1803836E0;
    goto LABEL_30;
  }
  v8 = sub_180036780((__int16 *)lpLocaleName);
  v9 = 85;
  v10 = *((_QWORD *)qword_180383600 + v8);
  if ( !v10 )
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
      v10 = sub_1800363AC();
    goto LABEL_26;
  }
  while ( 2 )
  {
    v11 = *(__int16 **)(v10 + 8);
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
    v10 = *(_QWORD *)(v10 + 96);
    if ( v10 )
      continue;
    break;
  }
  if ( !v10 )
    goto LABEL_34;
LABEL_22:
  if ( cchData >= 0 && (lpLCData || !cchData) )
    return GetLocaleInfoHelper(v10, LCType, lpLCData, (unsigned int)cchData);
LABEL_31:
  RtlSetLastWin32Error(0x57u);
  return 0;
}
