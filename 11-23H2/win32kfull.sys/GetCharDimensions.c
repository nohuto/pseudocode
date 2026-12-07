/*
 * XREFs of GetCharDimensions
 * Callers:
 *     ?UserReinitializeStockFonts@@YAXKH@Z
 *     CreateScaledFont
 *     FinalUserInit
 *     ValidateExternalLogFont
 *     xxxSetNCFonts
 * Callees:
 *     ??0EUDCCountRegion@@QEAA@AEAUSESSION_GLOBALS@Full@Gre@@@Z
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?GrepGetTextMetricsW@@YAHPEAUHDC__@@PEAU_TMW_INTERNAL@@W4EntryPoint@RFONTOBJ@@@Z
 *     GetDPIServerInfo
 *     GreGetTextExtentW
 *     GreTextInitialized
 *     memset_0
 */

__int64 __fastcall GetCharDimensions(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v6; // r14d
  __int64 v7; // rcx
  __int64 v8; // rax
  int TextMetricsW; // ebx
  __int128 v10; // xmm2
  __m128i v11; // xmm1
  __int64 v12; // xmm0_8
  __int128 v13; // xmm3
  int v14; // ecx
  unsigned int v15; // ebx
  __int64 DPIServerInfo; // rax
  __int128 v18; // [rsp+38h] [rbp-49h] BYREF
  __m128i v19; // [rsp+48h] [rbp-39h]
  __int64 v20; // [rsp+68h] [rbp-19h]
  __int128 v21; // [rsp+78h] [rbp-9h] BYREF
  __m128i v22; // [rsp+88h] [rbp+7h]
  __int128 v23; // [rsp+98h] [rbp+17h]
  __int64 v24; // [rsp+A8h] [rbp+27h]
  int v25; // [rsp+B0h] [rbp+2Fh]
  struct tagSIZE v26; // [rsp+F0h] [rbp+6Fh] BYREF

  v6 = GreTextInitialized(a1);
  if ( !v6 )
  {
    goto LABEL_12;
  }
  memset_0(&v21, 0, 0x44uLL);
  v8 = SGDGetSessionState(v7);
  EUDCCountRegion::EUDCCountRegion((EUDCCountRegion *)&v18, *(struct Gre::Full::SESSION_GLOBALS **)(v8 + 32));
  TextMetricsW = GrepGetTextMetricsW(a1, (struct _TMW_INTERNAL *)&v21, 1027);
  EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)&v18);
  v10 = v21;
  v11 = v22;
  v12 = v24;
  v13 = v23;
  v14 = v25;
  v20 = v24;
  v18 = v21;
  v19 = v22;
  if ( TextMetricsW )
  {
    v15 = v19.m128i_u32[1];
  }
  else
  {
LABEL_12:
    DPIServerInfo = GetDPIServerInfo();
    v14 = *(_DWORD *)(DPIServerInfo + 96);
    v10 = *(_OWORD *)(DPIServerInfo + 40);
    v12 = *(_QWORD *)(DPIServerInfo + 88);
    v13 = *(_OWORD *)(DPIServerInfo + 72);
    v19 = *(__m128i *)(DPIServerInfo + 56);
    v20 = v12;
    v15 = _mm_cvtsi128_si32(_mm_srli_si128(v19, 4));
    v18 = v10;
    if ( !v19.m128i_i32[1] )
    {
      v15 = 8;
    }
    v19.m128i_i32[1] = v15;
    v11 = v19;
  }
  if ( a2 )
  {
    *(_OWORD *)a2 = v10;
    *(__m128i *)(a2 + 16) = v11;
    *(_OWORD *)(a2 + 32) = v13;
    *(_QWORD *)(a2 + 48) = v12;
    *(_DWORD *)(a2 + 56) = v14;
  }
  if ( a3 )
  {
    *a3 = v18;
  }
  if ( v6
    && (v20 & 0x100000000000000LL) != 0
    && (v26 = 0LL,
        (unsigned int)GreGetTextExtentW(a1, L"abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ", 0x34u, &v26)) )
  {
    return (unsigned int)((int)(((int)((unsigned __int64)(1321528399LL * v26.cx) >> 32) >> 3)
                              + 1
                              + ((unsigned int)((unsigned __int64)(1321528399LL * v26.cx) >> 32) >> 31))
                        / 2);
  }
  else
  {
    return v15;
  }
}
