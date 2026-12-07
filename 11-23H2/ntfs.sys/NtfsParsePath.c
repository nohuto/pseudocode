/*
 * XREFs of NtfsParsePath
 * Callers:
 *     NtfsParseNameForCreate
 * Callees:
 *     NtfsParseName
 */

__int64 __fastcall NtfsParsePath(__m128i *a1, char a2, __int64 a3, __int64 a4, PUNICODE_STRING RemainingName)
{
  unsigned int v5; // ebx
  __m128i v7; // xmm1
  __int16 v8; // ax
  char v10; // r15
  _WORD *v11; // xmm0_8
  unsigned __int16 v12; // r8
  UNICODE_STRING *v13; // r14
  USHORT Length; // r12
  __int64 v15; // rdx
  int v16; // eax
  __int16 v18; // ax
  PUNICODE_STRING v19; // rcx
  UNICODE_STRING FirstName; // [rsp+20h] [rbp-20h] BYREF
  UNICODE_STRING Path; // [rsp+30h] [rbp-10h] BYREF
  char v22; // [rsp+78h] [rbp+38h] BYREF

  v22 = a2;
  v5 = 0;
  FirstName = 0LL;
  *(_DWORD *)a4 = 0;
  v7 = *a1;
  v22 = 0;
  v8 = 2;
  v10 = 1;
  v11 = (_WORD *)_mm_srli_si128(v7, 8).m128i_u64[0];
  *(_QWORD *)(a3 + 8) = v11;
  if ( *v11 != 92 )
  {
    v8 = 0;
  }
  *(_WORD *)a3 = v8;
  *(_WORD *)(a3 + 2) = v8;
  v12 = _mm_cvtsi128_si32(v7);
  if ( v8 == v12 )
  {
    v19 = RemainingName;
    RemainingName->Length = 0;
    v19->Buffer = &v11[(unsigned __int64)v12 >> 1];
    return 0LL;
  }
  else
  {
    v13 = RemainingName;
    while ( 1 )
    {
      Path = (UNICODE_STRING)v7;
      FsRtlDissectName(&Path, &FirstName, v13);
      Length = v13->Length;
      Path = FirstName;
      if ( !NtfsParseName(&Path.Length, v15, &v22, a4) )
      {
        return 3 - (unsigned int)(v22 != 0);
      }
      v16 = *(_DWORD *)a4;
      if ( *(_DWORD *)a4 != 1 )
      {
        break;
      }
      if ( *(_WORD *)(a4 + 8) == *(_WORD *)(a4 + 10) )
      {
        v18 = FirstName.Length + *(_WORD *)a3;
        if ( v10 )
        {
          v10 = 0;
        }
        else
        {
          v18 += 2;
        }
        *(_WORD *)a3 = v18;
        *(_WORD *)(a3 + 2) = v18;
        v7 = *(__m128i *)v13;
        if ( Length )
        {
          continue;
        }
      }
      LOBYTE(v5) = *(_WORD *)(a4 + 8) != *(_WORD *)(a4 + 10);
      return v5;
    }
    if ( (v16 & 8) != 0 )
    {
      return 5;
    }
    else
    {
      return (v16 & 1) != 0 ? 1 : 4;
    }
  }
}
