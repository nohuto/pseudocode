/*
 * XREFs of ?LowerBound@RawUsageIndex@details_abi@wil@@AEAAPEAEPEAE_KPEAX1@Z @ 0x180074160
 * Callers:
 *     ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z @ 0x180073B98 (-FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@.c)
 * Callees:
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z @ 0x180074240 (-Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z.c)
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x180074274 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

unsigned __int8 *__fastcall wil::details_abi::RawUsageIndex::LowerBound(
        wil::details_abi::RawUsageIndex *this,
        unsigned __int8 *a2,
        unsigned __int64 a3,
        void *a4,
        unsigned __int64 a5)
{
  unsigned __int64 v6; // rbx
  unsigned __int8 *v9; // r8
  unsigned __int8 *v11; // [rsp+20h] [rbp-58h] BYREF
  __int16 v12; // [rsp+28h] [rbp-50h] BYREF
  char v13; // [rsp+2Ah] [rbp-4Eh]
  int v14; // [rsp+2Ch] [rbp-4Ch]
  __int16 v15; // [rsp+30h] [rbp-48h]
  __int128 v16; // [rsp+38h] [rbp-40h]

  v12 = *((_WORD *)this + 3);
  v13 = *((_BYTE *)this + 8);
  v6 = a3;
  v14 = 0;
  v15 = 0;
  v16 = 0LL;
  while ( v6 )
  {
    v9 = (unsigned __int8 *)*((_QWORD *)this + 4);
    v11 = &a2[*((_QWORD *)this + 2) * (v6 >> 1)];
    wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v12, &v11, v9);
    if ( wil::details_abi::UsageIndexProperty::Compare((wil::details_abi::UsageIndexProperty *)&v12, a4, a5) > 0 )
    {
      a2 = v11;
      v6 += -1LL - (v6 >> 1);
    }
    else
    {
      v6 >>= 1;
    }
  }
  return a2;
}
