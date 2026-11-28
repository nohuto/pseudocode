/*
 * XREFs of ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z @ 0x180063FE0
 * Callers:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x1800642B4 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     ?LowerBound@RawUsageIndex@details_abi@wil@@AEAAPEAEPEAE_KPEAX1@Z @ 0x180064544 (-LowerBound@RawUsageIndex@details_abi@wil@@AEAAPEAEPEAE_KPEAX1@Z.c)
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x180064644 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z @ 0x1800F8A9C (-Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z.c)
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z @ 0x18010B514 (-UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z.c)
 *     memcmp_0 @ 0x180199DBB (memcmp_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

unsigned __int8 *__fastcall wil::details_abi::RawUsageIndex::FindInsertionPointOrIncrement(
        wil::details_abi::RawUsageIndex *this,
        struct wil::details_abi::UsageIndexProperty *a2,
        unsigned __int8 *a3,
        void *a4,
        size_t Size,
        unsigned int a6)
{
  char v6; // di
  int v7; // ebx
  unsigned __int8 *v9; // rsi
  unsigned __int64 v12; // rdx
  unsigned __int8 *v13; // rbx
  unsigned __int8 *v14; // rax
  unsigned __int8 *v15; // r8
  char *v16; // rax
  unsigned int i; // r15d
  unsigned __int8 *v19; // r8
  unsigned __int8 *v20; // [rsp+30h] [rbp-48h] BYREF
  void *v21; // [rsp+38h] [rbp-40h]
  __int16 v22; // [rsp+40h] [rbp-38h] BYREF
  char v23; // [rsp+42h] [rbp-36h]
  int v24; // [rsp+44h] [rbp-34h]
  unsigned __int16 v25; // [rsp+48h] [rbp-30h]
  void *Buf2[2]; // [rsp+50h] [rbp-28h]

  v6 = 0;
  v7 = -1;
  v22 = *((_WORD *)this + 3);
  v9 = a3;
  v23 = *((_BYTE *)this + 8);
  v21 = a4;
  v24 = 0;
  v25 = 0;
  *(_OWORD *)Buf2 = 0LL;
  if ( *((_QWORD *)this + 2) )
  {
    v12 = (*((_QWORD *)this + 4) - (_QWORD)a3) / *((_QWORD *)this + 2);
    if ( *((unsigned int *)a2 + 1) > v12 )
      wil::details_abi::UsageIndexProperty::UpdateCount(a2, v12);
    v13 = &v9[*((_QWORD *)this + 2) * *((unsigned int *)a2 + 1)];
    v14 = wil::details_abi::RawUsageIndex::LowerBound(this, v9, *((unsigned int *)a2 + 1), a4, Size);
    v9 = v14;
    if ( v14 >= v13 )
      return v9;
    v15 = (unsigned __int8 *)*((_QWORD *)this + 4);
    v20 = v14;
    wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v22, &v20, v15);
    if ( Size == v25 )
      v7 = memcmp_0(a4, Buf2[1], Size);
    else
      v7 = Size - v25;
  }
  else
  {
    for ( i = 0; i < *((_DWORD *)a2 + 1); ++i )
    {
      v19 = (unsigned __int8 *)*((_QWORD *)this + 4);
      v20 = v9;
      if ( !wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v22, &v20, v19) )
      {
        wil::details_abi::UsageIndexProperty::UpdateCount(a2, i);
        break;
      }
      v7 = wil::details_abi::UsageIndexProperty::Compare((wil::details_abi::UsageIndexProperty *)&v22, v21, Size);
      if ( v7 <= 0 )
        break;
      v9 = v20;
    }
  }
  if ( !v7 )
  {
    if ( v23 )
    {
      wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v22, a6 + v24);
      v16 = (char *)this + 56;
    }
    else
    {
      v16 = (char *)this + 56;
      if ( !*((_BYTE *)this + 56) )
      {
LABEL_10:
        *v16 = v6;
        return 0LL;
      }
    }
    v6 = 1;
    goto LABEL_10;
  }
  return v9;
}
