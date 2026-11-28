/*
 * XREFs of ?LowerBound@RawUsageIndex@details_abi@wil@@AEAAPEAEPEAE_KPEAX1@Z @ 0x1800AFB64
 * Callers:
 *     ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z @ 0x1800B0178 (-FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@.c)
 * Callees:
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x1800AD4D8 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x180168BBC (memcmp_0.c)
 */

unsigned __int8 *__fastcall wil::details_abi::RawUsageIndex::LowerBound(
        wil::details_abi::RawUsageIndex *this,
        unsigned __int8 *a2,
        unsigned __int64 a3,
        void *a4,
        size_t Size)
{
  unsigned __int64 v6; // rbx
  unsigned __int8 *v9; // r8
  int v10; // ecx
  unsigned __int8 *v12; // [rsp+20h] [rbp-58h] BYREF
  __int16 v13; // [rsp+28h] [rbp-50h] BYREF
  char v14; // [rsp+2Ah] [rbp-4Eh]
  int v15; // [rsp+2Ch] [rbp-4Ch]
  unsigned __int16 v16; // [rsp+30h] [rbp-48h]
  void *Buf2[2]; // [rsp+38h] [rbp-40h]

  v13 = *((_WORD *)this + 3);
  v14 = *((_BYTE *)this + 8);
  v6 = a3;
  v15 = 0;
  v16 = 0;
  *(_OWORD *)Buf2 = 0LL;
  while ( v6 )
  {
    v9 = (unsigned __int8 *)*((_QWORD *)this + 4);
    v12 = &a2[*((_QWORD *)this + 2) * (v6 >> 1)];
    wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v13, &v12, v9, (__int64)a4);
    if ( Size == v16 )
      v10 = memcmp_0(a4, Buf2[1], Size);
    else
      v10 = Size - v16;
    if ( v10 > 0 )
    {
      a2 = v12;
      v6 += -1LL - (v6 >> 1);
    }
    else
    {
      v6 >>= 1;
    }
  }
  return a2;
}
