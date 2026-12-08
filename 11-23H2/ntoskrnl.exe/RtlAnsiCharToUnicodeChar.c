/*
 * XREFs of RtlAnsiCharToUnicodeChar
 * Callers:
 *     _mbstrlen
 *     _safecrt_mbtowc
 *     toupper
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 *     RtlpIsUtf8Process
 *     RtlUTF8ToUnicodeN
 */

WCHAR RtlAnsiCharToUnicodeChar(PUCHAR *SourceCharacter)
{
  int v2; // ebp
  _QWORD *CurrentServerSiloGlobals; // rax
  const CHAR *v4; // rbx
  ULONG UTF8StringByteCount; // esi
  char *v6; // rax
  WCHAR *p_UnicodeStringDestination; // r8
  ULONG v8; // r10d
  const CHAR *v9; // r9
  __m512 *v10; // rdx
  __int64 v11; // r9
  __int64 v12; // r8
  WCHAR *v13; // rdx
  __int64 v14; // rax
  UCHAR v16; // al
  __int64 v17; // r11
  __int64 v18; // rcx
  signed __int32 v19[8]; // [rsp+0h] [rbp-48h] BYREF
  WCHAR UnicodeStringDestination; // [rsp+50h] [rbp+8h] BYREF
  ULONG UnicodeStringActualByteCount; // [rsp+58h] [rbp+10h] BYREF

  UnicodeStringDestination = 32;
  v2 = 1;
  if ( RtlpIsUtf8Process(0LL) )
  {
    v4 = (const CHAR *)*SourceCharacter;
    v16 = **SourceCharacter;
    if ( v16 < 0xC0u )
    {
      goto LABEL_3;
    }
    if ( v16 >= 0xE0u )
    {
      if ( v16 >= 0xF0u )
      {
        UTF8StringByteCount = 1;
        if ( v16 < 0xF8u )
        {
          UTF8StringByteCount = 4;
        }
      }
      else
      {
        UTF8StringByteCount = 3;
      }
    }
    else
    {
      UTF8StringByteCount = 2;
    }
  }
  else
  {
    _InterlockedOr(v19, 0);
    CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
    v4 = (const CHAR *)*SourceCharacter;
    if ( !*(_WORD *)(CurrentServerSiloGlobals[151] + 2LL * **SourceCharacter) )
    {
LABEL_3:
      UTF8StringByteCount = 1;
      goto LABEL_4;
    }
    UTF8StringByteCount = 2;
  }
LABEL_4:
  if ( RtlpIsUtf8Process(0LL) )
  {
    v10 = &Utf8TableInfo;
    v8 = UTF8StringByteCount;
    p_UnicodeStringDestination = &UnicodeStringDestination;
    v9 = v4;
  }
  else
  {
    _InterlockedOr(v19, 0);
    v6 = (char *)PsGetCurrentServerSiloGlobals();
    p_UnicodeStringDestination = &UnicodeStringDestination;
    v8 = UTF8StringByteCount;
    v9 = v4;
    v10 = (__m512 *)(v6 + 1064);
    if ( v6 == (char *)-1064LL )
    {
LABEL_15:
      RtlUTF8ToUnicodeN(&UnicodeStringDestination, 2u, &UnicodeStringActualByteCount, v4, UTF8StringByteCount);
      goto LABEL_11;
    }
  }
  if ( LOWORD(v10->m512_f32[0]) == 0xFDE9 )
  {
    goto LABEL_15;
  }
  if ( LOWORD(v10->m512_f32[3]) )
  {
    v17 = *(_QWORD *)&v10->m512_f32[14];
    while ( v8 )
    {
      --v2;
      --v8;
      v18 = 2LL * *(unsigned __int8 *)v9;
      if ( *(_WORD *)(v18 + v17) )
      {
        if ( !v8 )
        {
          *p_UnicodeStringDestination = 0;
          break;
        }
        ++v9;
        --v8;
        *p_UnicodeStringDestination = *(_WORD *)(v17
                                               + 2
                                               * (*(unsigned __int8 *)v9
                                                + (unsigned __int64)*(unsigned __int16 *)(v18 + v17)));
      }
      else
      {
        *p_UnicodeStringDestination = *(_WORD *)(v18 + *(_QWORD *)&v10->m512_f32[8]);
      }
      ++p_UnicodeStringDestination;
      ++v9;
      if ( !v2 )
      {
        break;
      }
    }
  }
  else
  {
    v11 = *(_QWORD *)&v10->m512_f32[8];
    v12 = UTF8StringByteCount;
    v13 = &UnicodeStringDestination;
    if ( UTF8StringByteCount > 1 )
    {
      v12 = 1LL;
    }
    do
    {
      v14 = *(unsigned __int8 *)v4;
      ++v13;
      ++v4;
      *(v13 - 1) = *(_WORD *)(v11 + 2 * v14);
      --v12;
    }
    while ( v12 );
  }
LABEL_11:
  *SourceCharacter += UTF8StringByteCount;
  return UnicodeStringDestination;
}
