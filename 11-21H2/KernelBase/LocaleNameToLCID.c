/*
 * XREFs of LocaleNameToLCID @ 0x18005C5C0
 * Callers:
 *     <none>
 * Callees:
 *     MakeNamedLocaleHashNode @ 0x18003925C (MakeNamedLocaleHashNode.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     GetCurrentNlsCache @ 0x180050DC0 (GetCurrentNlsCache.c)
 *     FindNamedLocaleHashNode @ 0x1800517F4 (FindNamedLocaleHashNode.c)
 *     SetupSystemLocaleHashNode @ 0x18005C524 (SetupSystemLocaleHashNode.c)
 */

LCID __stdcall LocaleNameToLCID(LPCWSTR lpName, DWORD dwFlags)
{
  LPCWSTR v4; // rdx
  int v5; // eax
  int v6; // r8d
  WCHAR v7; // cx
  int v8; // eax
  int v9; // ecx
  int v10; // r11d
  _QWORD *NamedLocaleHashNode; // rbx
  __int16 *v12; // r8
  int v13; // r10d
  LPCWSTR v14; // r9
  __int16 v15; // dx
  __int16 v16; // cx
  const wchar_t *v17; // r9
  LPCWSTR v18; // r8
  __int16 v19; // cx
  __int16 v20; // dx
  LCID result; // eax
  HANDLE *CurrentNlsCache; // rax
  LCID v23; // ecx

  if ( (dwFlags & 0xF7FFFFFF) != 0 )
    goto LABEL_52;
  if ( !lpName )
  {
    NamedLocaleHashNode = GetCurrentNlsCache()[2];
    goto LABEL_44;
  }
  if ( !*lpName )
  {
    NamedLocaleHashNode = (_QWORD *)gpInvLocHashN;
LABEL_51:
    if ( NamedLocaleHashNode )
      goto LABEL_45;
LABEL_52:
    SetLastError_0(0x57u);
    return 0;
  }
  v4 = lpName;
  v5 = 12;
  v6 = 10;
  do
  {
    if ( !v6 )
      break;
    v7 = *v4;
    v8 = 2 * v5;
    if ( *v4 == 45 || v7 == 95 )
      v9 = v6;
    else
      v9 = v7 & 0xDF;
    ++v4;
    --v6;
    v5 = v9 ^ v8;
  }
  while ( *v4 );
  v10 = 85;
  NamedLocaleHashNode = (_QWORD *)*((_QWORD *)qword_18033A5A0 + (((_BYTE)v5 + BYTE1(v5)) & 0x7F));
  if ( NamedLocaleHashNode )
  {
    while ( 2 )
    {
      v12 = (__int16 *)NamedLocaleHashNode[1];
      v13 = 85;
      v14 = lpName;
      while ( 1 )
      {
        v15 = *v14;
        if ( !*v14 )
          break;
        v16 = *v12;
        if ( !*v12 )
          goto LABEL_25;
        if ( (unsigned __int16)(v15 - 65) <= 0x19u )
          v15 |= 0x20u;
        if ( (unsigned __int16)(v16 - 65) <= 0x19u )
          v16 |= 0x20u;
        if ( v15 == 95 )
          v15 = 45;
        if ( v16 == 95 )
          v16 = 45;
        if ( v15 != v16 )
          goto LABEL_25;
        --v13;
        ++v14;
        ++v12;
        if ( v13 <= 0 )
        {
          if ( *v14 )
            goto LABEL_25;
          break;
        }
      }
      if ( !*v12 )
        goto LABEL_44;
LABEL_25:
      NamedLocaleHashNode = (_QWORD *)NamedLocaleHashNode[12];
      if ( NamedLocaleHashNode )
        continue;
      break;
    }
  }
  v17 = L"!x-sys-default-locale";
  v18 = lpName;
  while ( 1 )
  {
    v19 = *v18;
    if ( !*v18 )
      break;
    v20 = *v17;
    if ( !*v17 )
      goto LABEL_44;
    if ( (unsigned __int16)(v19 - 65) <= 0x19u )
      v19 |= 0x20u;
    if ( (unsigned __int16)(v20 - 65) <= 0x19u )
      v20 |= 0x20u;
    if ( v19 == 95 )
      v19 = 45;
    if ( v20 == 95 )
      v20 = 45;
    if ( v19 != v20 )
      goto LABEL_44;
    --v10;
    ++v18;
    ++v17;
    if ( v10 <= 0 )
    {
      if ( *v18 )
        goto LABEL_44;
      break;
    }
  }
  if ( *v17 )
  {
LABEL_44:
    if ( NamedLocaleHashNode )
      goto LABEL_45;
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    NamedLocaleHashNode = (_QWORD *)FindNamedLocaleHashNode((__int16 *)lpName);
    if ( !NamedLocaleHashNode )
      NamedLocaleHashNode = MakeNamedLocaleHashNode((unsigned __int16 *)lpName, 0);
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    goto LABEL_51;
  }
  NamedLocaleHashNode = (_QWORD *)gpSysLocHashN;
  if ( !gpSysLocHashN )
  {
    SetupSystemLocaleHashNode(0);
    NamedLocaleHashNode = (_QWORD *)gpSysLocHashN;
    goto LABEL_44;
  }
LABEL_45:
  if ( (dwFlags & 0x8000000) == 0 )
    NamedLocaleHashNode = (_QWORD *)NamedLocaleHashNode[13];
  result = *(_DWORD *)NamedLocaleHashNode;
  if ( ((*(_DWORD *)NamedLocaleHashNode - 3072) & 0xFFFFFBFF) == 0 )
  {
    CurrentNlsCache = GetCurrentNlsCache();
    v23 = 4096;
    if ( NamedLocaleHashNode == CurrentNlsCache[2] )
      return 3072;
    return v23;
  }
  return result;
}
