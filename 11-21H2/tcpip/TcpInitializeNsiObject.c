/*
 * XREFs of TcpInitializeNsiObject @ 0x1C00B54D0
 * Callers:
 *     TcpInitializeAf @ 0x1C00B5750 (TcpInitializeAf.c)
 * Callees:
 *     TcpInitializeTemplates @ 0x1C00B53B4 (TcpInitializeTemplates.c)
 *     TcpDefaultGlobalParameters @ 0x1C00B56EC (TcpDefaultGlobalParameters.c)
 *     TcpInitializeDefaultTemplate @ 0x1C00B59A8 (TcpInitializeDefaultTemplate.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     TcpUpdateGlobalExParameters @ 0x1C0131A64 (TcpUpdateGlobalExParameters.c)
 *     TcpUpdateGlobalParameters @ 0x1C0131B5C (TcpUpdateGlobalParameters.c)
 *     TcpValidateGlobalExParameters @ 0x1C0131F04 (TcpValidateGlobalExParameters.c)
 *     TcpValidateGlobalParameters @ 0x1C0131F88 (TcpValidateGlobalParameters.c)
 */

__int64 __fastcall TcpInitializeNsiObject(__int64 a1)
{
  ULONG MaximumProcessorCount; // eax
  __int64 Pool2; // rax
  char v4; // al
  int v5; // ecx
  bool v6; // zf
  __m128i si128; // xmm0
  __int64 v9; // r8
  __int16 v10; // [rsp+60h] [rbp+7h] BYREF
  __m128i v11; // [rsp+68h] [rbp+Fh] BYREF
  _OWORD v12[3]; // [rsp+78h] [rbp+1Fh] BYREF

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  Pool2 = ExAllocatePool2(64LL, 192LL * MaximumProcessorCount, 1315988308LL);
  *(_QWORD *)(a1 + 128) = Pool2;
  if ( !Pool2 )
    return 3221225495LL;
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
    byte_1C0219360 = v4;
    TcpInitializeTemplates(1);
    TcpInitializeDefaultTemplate();
  }
  v10 = *(_WORD *)(a1 + 24);
  TcpDefaultGlobalParameters(a1 + 156);
  v12[0] = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  v12[1] = v12[0];
  v12[2] = v12[0];
  if ( (int)NsiGetAllParameters(0LL, qword_1C02189E8, 0LL, &v10, 2, v12, 48, 0LL, 0, 0LL, 0) >= 0
    && (unsigned __int8)TcpValidateGlobalParameters(v12) )
  {
    TcpUpdateGlobalParameters(a1, v12);
  }
  v6 = TcpipIsServerSKU == 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  *(_WORD *)(a1 + 208) = 1000;
  *(_BYTE *)(a1 + 219) = v6;
  *(_BYTE *)(a1 + 212) = 0;
  *(_WORD *)(a1 + 216) = 256;
  *(_BYTE *)(a1 + 218) = 4;
  *(_WORD *)(a1 + 220) = 257;
  *(_BYTE *)(a1 + 222) = 1;
  v11 = si128;
  if ( (int)NsiGetAllParameters(0LL, qword_1C02189E8, 28LL, &v10, 2, &v11, 16, 0LL, 0, 0LL, 0) >= 0 )
  {
    if ( (unsigned __int8)TcpValidateGlobalExParameters(&v11) )
    {
      LOBYTE(v9) = 1;
      TcpUpdateGlobalExParameters(a1, &v11, v9);
    }
  }
  return 0LL;
}
