/*
 * XREFs of ?PrepMegaRectData@CMegaRectCollection@@AEAAJXZ
 * Callers:
 *     ?ReplaceMegaRectsWithClippedRects@CMegaRectCollection@@QEAAJXZ
 * Callees:
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PrepareData@CMegaRect@@QEAAJAEAV?$vector@EV?$allocator@E@std@@@std@@@Z
 */

__int64 __fastcall CMegaRectCollection::PrepMegaRectData(CMegaRectCollection *this)
{
  __int64 v1; // rbx
  unsigned __int32 v2; // edi
  __int64 v4; // rbp
  signed __int32 v5; // eax
  __int64 v6; // rcx
  __int128 v8; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+40h] [rbp-18h]

  v1 = *((_QWORD *)this + 3);
  v2 = 0;
  v9 = 0LL;
  v4 = v1 + *((_QWORD *)this + 4);
  v8 = 0LL;
  while ( v1 != v4 )
  {
    v5 = CMegaRect::PrepareData(
           *(__m128 ***)(*((_QWORD *)this + 1) + 8 * (v1 & (*((_QWORD *)this + 2) - 1LL))),
           (__int64)&v8);
    v2 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v6, 0LL, 0, v5, 0x1E6u, 0LL);
      break;
    }
    ++v1;
  }
  std::vector<unsigned char>::_Tidy((__int64)&v8);
  return v2;
}
