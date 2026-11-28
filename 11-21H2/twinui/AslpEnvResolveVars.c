/*
 * XREFs of AslpEnvResolveVars @ 0x180067168
 * Callers:
 *     AslEnvExpandStrings2 @ 0x180066D64 (AslEnvExpandStrings2.c)
 * Callees:
 *     RtlStringCchCopyW @ 0x180068784 (RtlStringCchCopyW.c)
 *     AslLogCallPrintf @ 0x1804246C0 (AslLogCallPrintf.c)
 *     RtlStringCchCatW @ 0x180424930 (RtlStringCchCatW.c)
 */

__int64 __fastcall AslpEnvResolveVars(
        const wchar_t *a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        unsigned __int16 a5,
        unsigned __int16 a6,
        unsigned int *a7)
{
  int v7; // ebx
  __int64 v8; // r12
  int v9; // r15d
  unsigned int v10; // esi
  unsigned __int64 i; // r14
  unsigned int v13; // eax
  unsigned int v14; // ebx
  unsigned __int16 v16; // cx
  unsigned __int64 j; // rdi
  unsigned __int16 v18; // ax
  int v19; // eax
  __int64 v20; // r11
  __int64 v21; // r11
  const char *v22; // r9
  int v23; // r8d
  __int64 v24; // [rsp+20h] [rbp-48h]
  __int64 v25; // [rsp+28h] [rbp-40h]
  const wchar_t *v26; // [rsp+70h] [rbp+8h]

  v26 = a1;
  v7 = 0;
  v8 = a4;
  v9 = 0;
  v10 = 0;
  for ( i = 0LL; i < 4; ++i )
  {
    if ( v7 )
      goto LABEL_11;
    v13 = dword_18054D290[6 * i];
    if ( a2 > v13 )
    {
      if ( _wcsnicmp(a1, off_18054D280[3 * i], v13) )
      {
LABEL_5:
        a1 = v26;
        continue;
      }
      v10 = a2 + dword_18054D294[6 * i] - dword_18054D290[6 * i];
      if ( v10 > (unsigned int)v8 )
      {
        v14 = -1073741789;
        goto LABEL_36;
      }
      if ( i )
      {
        if ( v9 )
        {
LABEL_28:
          v7 = 1;
          goto LABEL_5;
        }
      }
      else
      {
        v16 = a5;
        for ( j = 0LL; j < 16; j += 2LL )
        {
          v18 = a6;
          if ( *(_WORD *)((char *)&unk_18054E630 + j * 8) == v16 && *(_WORD *)((char *)&unk_18054E632 + j * 8) == a6 )
          {
            v19 = RtlStringCchCopyW(a3, v8, L"%systemroot%");
            v14 = v19;
            if ( v19 < 0 )
            {
              v23 = 940;
              goto LABEL_32;
            }
            v19 = RtlStringCchCatW(v20, v8, (&off_18054E638)[j]);
            v14 = v19;
            if ( v19 < 0 )
            {
              v22 = "RtlStringCchCatW failed [%x]";
              v23 = 946;
              goto LABEL_33;
            }
            v19 = RtlStringCchCatW(a3, v8, &v26[dword_18054D290[0]]);
            v14 = v19;
            if ( v19 < 0 )
            {
              v22 = "RtlStringCchCatW failed [%x]";
              v23 = 952;
              goto LABEL_33;
            }
            v16 = a5;
            v18 = a6;
            v9 = 1;
          }
        }
        if ( v9 )
          goto LABEL_28;
        LODWORD(v25) = v18;
        LODWORD(v24) = v16;
        AslLogCallPrintf(
          1,
          (unsigned int)"AslpEnvResolveVars",
          963,
          (unsigned int)"Invalid combination of Host/Current processor architectures passed to AslpEnvResolveVars Host: %x4 Current: %x4",
          v24,
          v25);
      }
      v19 = RtlStringCchCopyW(a3, v8, (&off_18054D288)[3 * i]);
      v14 = v19;
      if ( v19 < 0 )
      {
        v23 = 980;
LABEL_32:
        v22 = "RtlStringCchCopyW failed [%x]";
        goto LABEL_33;
      }
      v19 = RtlStringCchCatW(v21, v8, &v26[dword_18054D290[6 * i]]);
      v14 = v19;
      if ( v19 < 0 )
      {
        v22 = "RtlStringCchCatW failed [%x]";
        v23 = 986;
LABEL_33:
        LODWORD(v24) = v19;
        AslLogCallPrintf(1, (unsigned int)"AslpEnvResolveVars", v23, (_DWORD)v22, v24);
        return v14;
      }
      goto LABEL_28;
    }
  }
  if ( !v7 )
  {
    v10 = a2;
    if ( a2 > (unsigned int)v8 )
    {
      v14 = -1073741789;
      *a7 = a2;
      return v14;
    }
    v19 = RtlStringCchCopyW(a3, v8, a1);
    v14 = v19;
    if ( v19 < 0 )
    {
      v23 = 1018;
      goto LABEL_32;
    }
  }
LABEL_11:
  v14 = 0;
LABEL_36:
  *a7 = v10;
  return v14;
}
