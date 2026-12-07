/*
 * XREFs of _RtlpMuiRegAddBaseLanguage
 * Callers:
 *     _RtlpMuiRegPopulateBaseLanguages
 * Callees:
 *     __security_check_cookie
 *     _RtlpMuiRegInitAnyLanguage
 *     RtlInitUnicodeString
 *     RtlpLangNameInMultiSzString
 *     RtlpMuiRegGetLanguageSpec
 *     RtlpMuiRegGetOrAddLangInfo
 */

__int64 __fastcall RtlpMuiRegAddBaseLanguage(__int64 a1, _WORD *a2, unsigned int a3, __int64 a4, wchar_t *String2)
{
  char v6; // r15
  wchar_t *v7; // rbx
  char v8; // si
  unsigned __int64 v9; // r12
  __int16 v10; // ax
  __int64 v11; // r9
  wchar_t *Buffer; // r8
  int v13; // esi
  int v14; // edi
  int LanguageSpec; // eax
  char v16; // r12
  __int16 v17; // r13
  __int64 v18; // rsi
  int v19; // ecx
  __int16 v20; // dx
  __int64 v21; // rdx
  __int64 v22; // rax
  __int16 v23; // dx
  __int64 v24; // r8
  _WORD *v25; // rcx
  char v27[4]; // [rsp+30h] [rbp-51h] BYREF
  __int16 v28[2]; // [rsp+34h] [rbp-4Dh] BYREF
  char v29; // [rsp+38h] [rbp-49h] BYREF
  char v30; // [rsp+39h] [rbp-48h]
  int v31; // [rsp+3Ch] [rbp-45h] BYREF
  __int64 v32; // [rsp+40h] [rbp-41h]
  int inited; // [rsp+48h] [rbp-39h]
  signed int v34; // [rsp+4Ch] [rbp-35h]
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-31h] BYREF
  _WORD *v36; // [rsp+60h] [rbp-21h]
  _WORD v37[2]; // [rsp+68h] [rbp-19h] BYREF
  __int16 v38; // [rsp+6Ch] [rbp-15h]
  __int16 v39; // [rsp+6Eh] [rbp-13h]
  __int16 v40; // [rsp+70h] [rbp-11h]
  _WORD v41[10]; // [rsp+74h] [rbp-Dh] BYREF

  v32 = a1;
  v34 = a3;
  v36 = a2;
  v27[0] = 0;
  if ( a1 && a2 && a4 && a3 <= 3 )
  {
    v6 = 1;
    v7 = (wchar_t *)(a4 + *(unsigned int *)(a4 + 8));
    if ( !*(_DWORD *)(a4 + 12) || !v7 || (v8 = 1, !*v7) )
    {
      v8 = 0;
    }
    v9 = (unsigned __int64)*(unsigned int *)(a4 + 16) >> 1;
    v10 = *(_WORD *)(a4 + 2 * v9 + 20);
    *(_WORD *)(a4 + 2 * v9 + 20) = 0;
    LOWORD(v31) = v10;
    RtlInitUnicodeString(&DestinationString, (PCWSTR)(a4 + 20));
    v28[0] = 0;
    if ( v8 )
    {
      Buffer = DestinationString.Buffer;
      v7[(unsigned __int64)*(unsigned int *)(a4 + 12) >> 1] = 0;
      inited = RtlpMuiRegInitAnyLanguage(v32, (__int64)v37, Buffer, 1026);
      v13 = inited;
      if ( inited < 0 )
      {
        return (unsigned int)v13;
      }
      v30 = 0;
      v37[0] ^= (*v36 ^ v37[0]) & 0x18;
      *(_WORD *)(a4 + 2 * v9 + 20) = v31;
      v14 = 0;
      if ( String2 && *String2 && RtlpLangNameInMultiSzString(v7, String2) )
      {
        LanguageSpec = RtlpMuiRegGetLanguageSpec(v32, String2, &v29, 0LL, (__int16 *)&v31);
        v16 = v29;
        v17 = v31;
        if ( LanguageSpec >= 0 )
        {
          v41[0] = v31;
          v30 = 1;
          v14 = 1;
          v40 = v40 & 0xFFFC | v29 & 3;
        }
      }
      else
      {
        v17 = 0;
        v16 = 0;
      }
      if ( v7 )
      {
        v18 = v32;
        v19 = 2 * v14;
        v31 = 2 * v14;
        *(_QWORD *)&DestinationString.Length = &v41[v14];
        do
        {
          if ( !*v7 || v19 >= 8 )
          {
            break;
          }
          if ( (int)RtlpMuiRegGetLanguageSpec(v18, v7, v27, 0LL, v28) < 0 || v30 && v16 == v27[0] && v17 == v28[0] )
          {
            v19 = v31;
          }
          else
          {
            ++v14;
            v19 = v31 + 2;
            v20 = ((v27[0] & 3) << v31) | v40 & ~(3 << v31);
            v31 += 2;
            v40 = v20;
            v21 = *(_QWORD *)&DestinationString.Length;
            **(_WORD **)&DestinationString.Length = v28[0];
            *(_QWORD *)&DestinationString.Length = v21 + 2;
          }
          v22 = -1LL;
          do
          {
            ++v22;
          }
          while ( v7[v22] );
          v7 += v22 + 1;
        }
        while ( v7 );
        v13 = inited;
      }
      if ( v14 < 0 )
      {
        v23 = v38;
        if ( v38 )
        {
LABEL_41:
          v24 = v34;
          v25 = v36;
          v36[4] = v36[4] & ~(3 << (2 * v34)) | ((v6 & 3) << (2 * v34));
          v25[v24 + 6] = v23;
          return (unsigned int)v13;
        }
        v23 = v39;
        if ( v39 > 0 )
        {
          v6 = 3;
          goto LABEL_41;
        }
        return (unsigned int)-1073741823;
      }
      v37[0] &= ~0x20u;
      v13 = RtlpMuiRegGetOrAddLangInfo((__int64 *)(v32 + 24), (__int64)v37, v28);
      if ( v13 < 0 )
      {
        return (unsigned int)v13;
      }
      v6 = 2;
    }
    else
    {
      v13 = RtlpMuiRegGetLanguageSpec(v32, DestinationString.Buffer, v27, v11, v28);
      if ( v13 < 0 )
      {
        return (unsigned int)v13;
      }
      v6 = v27[0];
    }
    v23 = v28[0];
    goto LABEL_41;
  }
  return 3221225485LL;
}
