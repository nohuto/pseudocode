/*
 * XREFs of Register_CreateSecureObject
 * Callers:
 *     Register_Create
 * Callees:
 *     __security_check_cookie
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall Register_CreateSecureObject(__int64 a1)
{
  __m128i *v1; // rdx
  __int64 v3; // rcx
  unsigned __int16 v4; // si
  __m128i v5; // xmm0
  bool v6; // si
  bool v7; // r14
  int v8; // edi
  char v10[8]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v11; // [rsp+38h] [rbp-48h]
  GUID v12[2]; // [rsp+40h] [rbp-40h] BYREF
  __int128 v13; // [rsp+60h] [rbp-20h]
  __int64 v14; // [rsp+70h] [rbp-10h]

  v1 = *(__m128i **)(a1 + 8);
  *(_QWORD *)v10 = 0LL;
  LODWORD(v11) = 0;
  v3 = v1[7].m128i_i64[0];
  v4 = _mm_srli_si128(v1[21], 8).m128i_u16[0];
  v5 = v1[21];
  v14 = 0LL;
  v6 = (v4 & 0x4000) == 0LL;
  v13 = 0LL;
  LODWORD(v13) = 7;
  memset(v12, 0, sizeof(v12));
  v7 = (_mm_srli_si128(v5, 8).m128i_u16[0] & 0x2000) == 0LL;
  *((_QWORD *)&v13 + 1) = v1[38].m128i_i64[1];
  BYTE2(v14) = v7;
  BYTE1(v14) = v6;
  LOBYTE(v14) = v1[21].m128i_i64[0] & 1;
  v8 = SecureChannel_SendRequestSynchronously(v3, v12, 56, (__int64)v10, 16);
  if ( v8 >= 0 )
  {
    if ( *(int *)v10 >= 0 )
    {
      *(_QWORD *)(a1 + 128) = v11;
      *(_BYTE *)(a1 + 136) = v6;
      *(_BYTE *)(a1 + 137) = v7;
    }
    else
    {
      v8 = *(_DWORD *)v10;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
          2u,
          6u,
          0x56u,
          (LPGUID)&WPP_151a45d93a00301ce2e6d4a9bda24339_Traceguids,
          *(_DWORD *)v10);
      }
    }
  }
  return (unsigned int)v8;
}
