/*
 * XREFs of AslpEnvResolveVars
 * Callers:
 *     AslEnvExpandStrings2
 * Callees:
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     AslLogCallPrintf
 *     RtlStringCchCatW
 */

__int64 __fastcall AslpEnvResolveVars(
        unsigned __int16 *a1,
        unsigned int a2,
        unsigned __int16 *a3,
        unsigned int a4,
        unsigned __int16 a5,
        unsigned __int16 a6,
        unsigned int *a7)
{
  int v7; // ebx
  __int64 v8; // r13
  int v9; // r15d
  unsigned int v10; // esi
  unsigned __int64 v12; // r14
  const wchar_t *v14; // r9
  unsigned int v15; // ecx
  __int64 v16; // r11
  unsigned __int16 v17; // cx
  unsigned __int64 i; // rdi
  unsigned __int16 v19; // ax
  int v20; // eax
  unsigned int v21; // ebx
  __int64 v22; // r11
  const char *v23; // r9
  __int64 v24; // r8
  __int64 v26; // [rsp+20h] [rbp-48h]

  v7 = 0;
  v8 = a4;
  v9 = 0;
  v10 = 0;
  v12 = 0LL;
  v14 = a1;
  do
  {
    if ( v7 )
    {
      goto LABEL_36;
    }
    v15 = dword_1800DB500[6 * v12];
    if ( a2 > v15 )
    {
      if ( _wcsnicmp(v14, off_1800DB4F0[3 * v12], v15) )
      {
LABEL_21:
        v14 = a1;
        goto LABEL_22;
      }
      v16 = 3 * v12;
      v10 = a2 + dword_1800DB504[6 * v12] - dword_1800DB500[6 * v12];
      if ( v10 > (unsigned int)v8 )
      {
        v21 = -1073741789;
        goto LABEL_37;
      }
      if ( v12 )
      {
        if ( v9 )
        {
LABEL_20:
          v7 = 1;
          goto LABEL_21;
        }
      }
      else
      {
        v17 = a5;
        for ( i = 0LL; i < 16; i += 2LL )
        {
          v19 = a6;
          if ( *(_WORD *)((char *)&unk_1800DB470 + i * 8) == v17 && *(_WORD *)((char *)&unk_1800DB472 + i * 8) == a6 )
          {
            v20 = RtlStringCchCopyW(a3, v8, L"%systemroot%");
            v21 = v20;
            if ( v20 < 0 )
            {
              v24 = 959LL;
              goto LABEL_29;
            }
            v20 = RtlStringCchCatW(a3, v8, (__int64)(&off_1800DB478)[i]);
            v21 = v20;
            if ( v20 < 0 )
            {
              v23 = "RtlStringCchCatW failed [%x]";
              v24 = 965LL;
              goto LABEL_30;
            }
            v20 = RtlStringCchCatW(a3, v8, (__int64)&a1[dword_1800DB500[0]]);
            v21 = v20;
            if ( v20 < 0 )
            {
              v23 = "RtlStringCchCatW failed [%x]";
              v24 = 971LL;
              goto LABEL_30;
            }
            v17 = a5;
            v19 = a6;
            v9 = 1;
          }
        }
        if ( v9 )
        {
          goto LABEL_20;
        }
        AslLogCallPrintf(
          1LL,
          (__int64)"AslpEnvResolveVars",
          982LL,
          (__int64)"Invalid combination of Host/Current processor architectures passed to AslpEnvResolveVars Host: %x4 Current: %x4",
          v17,
          v19);
        v16 = 0LL;
      }
      v20 = RtlStringCchCopyW(a3, v8, (&off_1800DB4F8)[v16]);
      v21 = v20;
      if ( v20 < 0 )
      {
        v24 = 999LL;
        goto LABEL_29;
      }
      v20 = RtlStringCchCatW(a3, v8, (__int64)&a1[dword_1800DB500[2 * v22]]);
      v21 = v20;
      if ( v20 < 0 )
      {
        v23 = "RtlStringCchCatW failed [%x]";
        v24 = 1005LL;
        goto LABEL_30;
      }
      goto LABEL_20;
    }
LABEL_22:
    ++v12;
  }
  while ( v12 < 4 );
  if ( !v7 )
  {
    v10 = a2;
    if ( a2 > (unsigned int)v8 )
    {
      v21 = -1073741789;
      *a7 = a2;
      return v21;
    }
    v20 = RtlStringCchCopyW(a3, v8, v14);
    v21 = v20;
    if ( v20 < 0 )
    {
      v24 = 1037LL;
LABEL_29:
      v23 = "RtlStringCchCopyW failed [%x]";
LABEL_30:
      LODWORD(v26) = v20;
      AslLogCallPrintf(1LL, (__int64)"AslpEnvResolveVars", v24, (__int64)v23, v26);
      return v21;
    }
  }
LABEL_36:
  v21 = 0;
LABEL_37:
  *a7 = v10;
  return v21;
}
