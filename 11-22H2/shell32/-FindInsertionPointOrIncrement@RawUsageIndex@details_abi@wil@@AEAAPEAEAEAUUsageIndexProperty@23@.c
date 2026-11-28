/*
 * XREFs of ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z @ 0x1800B0178
 * Callers:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x1800AD234 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x1800AD4D8 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     ?LowerBound@RawUsageIndex@details_abi@wil@@AEAAPEAEPEAE_KPEAX1@Z @ 0x1800AFB64 (-LowerBound@RawUsageIndex@details_abi@wil@@AEAAPEAEPEAE_KPEAX1@Z.c)
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z @ 0x1800B029C (-Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z.c)
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z @ 0x1800B0334 (-UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

unsigned __int8 *__fastcall wil::details_abi::RawUsageIndex::FindInsertionPointOrIncrement(
        wil::details_abi::RawUsageIndex *this,
        struct wil::details_abi::UsageIndexProperty *a2,
        unsigned __int8 *a3,
        void *a4,
        unsigned __int64 a5,
        unsigned int a6)
{
  char v6; // di
  int v7; // r12d
  unsigned __int8 *v9; // rsi
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // r8
  unsigned __int8 *v14; // rbx
  unsigned __int8 *v15; // rax
  __int64 v16; // r9
  unsigned __int8 *v17; // r8
  char *v18; // rax
  unsigned int v20; // r15d
  unsigned __int8 *v21; // r8
  unsigned __int8 *v22; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int64 v23; // [rsp+38h] [rbp-40h]
  __int16 v24; // [rsp+40h] [rbp-38h] BYREF
  char v25; // [rsp+42h] [rbp-36h]
  int v26; // [rsp+44h] [rbp-34h]
  __int16 v27; // [rsp+48h] [rbp-30h]
  __int128 v28; // [rsp+50h] [rbp-28h]

  v6 = 0;
  v7 = -1;
  v24 = *((_WORD *)this + 3);
  v9 = a3;
  v25 = *((_BYTE *)this + 8);
  v23 = a5;
  v26 = 0;
  v27 = 0;
  v28 = 0LL;
  if ( *((_QWORD *)this + 2) )
  {
    v12 = (*((_QWORD *)this + 4) - (_QWORD)a3) / *((_QWORD *)this + 2);
    if ( *((unsigned int *)a2 + 1) > v12 )
      wil::details_abi::UsageIndexProperty::UpdateCount(a2, v12);
    v13 = *((unsigned int *)a2 + 1);
    v14 = &v9[*((_QWORD *)this + 2) * v13];
    v15 = wil::details_abi::RawUsageIndex::LowerBound(this, v9, v13, a4, a5);
    v9 = v15;
    if ( v15 >= v14 )
      return v9;
    v17 = (unsigned __int8 *)*((_QWORD *)this + 4);
    v22 = v15;
    wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v24, &v22, v17, v16);
    v7 = wil::details_abi::UsageIndexProperty::Compare((wil::details_abi::UsageIndexProperty *)&v24, a4, a5);
  }
  else
  {
    v20 = 0;
    if ( !*((_DWORD *)a2 + 1) )
      return v9;
    while ( 1 )
    {
      v21 = (unsigned __int8 *)*((_QWORD *)this + 4);
      v22 = v9;
      if ( !wil::details_abi::UsageIndexProperty::Read(
              (wil::details_abi::UsageIndexProperty *)&v24,
              &v22,
              v21,
              (__int64)a4) )
        break;
      v7 = wil::details_abi::UsageIndexProperty::Compare((wil::details_abi::UsageIndexProperty *)&v24, a4, v23);
      if ( v7 <= 0 )
        goto LABEL_6;
      v9 = v22;
      if ( ++v20 >= *((_DWORD *)a2 + 1) )
        return v9;
    }
    wil::details_abi::UsageIndexProperty::UpdateCount(a2, v20);
  }
LABEL_6:
  if ( !v7 )
  {
    if ( v25 )
    {
      wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v24, a6 + v26);
      v18 = (char *)this + 56;
    }
    else
    {
      v18 = (char *)this + 56;
      if ( !*((_BYTE *)this + 56) )
        goto LABEL_10;
    }
    v6 = 1;
LABEL_10:
    *v18 = v6;
    return 0LL;
  }
  return v9;
}
