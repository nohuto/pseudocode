/*
 * XREFs of FinishStockFontInit
 * Callers:
 *     ?AddInitialFonts@UmfdHostLifeTimeManager@@SA_NXZ
 *     FinishStockFontReinit
 * Callees:
 *     ??0LFONTOBJ@@QEAA@PEAUHLFONT__@@PEAVPDEVOBJ@@@Z
 *     ?bSetStockFont@@YAHPEAXHH@Z
 *     ?FinishStockFontInitInternal@@YAXPEBGH@Z
 *     ?IsCurrentProcessUmfdHost@UmfdHostLifeTimeManager@@SA_NXZ
 *     ?IsCurrentThreadAddInitialFontsThread@UmfdHostLifeTimeManager@@SA_NXZ
 *     ?vInitEmergencyStockFont@@YAXPEBG@Z
 *     GreCreateFontIndirectW
 */

char __fastcall FinishStockFontInit(__int64 c)
{
  unsigned int v1; // esi
  Gre::Base *v2; // rcx
  __int64 v3; // rax
  struct Gre::Base::SESSION_GLOBALS *v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __m128i v9; // xmm2
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  struct HOBJ__ *FontIndirectW; // rax
  int v13; // edx
  const unsigned __int16 *v14; // rcx
  __int64 v15; // rcx
  INT a[4]; // [rsp+20h] [rbp-60h] BYREF
  __int128 v18; // [rsp+30h] [rbp-50h]
  __int128 v19; // [rsp+40h] [rbp-40h]
  __int128 v20; // [rsp+50h] [rbp-30h]
  __int128 v21; // [rsp+60h] [rbp-20h]
  __int64 v22; // [rsp+70h] [rbp-10h]
  int v23; // [rsp+78h] [rbp-8h]
  __int64 v24; // [rsp+98h] [rbp+18h] BYREF

  v1 = c;
  if ( *(_BYTE *)(*(_QWORD *)(SGDGetSessionState(c) + 32) + 23560LL)
    || UmfdHostLifeTimeManager::IsCurrentProcessUmfdHost()
    || (LOBYTE(v3) = UmfdHostLifeTimeManager::IsCurrentThreadAddInitialFontsThread((__int64)v2), (_BYTE)v3) )
  {
    v4 = Gre::Base::Globals(v2);
    LFONTOBJ::LFONTOBJ((LFONTOBJ *)&v24, *(struct HLFONT__ **)(*((_QWORD *)v4 + 396) + 136LL), 0LL);
    v6 = v24;
    if ( v24 )
    {
      *(_DWORD *)(v24 + 276) = -((*(_DWORD *)(v24 + 276) * v1 + 36) / 0x48);
      v7 = *(_OWORD *)(v6 + 292);
      v8 = *(_OWORD *)(v6 + 308);
      v23 = *(_DWORD *)(v6 + 364);
      v9 = *(__m128i *)(v6 + 276);
      v18 = v7;
      v10 = *(_OWORD *)(v6 + 324);
      v19 = v8;
      v11 = *(_OWORD *)(v6 + 340);
      v20 = v10;
      v22 = *(_QWORD *)(v6 + 356);
      *(_QWORD *)&a[2] = v9.m128i_i64[1];
      v21 = v11;
      a[0] = EngMulDiv(_mm_cvtsi128_si32(v9), 96, v1);
      a[1] = EngMulDiv(v9.m128i_i32[1], 96, v1);
      FontIndirectW = GreCreateFontIndirectW((__int64)a, 8u);
      v5 = *((_QWORD *)v4 + 397);
      *(_QWORD *)(v5 + 136) = FontIndirectW;
    }
    if ( v1 > 0x6C )
    {
      FinishStockFontInitInternal(
        L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\Gre_Initialize\\LargeFont",
        0);
      v13 = 1;
    }
    else
    {
      if ( (*(_DWORD *)(*(_QWORD *)(SGDGetSessionState(v5) + 32) + 19384LL) & 2) != 0 )
      {
        FinishStockFontInitInternal(
          L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\Gre_Initialize\\LargeFont",
          0);
      }
      v13 = 0;
    }
    FinishStockFontInitInternal(
      L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\Gre_Initialize\\SmallFont",
      v13);
    vInitEmergencyStockFont(v14);
    v15 = *((_QWORD *)v4 + 396);
    if ( !*(_QWORD *)(v15 + 128) )
    {
      bSetStockFont(*(Gre::Base **)(v15 + 104), 16, 0);
    }
    v3 = *((_QWORD *)v4 + 396);
    *((_QWORD *)v4 + 76) = *(_QWORD *)(v3 + 104);
    if ( v6 )
    {
      LOBYTE(v3) = DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT(v6);
    }
  }
  return v3;
}
