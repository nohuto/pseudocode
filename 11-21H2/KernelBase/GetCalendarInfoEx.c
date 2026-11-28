/*
 * XREFs of GetCalendarInfoEx @ 0x18004A670
 * Callers:
 *     <none>
 * Callees:
 *     MakeNamedLocaleHashNode @ 0x18003925C (MakeNamedLocaleHashNode.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     GetNameHashValue @ 0x18004DF80 (GetNameHashValue.c)
 *     GetCalendarInfoWorker @ 0x18004DFE0 (GetCalendarInfoWorker.c)
 *     GetCurrentNlsCache @ 0x180050DC0 (GetCurrentNlsCache.c)
 *     FindNamedLocaleHashNode @ 0x1800517F4 (FindNamedLocaleHashNode.c)
 *     SetupSystemLocaleHashNode @ 0x18005C524 (SetupSystemLocaleHashNode.c)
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
  __int64 NameHashValue; // rcx
  int v12; // r11d
  _QWORD *i; // rbx
  __int16 *v14; // r8
  int v15; // r10d
  LPCWSTR v16; // r9
  __int16 v17; // dx
  __int16 v18; // ax
  const wchar_t *v20; // r8
  LPCWSTR v21; // r9
  __int16 v22; // cx
  __int16 v23; // dx

  v8 = (int)lpReserved;
  if ( lpLocaleName )
  {
    if ( !*lpLocaleName )
    {
      i = (_QWORD *)gpInvLocHashN;
      goto LABEL_49;
    }
    NameHashValue = (int)GetNameHashValue(lpLocaleName);
    v12 = 85;
    for ( i = (_QWORD *)*((_QWORD *)qword_18033A5A0 + NameHashValue); i; i = (_QWORD *)i[12] )
    {
      v14 = (__int16 *)i[1];
      v15 = 85;
      v16 = lpLocaleName;
      while ( 1 )
      {
        v17 = *v16;
        if ( !*v16 )
          break;
        v18 = *v14;
        if ( !*v14 )
          goto LABEL_28;
        if ( (unsigned __int16)(v17 - 65) <= 0x19u )
          v17 |= 0x20u;
        if ( (unsigned __int16)(v18 - 65) <= 0x19u )
          v18 |= 0x20u;
        if ( v17 == 95 )
          v17 = 45;
        if ( v18 == 95 )
          v18 = 45;
        if ( v17 != v18 )
          goto LABEL_28;
        --v15;
        ++v16;
        ++v14;
        if ( v15 <= 0 )
        {
          if ( *v16 )
            goto LABEL_28;
          break;
        }
      }
      if ( !*v14 )
        goto LABEL_19;
LABEL_28:
      ;
    }
    v20 = L"!x-sys-default-locale";
    v21 = lpLocaleName;
    while ( 1 )
    {
      v22 = *v21;
      if ( !*v21 )
        break;
      v23 = *v20;
      if ( !*v20 )
        goto LABEL_19;
      if ( (unsigned __int16)(v22 - 65) <= 0x19u )
        v22 |= 0x20u;
      if ( (unsigned __int16)(v23 - 65) <= 0x19u )
        v23 |= 0x20u;
      if ( v22 == 95 )
        v22 = 45;
      if ( v23 == 95 )
        v23 = 45;
      if ( v22 != v23 )
        goto LABEL_19;
      --v12;
      ++v21;
      ++v20;
      if ( v12 <= 0 )
      {
        if ( *v21 )
          goto LABEL_19;
        break;
      }
    }
    if ( !*v20 )
    {
      LODWORD(i) = gpSysLocHashN;
      if ( gpSysLocHashN )
        goto LABEL_20;
      SetupSystemLocaleHashNode(0LL);
      i = (_QWORD *)gpSysLocHashN;
    }
  }
  else
  {
    i = *(_QWORD **)(GetCurrentNlsCache() + 16);
  }
LABEL_19:
  if ( !i )
  {
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    i = (_QWORD *)FindNamedLocaleHashNode(lpLocaleName);
    if ( !i )
      i = MakeNamedLocaleHashNode((unsigned __int16 *)lpLocaleName, 0);
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
LABEL_49:
    if ( !i )
      goto LABEL_50;
  }
LABEL_20:
  if ( cchData >= 0 && (lpCalData || !cchData) )
    return GetCalendarInfoWorker((_DWORD)i, Calendar, v8, CalType, (__int64)lpCalData, cchData, (__int64)lpValue);
LABEL_50:
  SetLastError_0(0x57u);
  return 0;
}
