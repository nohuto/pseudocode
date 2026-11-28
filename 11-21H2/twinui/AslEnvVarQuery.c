/*
 * XREFs of AslEnvVarQuery @ 0x180066FFC
 * Callers:
 *     AslEnvExpandStrings @ 0x180066E88 (AslEnvExpandStrings.c)
 * Callees:
 *     RtlDownlevelGetNtSystemRoot @ 0x1800258F4 (RtlDownlevelGetNtSystemRoot.c)
 *     memcpy_0 @ 0x1800AADBF (memcpy_0.c)
 */

__int64 __fastcall AslEnvVarQuery(
        WCHAR *a1,
        const wchar_t *a2,
        unsigned __int64 a3,
        _WORD *a4,
        unsigned __int64 a5,
        unsigned __int64 *a6)
{
  WCHAR *v6; // rbp
  unsigned int v7; // edi
  WCHAR *v11; // r13
  WCHAR *v12; // r15
  WCHAR v13; // bx
  int v14; // r8d
  WCHAR *v15; // rdx
  __int64 v16; // rcx
  _BYTE *v17; // rdx
  unsigned __int64 v18; // rsi
  _WORD *NtSystemRoot; // rax
  unsigned __int64 v21; // rbx
  size_t v22; // rbx

  v6 = (WCHAR *)&a2[a3];
  v7 = 0;
  if ( a3 < 0xA || _wcsnicmp(a2, L"systemroot", 0xAuLL) )
  {
    if ( a1 )
    {
      while ( 1 )
      {
        if ( !*a1 )
          return (unsigned int)-1073741568;
        v11 = a1;
        v12 = (WCHAR *)a2;
        if ( a2 < (const wchar_t *)v6 )
          break;
LABEL_9:
        if ( v12 != v6 || *a1 != 61 )
          goto LABEL_18;
        v14 = 1;
LABEL_12:
        v15 = a1;
        if ( *a1 )
        {
          v16 = 0LL;
          do
          {
            if ( (__int64)(v16 & 0xFFFFFFFFFFFFFFFEuLL) >= 65534 )
              break;
            ++a1;
            v16 += 2LL;
          }
          while ( *a1 );
        }
        if ( v14 )
        {
          v17 = v15 + 1;
          v18 = ((char *)a1 - v17) >> 1;
          if ( v18 >= a5 )
          {
            if ( a4 && a5 )
              *a4 = 0;
            v7 = -1073741789;
            ++v18;
          }
          else
          {
            memcpy_0(a4, v17, 2 * v18);
            a4[v18] = 0;
          }
          *a6 = v18;
          return v7;
        }
LABEL_17:
        ++a1;
      }
      while ( *a1 )
      {
        v13 = RtlUpcaseUnicodeChar(*a1);
        if ( v13 == RtlUpcaseUnicodeChar(*v12) )
        {
          ++a1;
          if ( ++v12 < v6 )
            continue;
        }
        goto LABEL_9;
      }
LABEL_18:
      v14 = 0;
      while ( *a1 )
      {
        if ( *a1 == 61 && a1 != v11 )
          goto LABEL_12;
        ++a1;
      }
      goto LABEL_17;
    }
    return (unsigned int)-1073741568;
  }
  else
  {
    NtSystemRoot = (_WORD *)RtlDownlevelGetNtSystemRoot();
    v21 = -1LL;
    do
      ++v21;
    while ( NtSystemRoot[v21] );
    if ( v21 < a5 )
    {
      *a6 = v21;
      v22 = v21;
      memcpy_0(a4, NtSystemRoot, v22 * 2);
      a4[v22] = 0;
    }
    else
    {
      if ( a4 && a5 )
        *a4 = 0;
      v7 = -1073741789;
      *a6 = v21 + 1;
    }
  }
  return v7;
}
