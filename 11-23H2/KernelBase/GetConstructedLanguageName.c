/*
 * XREFs of GetConstructedLanguageName @ 0x180136718
 * Callers:
 *     GetLocaleInfoHelper @ 0x180037450 (GetLocaleInfoHelper.c)
 * Callees:
 *     GetStringTableEntry @ 0x180011F70 (GetStringTableEntry.c)
 *     GetNamedLocaleHashNode @ 0x180032DA0 (GetNamedLocaleHashNode.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180043DAC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     StringCchCatExW @ 0x180139658 (StringCchCatExW.c)
 */

__int64 __fastcall GetConstructedLanguageName(unsigned __int16 *a1, __int64 a2, __int64 NamedLocaleHashNode, int a4)
{
  __int64 v6; // r14
  __int64 v7; // rdx
  unsigned __int16 *v8; // rax
  __int64 v9; // r8
  signed int v10; // ecx
  unsigned __int16 *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  char *v14; // r8
  unsigned __int16 v15; // r9
  unsigned __int16 *v16; // rax
  __int64 v17; // rbx
  __int64 v18; // rdx
  unsigned __int16 *v19; // rax
  __int64 v20; // r8
  signed int v21; // ecx
  unsigned __int16 *v22; // rdx
  __int64 v23; // rcx
  char *v24; // r8
  unsigned __int16 v25; // ax
  unsigned __int16 *v26; // rax
  const wchar_t *v27; // r8
  size_t *v29; // [rsp+20h] [rbp-38h]
  DWORD v30; // [rsp+28h] [rbp-30h]
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+60h] [rbp+8h] BYREF

  ppszDestEnd = a1;
  v6 = 2147483646LL;
  if ( a4 )
  {
    LODWORD(v17) = GetStringTableEntry(0x1000u, a1, 86, 1);
LABEL_17:
    v18 = 86LL;
    v19 = a1;
    do
    {
      if ( !*v19 )
        break;
      ++v19;
      --v18;
    }
    while ( v18 );
    v20 = (86 - v18) & -(__int64)(v18 != 0);
    v21 = v18 == 0 ? 0x80070057 : 0;
    if ( v18 )
    {
      v22 = &a1[v20];
      v23 = 86 - v20;
      if ( v20 != 86 )
      {
        v24 = (char *)((char *)L" (" - (char *)v22);
        do
        {
          if ( !v6 )
            break;
          v25 = *(unsigned __int16 *)((char *)v22 + (_QWORD)v24);
          if ( !v25 )
            break;
          *v22 = v25;
          --v6;
          ++v22;
          --v23;
        }
        while ( v23 );
      }
      v26 = v22 - 1;
      if ( v23 )
        v26 = v22;
      v21 = v23 == 0 ? 0x8007007A : 0;
      *v26 = 0;
    }
    if ( v21 >= 0 )
    {
      if ( (*(_BYTE *)(NamedLocaleHashNode + 76) & 0x10) == 0 )
        NamedLocaleHashNode = GetNamedLocaleHashNode(*(const wchar_t **)(NamedLocaleHashNode + 24), 0);
      if ( NamedLocaleHashNode
        && (int)StringCchCatW(a1, 86LL, *(char **)(NamedLocaleHashNode + 16)) >= 0
        && StringCchCatExW(a1, 0x56uLL, v27, &ppszDestEnd, v29, v30) >= 0 )
      {
        return (unsigned int)(ppszDestEnd - a1);
      }
    }
    return (unsigned int)v17;
  }
  v7 = 86LL;
  v8 = a1;
  do
  {
    if ( !*v8 )
      break;
    ++v8;
    --v7;
  }
  while ( v7 );
  v9 = (86 - v7) & -(__int64)(v7 != 0);
  v10 = v7 == 0 ? 0x80070057 : 0;
  if ( v7 )
  {
    v11 = &a1[v9];
    v12 = 86 - v9;
    if ( v9 != 86 )
    {
      v13 = 2147483646LL;
      v14 = (char *)((char *)L"Unknown Language" - (char *)v11);
      do
      {
        if ( !v13 )
          break;
        v15 = *(unsigned __int16 *)((char *)v11 + (_QWORD)v14);
        if ( !v15 )
          break;
        *v11 = v15;
        --v13;
        ++v11;
        --v12;
      }
      while ( v12 );
    }
    v16 = v11 - 1;
    if ( v12 )
      v16 = v11;
    v10 = v12 == 0 ? 0x8007007A : 0;
    *v16 = 0;
  }
  LODWORD(v17) = 0;
  if ( v10 >= 0 )
    goto LABEL_17;
  return (unsigned int)v17;
}
