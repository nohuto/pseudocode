/*
 * XREFs of TcpInitializeTemplates @ 0x1C00C0BC8
 * Callers:
 *     TcpInitializeNsiObject @ 0x1C00C0CE4 (TcpInitializeNsiObject.c)
 *     TcpSetAllTemplateParameters @ 0x1C01432E0 (TcpSetAllTemplateParameters.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     TcpUpdateTemplateParameters @ 0x1C0143860 (TcpUpdateTemplateParameters.c)
 *     TcpValidateTemplateParameters @ 0x1C0143A8C (TcpValidateTemplateParameters.c)
 */

__int64 __fastcall TcpInitializeTemplates(char a1)
{
  int v1; // ebx
  unsigned __int64 v3; // rdi
  __int64 result; // rax
  int v5; // [rsp+60h] [rbp-38h] BYREF
  __m128i si128; // [rsp+68h] [rbp-30h] BYREF
  int v7; // [rsp+78h] [rbp-20h]

  v7 = 0;
  v1 = 0;
  si128 = 0LL;
  v3 = 0LL;
  do
  {
    result = *(unsigned int *)((char *)&unk_1C021C9D0 + v3);
    *(_OWORD *)((char *)&TcpTemplates + v3) = *(_OWORD *)((char *)&TcpTemplateDefaultValues + v3);
    *(_DWORD *)&word_1C0221584[v3 / 2 + 6] = result;
    if ( a1 )
    {
      si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
      v5 = v1;
      v7 = _mm_cvtsi128_si32(si128);
      result = NsiGetAllParameters(0LL, qword_1C02210E8, 26LL, &v5, 4, &si128, 20, 0LL, 0, 0LL, 0);
      if ( (int)result >= 0 )
      {
        result = TcpValidateTemplateParameters(&si128);
        if ( (int)result >= 0 )
          result = TcpUpdateTemplateParameters((unsigned int)v1, &si128);
      }
    }
    ++v1;
    v3 += 20LL;
  }
  while ( v1 < 5 );
  return result;
}
