/*
 * XREFs of TcpInitializeNsiObject
 * Callers:
 *     TcpInitializeAf
 * Callees:
 *     __security_check_cookie
 *     TcpDefaultGlobalParameters
 *     TcpInitializeDefaultTemplate
 *     TcpInitializeTemplates
 *     TcpUpdateGlobalExParameters
 *     TcpUpdateGlobalParameters
 *     TcpValidateGlobalExParameters
 *     TcpValidateGlobalParameters
 */

__int64 __fastcall TcpInitializeNsiObject(__int64 a1)
{
  ULONG MaximumProcessorCount; // eax
  PVOID Pool2; // rax
  char v4; // al
  int v5; // ecx
  bool v6; // zf
  __m128i si128; // xmm0
  __int64 v9; // [rsp+20h] [rbp-39h]
  __int64 v10; // [rsp+20h] [rbp-39h]
  __int64 v11; // [rsp+30h] [rbp-29h]
  __int64 v12; // [rsp+30h] [rbp-29h]
  __int64 v13; // [rsp+40h] [rbp-19h]
  __int64 v14; // [rsp+40h] [rbp-19h]
  __int64 v15; // [rsp+50h] [rbp-9h]
  __int64 v16; // [rsp+50h] [rbp-9h]
  __int16 v17; // [rsp+60h] [rbp+7h] BYREF
  __m128i v18; // [rsp+68h] [rbp+Fh] BYREF
  _OWORD v19[3]; // [rsp+78h] [rbp+1Fh] BYREF

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 192LL * MaximumProcessorCount, 'NpcT');
  *(_QWORD *)(a1 + 128) = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  *(_DWORD *)(a1 + 136) = 4;
  *(_DWORD *)(a1 + 144) = -1;
  *(_DWORD *)(a1 + 148) = -1;
  *(_DWORD *)(a1 + 140) = 5;
  *(_BYTE *)(a1 + 152) = 0;
  *(_BYTE *)(a1 + 224) = 0;
  if ( TcpGlobalDefaultTemplate == 5 )
  {
    TcpSupplementalRos = 0;
    if ( TcpipIsServerSKU )
    {
      v4 = 1;
      v5 = 7;
    }
    else
    {
      v4 = 0;
      v5 = 0;
    }
    TcpGlobalDefaultTemplate = v5;
    byte_1C02229D1 = v4;
    TcpInitializeTemplates(1);
    TcpInitializeDefaultTemplate();
  }
  v17 = *(_WORD *)(a1 + 24);
  TcpDefaultGlobalParameters(a1 + 156);
  LODWORD(v15) = 0;
  LODWORD(v13) = 0;
  LODWORD(v11) = 48;
  LODWORD(v9) = 2;
  v19[0] = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  v19[1] = v19[0];
  v19[2] = v19[0];
  if ( (int)NsiGetAllParameters(0LL, qword_1C02220A8, 0LL, (__int64)&v17, v9, (__int64)v19, v11, 0LL, v13, 0LL, v15) >= 0
    && TcpValidateGlobalParameters((__int64)v19) )
  {
    TcpUpdateGlobalParameters(a1, (__int64)v19);
  }
  v6 = TcpipIsServerSKU == 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  LODWORD(v16) = 0;
  *(_WORD *)(a1 + 208) = 1000;
  LODWORD(v14) = 0;
  *(_BYTE *)(a1 + 219) = v6;
  *(_BYTE *)(a1 + 212) = 0;
  *(_WORD *)(a1 + 216) = 256;
  *(_BYTE *)(a1 + 218) = 4;
  *(_WORD *)(a1 + 220) = 257;
  *(_BYTE *)(a1 + 222) = 1;
  LODWORD(v12) = 16;
  LODWORD(v10) = 2;
  v18 = si128;
  if ( (int)NsiGetAllParameters(0LL, qword_1C02220A8, 28LL, (__int64)&v17, v10, (__int64)&v18, v12, 0LL, v14, 0LL, v16) >= 0
    && TcpValidateGlobalExParameters((__int64)&v18) )
  {
    TcpUpdateGlobalExParameters(a1, (__int64)&v18, 1);
  }
  return 0LL;
}
