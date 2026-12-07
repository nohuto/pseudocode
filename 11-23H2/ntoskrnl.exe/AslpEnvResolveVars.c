/*
 * XREFs of AslpEnvResolveVars
 * Callers:
 *     AslEnvExpandStrings2
 * Callees:
 *     _wcsnicmp
 *     AslLogCallPrintf
 *     RtlStringCchCatW
 *     RtlStringCchCopyW
 */

__int64 __fastcall AslpEnvResolveVars(
        NTSTRSAFE_PCWSTR pszSrc,
        unsigned int a2,
        wchar_t *a3,
        unsigned int a4,
        unsigned __int16 a5,
        unsigned __int16 a6,
        unsigned int *a7)
{
  size_t v7; // r13
  int v9; // ebx
  int v10; // esi
  unsigned int v11; // ebp
  unsigned __int64 v12; // r12
  const wchar_t *v14; // r9
  unsigned int v15; // eax
  __int64 v16; // rbx
  unsigned __int16 v17; // cx
  unsigned __int64 i; // rdi
  unsigned __int16 v19; // ax
  size_t v20; // rdx
  wchar_t *v21; // rcx
  wchar_t v22; // ax
  wchar_t *v23; // rax
  NTSTATUS v24; // eax
  unsigned int v25; // ebx
  const char *v26; // r9
  __int64 v27; // r8
  __int64 v29; // [rsp+20h] [rbp-48h]

  v7 = a4;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0LL;
  v14 = pszSrc;
  do
  {
    if ( v9 )
    {
      goto LABEL_46;
    }
    v15 = dword_140C095A0[6 * v12];
    if ( a2 > v15 )
    {
      if ( wcsnicmp(v14, off_140C09590[3 * v12], v15) )
      {
LABEL_30:
        v14 = pszSrc;
        goto LABEL_31;
      }
      v16 = 3 * v12;
      v11 = a2 + dword_140C095A4[6 * v12] - dword_140C095A0[6 * v12];
      if ( v11 > (unsigned int)v7 )
      {
        v25 = -1073741789;
        goto LABEL_47;
      }
      if ( v12 )
      {
        if ( v10 )
        {
LABEL_29:
          v9 = 1;
          goto LABEL_30;
        }
      }
      else
      {
        v17 = a5;
        for ( i = 0LL; i < 16; i += 2LL )
        {
          v19 = a6;
          if ( *(_WORD *)((char *)&unk_140C09510 + i * 8) == v17 && *(_WORD *)((char *)&unk_140C09512 + i * 8) == a6 )
          {
            if ( v7 - 1 > 0x7FFFFFFE )
            {
              v24 = STATUS_INVALID_PARAMETER;
              if ( (_DWORD)v7 )
              {
                *a3 = 0;
                v25 = -1073741811;
LABEL_38:
                v27 = 954LL;
                goto LABEL_39;
              }
            }
            else
            {
              v20 = v7;
              v21 = a3;
              do
              {
                if ( !(2147483646 - v7 + v20) )
                {
                  break;
                }
                v22 = *(wchar_t *)((char *)v21 + (char *)L"%systemroot%" - (char *)a3);
                if ( !v22 )
                {
                  break;
                }
                *v21++ = v22;
                --v20;
              }
              while ( v20 );
              v23 = v21 - 1;
              if ( v20 )
              {
                v23 = v21;
              }
              *v23 = 0;
              v24 = v20 != 0 ? 0 : 0x80000005;
            }
            v25 = v24;
            if ( v24 < 0 )
            {
              goto LABEL_38;
            }
            v24 = RtlStringCchCatW(a3, v7, (&off_140C09518)[i]);
            v25 = v24;
            if ( v24 < 0 )
            {
              v26 = "RtlStringCchCatW failed [%x]";
              v27 = 960LL;
              goto LABEL_40;
            }
            v24 = RtlStringCchCatW(a3, v7, &pszSrc[dword_140C095A0[0]]);
            v25 = v24;
            if ( v24 < 0 )
            {
              v26 = "RtlStringCchCatW failed [%x]";
              v27 = 966LL;
              goto LABEL_40;
            }
            v17 = a5;
            v10 = 1;
            v19 = a6;
          }
        }
        if ( v10 )
        {
          goto LABEL_29;
        }
        AslLogCallPrintf(
          1LL,
          (__int64)"AslpEnvResolveVars",
          977LL,
          (__int64)"Invalid combination of Host/Current processor architectures passed to AslpEnvResolveVars Host: %x4 Current: %x4",
          v17,
          v19);
        v16 = 0LL;
      }
      v24 = RtlStringCchCopyW(a3, v7, (&off_140C09598)[v16]);
      v25 = v24;
      if ( v24 < 0 )
      {
        v27 = 994LL;
        goto LABEL_39;
      }
      v24 = RtlStringCchCatW(a3, v7, &pszSrc[dword_140C095A0[6 * v12]]);
      v25 = v24;
      if ( v24 < 0 )
      {
        v26 = "RtlStringCchCatW failed [%x]";
        v27 = 1000LL;
        goto LABEL_40;
      }
      goto LABEL_29;
    }
LABEL_31:
    ++v12;
  }
  while ( v12 < 4 );
  if ( !v9 )
  {
    v11 = a2;
    if ( a2 > (unsigned int)v7 )
    {
      v25 = -1073741789;
      *a7 = a2;
      return v25;
    }
    v24 = RtlStringCchCopyW(a3, v7, v14);
    v25 = v24;
    if ( v24 < 0 )
    {
      v27 = 1032LL;
LABEL_39:
      v26 = "RtlStringCchCopyW failed [%x]";
LABEL_40:
      LODWORD(v29) = v24;
      AslLogCallPrintf(1LL, (__int64)"AslpEnvResolveVars", v27, (__int64)v26, v29);
      return v25;
    }
  }
LABEL_46:
  v25 = 0;
LABEL_47:
  *a7 = v11;
  return v25;
}
