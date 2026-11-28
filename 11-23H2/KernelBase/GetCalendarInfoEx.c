/*
 * XREFs of GetCalendarInfoEx @ 0x180036BF0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     FindNamedLocaleHashNode @ 0x1800333D8 (FindNamedLocaleHashNode.c)
 *     GetCalendarInfoWorker @ 0x180036D80 (GetCalendarInfoWorker.c)
 *     GetCurrentNlsCache @ 0x180039910 (GetCurrentNlsCache.c)
 *     MakeNamedLocaleHashNode @ 0x180040184 (MakeNamedLocaleHashNode.c)
 *     SetupSystemLocaleHashNode @ 0x18004B134 (SetupSystemLocaleHashNode.c)
 */

int __stdcall GetCalendarInfoEx(
        LPCWSTR lpLocaleName,
        CALID Calendar,
        LPCWSTR lpReserved,
        CALTYPE CalType,
        LPWSTR lpCalData,
        int cchData,
        LPDWORD lpValue)
{
  int v8; // ebp
  LPCWSTR v11; // rdx
  int v12; // eax
  int v13; // r8d
  WCHAR v14; // cx
  int v15; // eax
  int v16; // ecx
  int v17; // r11d
  __int64 i; // rbx
  __int16 *v19; // r8
  int v20; // r10d
  LPCWSTR v21; // r9
  __int16 v22; // dx
  __int16 v23; // cx
  const wchar_t *v25; // r8
  LPCWSTR v26; // r9
  __int16 v27; // cx
  __int16 v28; // dx

  v8 = (int)lpReserved;
  if ( lpLocaleName )
  {
    if ( !*lpLocaleName )
    {
      i = gpInvLocHashN;
      goto LABEL_56;
    }
    v11 = lpLocaleName;
    v12 = 12;
    v13 = 10;
    do
    {
      if ( !v13 )
        break;
      v14 = *v11;
      v15 = 2 * v12;
      if ( *v11 == 45 || v14 == 95 )
        v16 = v13;
      else
        v16 = v14 & 0xDF;
      ++v11;
      --v13;
      v12 = v16 ^ v15;
    }
    while ( *v11 );
    v17 = 85;
    for ( i = *((_QWORD *)qword_180378640 + (((_BYTE)v12 + BYTE1(v12)) & 0x7F)); i; i = *(_QWORD *)(i + 96) )
    {
      v19 = *(__int16 **)(i + 8);
      v20 = 85;
      v21 = lpLocaleName;
      while ( 1 )
      {
        v22 = *v21;
        if ( !*v21 )
          break;
        v23 = *v19;
        if ( !*v19 )
          goto LABEL_35;
        if ( (unsigned __int16)(v22 - 65) <= 0x19u )
          v22 |= 0x20u;
        if ( (unsigned __int16)(v23 - 65) <= 0x19u )
          v23 |= 0x20u;
        if ( v22 == 95 )
          v22 = 45;
        if ( v23 == 95 )
          v23 = 45;
        if ( v22 != v23 )
          goto LABEL_35;
        --v20;
        ++v21;
        ++v19;
        if ( v20 <= 0 )
        {
          if ( *v21 )
            goto LABEL_35;
          break;
        }
      }
      if ( !*v19 )
        goto LABEL_26;
LABEL_35:
      ;
    }
    v25 = L"!x-sys-default-locale";
    v26 = lpLocaleName;
    while ( 1 )
    {
      v27 = *v26;
      if ( !*v26 )
        break;
      v28 = *v25;
      if ( !*v25 )
        goto LABEL_26;
      if ( (unsigned __int16)(v27 - 65) <= 0x19u )
        v27 |= 0x20u;
      if ( (unsigned __int16)(v28 - 65) <= 0x19u )
        v28 |= 0x20u;
      if ( v27 == 95 )
        v27 = 45;
      if ( v28 == 95 )
        v28 = 45;
      if ( v27 != v28 )
        goto LABEL_26;
      --v17;
      ++v26;
      ++v25;
      if ( v17 <= 0 )
      {
        if ( *v26 )
          goto LABEL_26;
        break;
      }
    }
    if ( !*v25 )
    {
      LODWORD(i) = gpSysLocHashN;
      if ( gpSysLocHashN )
        goto LABEL_27;
      SetupSystemLocaleHashNode(0LL);
      i = gpSysLocHashN;
    }
  }
  else
  {
    i = *(_QWORD *)(GetCurrentNlsCache(0LL) + 16);
  }
LABEL_26:
  if ( !i )
  {
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    i = FindNamedLocaleHashNode();
    if ( !i )
      i = MakeNamedLocaleHashNode(lpLocaleName);
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
LABEL_56:
    if ( !i )
      goto LABEL_57;
  }
LABEL_27:
  if ( cchData >= 0 && (lpCalData || !cchData) )
    return GetCalendarInfoWorker(i, Calendar, v8, CalType, (__int64)lpCalData, cchData, (__int64)lpValue);
LABEL_57:
  SetLastError_0(0x57u);
  return 0;
}
