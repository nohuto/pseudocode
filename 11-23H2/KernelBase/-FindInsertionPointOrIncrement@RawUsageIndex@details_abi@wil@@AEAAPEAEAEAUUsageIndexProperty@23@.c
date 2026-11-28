/*
 * XREFs of ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z @ 0x180073B98
 * Callers:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x180073F2C (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     ?LowerBound@RawUsageIndex@details_abi@wil@@AEAAPEAEPEAE_KPEAX1@Z @ 0x180074160 (-LowerBound@RawUsageIndex@details_abi@wil@@AEAAPEAEPEAE_KPEAX1@Z.c)
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z @ 0x180074240 (-Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z.c)
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x180074274 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z @ 0x180132970 (-UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z.c)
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
  unsigned __int8 *v16; // r8
  char *v17; // rax
  unsigned int v19; // r15d
  unsigned __int8 *v20; // r8
  unsigned __int8 *v21; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int64 v22; // [rsp+38h] [rbp-40h]
  __int16 v23; // [rsp+40h] [rbp-38h] BYREF
  char v24; // [rsp+42h] [rbp-36h]
  int v25; // [rsp+44h] [rbp-34h]
  __int16 v26; // [rsp+48h] [rbp-30h]
  __int128 v27; // [rsp+50h] [rbp-28h]

  v6 = 0;
  v7 = -1;
  v23 = *((_WORD *)this + 3);
  v9 = a3;
  v24 = *((_BYTE *)this + 8);
  v22 = a5;
  v25 = 0;
  v26 = 0;
  v27 = 0LL;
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
    v16 = (unsigned __int8 *)*((_QWORD *)this + 4);
    v21 = v15;
    wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v23, &v21, v16);
    v7 = wil::details_abi::UsageIndexProperty::Compare((wil::details_abi::UsageIndexProperty *)&v23, a4, a5);
  }
  else
  {
    v19 = 0;
    if ( !*((_DWORD *)a2 + 1) )
      return v9;
    while ( 1 )
    {
      v20 = (unsigned __int8 *)*((_QWORD *)this + 4);
      v21 = v9;
      if ( !wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v23, &v21, v20) )
        break;
      v7 = wil::details_abi::UsageIndexProperty::Compare((wil::details_abi::UsageIndexProperty *)&v23, a4, v22);
      if ( v7 <= 0 )
        goto LABEL_6;
      v9 = v21;
      if ( ++v19 >= *((_DWORD *)a2 + 1) )
        return v9;
    }
    wil::details_abi::UsageIndexProperty::UpdateCount(a2, v19);
  }
LABEL_6:
  if ( !v7 )
  {
    if ( v24 )
    {
      wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v23, a6 + v25);
      v17 = (char *)this + 56;
    }
    else
    {
      v17 = (char *)this + 56;
      if ( !*((_BYTE *)this + 56) )
      {
LABEL_9:
        *v17 = v6;
        return 0LL;
      }
    }
    v6 = 1;
    goto LABEL_9;
  }
  return v9;
}
