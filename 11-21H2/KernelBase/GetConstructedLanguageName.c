/*
 * XREFs of GetConstructedLanguageName @ 0x180103CA4
 * Callers:
 *     GetLocaleInfoHelper @ 0x18004E6C0 (GetLocaleInfoHelper.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800350DC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     GetNamedLocaleHashNode @ 0x180051CF0 (GetNamedLocaleHashNode.c)
 *     GetStringTableEntry @ 0x18008EC30 (GetStringTableEntry.c)
 *     StringCchCatExW @ 0x1801068A8 (StringCchCatExW.c)
 */

__int64 __fastcall GetConstructedLanguageName(unsigned __int16 *a1, __int64 a2, HANDLE NamedLocaleHashNode, int a4)
{
  __int64 v6; // r14
  __int64 v7; // rdx
  unsigned __int16 *v8; // rax
  __int64 v9; // r8
  signed int v10; // ecx
  unsigned __int16 *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  char *v14; // r9
  unsigned __int16 v15; // r8
  unsigned __int16 *v16; // rax
  __int64 v17; // rbx
  __int64 v18; // rdx
  unsigned __int16 *v19; // rax
  __int64 v20; // r8
  unsigned __int16 *v21; // rcx
  __int64 v22; // rdx
  char *v23; // r8
  unsigned __int16 v24; // ax
  unsigned __int16 *v25; // rax
  const wchar_t *v26; // r8
  size_t *v28; // [rsp+20h] [rbp-28h]
  DWORD v29; // [rsp+28h] [rbp-20h]
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+50h] [rbp+8h] BYREF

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
    if ( v18 )
    {
      v21 = &a1[v20];
      v22 = 86 - v20;
      if ( v20 != 86 )
      {
        v23 = (char *)((char *)L" (" - (char *)v21);
        do
        {
          if ( !v6 )
            break;
          v24 = *(unsigned __int16 *)((char *)v21 + (_QWORD)v23);
          if ( !v24 )
            break;
          *v21 = v24;
          --v6;
          ++v21;
          --v22;
        }
        while ( v22 );
      }
      v25 = v21 - 1;
      if ( v22 )
        v25 = v21;
      *v25 = 0;
      if ( v22 )
      {
        if ( (*((_BYTE *)NamedLocaleHashNode + 76) & 0x10) == 0 )
          NamedLocaleHashNode = GetNamedLocaleHashNode(*((__int16 **)NamedLocaleHashNode + 3), 0);
        if ( NamedLocaleHashNode
          && (int)StringCchCatW(a1, 86LL, *((char **)NamedLocaleHashNode + 2)) >= 0
          && StringCchCatExW(a1, 0x56uLL, v26, &ppszDestEnd, v28, v29) >= 0 )
        {
          return (unsigned int)(ppszDestEnd - a1);
        }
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
