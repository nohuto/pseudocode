/*
 * XREFs of RtlAppendPathElement
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     RtlMultiAppendUnicodeStringBuffer
 */

NTSTATUS RtlAppendPathElement(ULONG Flags, PRTL_UNICODE_STRING_BUFFER Buffer, PCUNICODE_STRING Source)
{
  __int128 v3; // xmm2
  __int16 v5; // bx
  char v6; // r9
  wchar_t v7; // r11
  wchar_t v8; // di
  __int16 v9; // si
  ULONG v10; // r10d
  __int16 v11; // dx
  UNICODE_STRING v12; // xmm1
  __int64 v13; // r8
  __int64 v14; // rax
  wchar_t *v15; // rcx
  wchar_t v16; // r8
  _WORD *v17; // xmm0_8
  unsigned __int16 v18; // r8
  __int16 v19; // r9
  wchar_t *v20; // rax
  const wchar_t *v21; // rax
  NTSTATUS result; // eax
  UNICODE_STRING v23; // [rsp+28h] [rbp-39h]
  UNICODE_STRING v24; // [rsp+38h] [rbp-29h]
  __int128 v25; // [rsp+48h] [rbp-19h]
  UNICODE_STRING Sourcea; // [rsp+58h] [rbp-9h] BYREF
  UNICODE_STRING v27; // [rsp+68h] [rbp+7h]
  __int128 v28; // [rsp+78h] [rbp+17h]
  int v29; // [rsp+88h] [rbp+27h] BYREF
  __int16 v30; // [rsp+8Ch] [rbp+2Bh]
  __int16 v31; // [rsp+8Eh] [rbp+2Dh] BYREF

  v3 = RtlpEmptyString;
  v29 = 0;
  v5 = 0;
  v31 = 0;
  v6 = Flags;
  v30 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  v24 = (UNICODE_STRING)RtlpEmptyString;
  *(_QWORD *)&v25 = RtlpEmptyString;
  if ( (Flags & 0xFFFFFFFC) == 0 && Buffer && Source )
  {
    v10 = Flags & 1;
    v11 = v10 != 0 ? 92 : 47;
    if ( !Source->Length )
    {
      return 0;
    }
    v12 = *Source;
    v23 = *Source;
    if ( Buffer->String.Length )
    {
      v13 = 0LL;
      v14 = 0LL;
      while ( (unsigned int)v14 < Buffer->String.Length >> 1 )
      {
        v15 = Buffer->String.Buffer;
        if ( v15[v13] == v11 || v15[v13] == 92 )
        {
          if ( (v6 & 2) != 0 )
          {
            v7 = v15[v14];
          }
          else
          {
            v7 = *v15;
          }
          LOWORD(v29) = v7;
          break;
        }
        v14 = (unsigned int)(v14 + 1);
        ++v13;
        if ( (unsigned int)v14 >= 3 )
        {
          break;
        }
      }
      v16 = Buffer->String.Buffer[((unsigned __int64)Buffer->String.Length >> 1) - 1];
      if ( v16 == v11 || v16 == 92 )
      {
        v8 = Buffer->String.Buffer[((unsigned __int64)Buffer->String.Length >> 1) - 1];
        HIWORD(v29) = v8;
      }
    }
    v17 = (_WORD *)_mm_srli_si128((__m128i)v12, 8).m128i_u64[0];
    if ( *v17 == v11 || *v17 == 92 )
    {
      v9 = *v17;
      v30 = *v17;
    }
    v18 = _mm_cvtsi128_si32((__m128i)v12);
    v19 = v17[((unsigned __int64)v18 >> 1) - 1];
    if ( v19 == v11 || v19 == 92 )
    {
      v5 = v17[((unsigned __int64)v18 >> 1) - 1];
      v31 = v5;
    }
    if ( v8 )
    {
      if ( !v5 )
      {
        LOWORD(v25) = 2;
        v21 = (const wchar_t *)&v29 + 1;
        if ( v10 )
        {
          v21 = L"\\";
        }
        *((_QWORD *)&v25 + 1) = v21;
        v3 = v25;
      }
      if ( v9 )
      {
        v23.Buffer = v17 + 1;
        v23.MaximumLength -= 2;
        v23.Length = v18 - 2;
        v12 = v23;
      }
    }
    else if ( !v9 )
    {
      v24.Length = 2;
      v24.Buffer = (wchar_t *)L"\\";
      if ( !v10 )
      {
        if ( v5 )
        {
          v20 = (wchar_t *)&v31;
        }
        else
        {
          if ( !v7 )
          {
            goto LABEL_39;
          }
          v20 = (wchar_t *)&v29;
        }
        v24.Buffer = v20;
      }
    }
LABEL_39:
    Sourcea = v24;
    v27 = v12;
    v28 = v3;
    result = RtlMultiAppendUnicodeStringBuffer(Buffer, 3u, &Sourcea);
    if ( result < 0 )
    {
      return result;
    }
    return 0;
  }
  return STATUS_INVALID_PARAMETER;
}
