/*
 * XREFs of ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z @ 0x1800304A0
 * Callers:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x180066880 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     memcpy_s @ 0x18003A8E0 (memcpy_s.c)
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x18005ADD0 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z @ 0x18005C6E4 (-Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z.c)
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z @ 0x1800692AC (-UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z.c)
 *     memcmp_0 @ 0x1802AE69C (memcmp_0.c)
 */

unsigned __int8 *__fastcall wil::details_abi::RawUsageIndex::FindInsertionPointOrIncrement(
        wil::details_abi::RawUsageIndex *this,
        struct wil::details_abi::UsageIndexProperty *a2,
        unsigned __int8 *a3,
        void *a4,
        size_t Size,
        unsigned int a6)
{
  unsigned int v6; // r15d
  __int16 v8; // r8
  unsigned __int64 v10; // rcx
  int v12; // r12d
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // r13
  __int16 v15; // ax
  __int64 v16; // rdi
  unsigned __int64 v17; // r14
  unsigned __int8 *v18; // rdi
  void *v19; // r15
  unsigned __int8 *v20; // r8
  unsigned __int8 *v21; // rdi
  unsigned __int64 v22; // r12
  unsigned __int8 *v23; // rdx
  unsigned __int8 *v24; // r8
  char *v25; // rsi
  char v26; // al
  unsigned __int16 Destination; // [rsp+20h] [rbp-60h] BYREF
  unsigned __int8 *v29; // [rsp+28h] [rbp-58h] BYREF
  unsigned __int64 v30; // [rsp+30h] [rbp-50h]
  __int16 v31; // [rsp+38h] [rbp-48h] BYREF
  char v32; // [rsp+3Ah] [rbp-46h]
  int v33; // [rsp+3Ch] [rbp-44h] BYREF
  __int16 v34; // [rsp+40h] [rbp-40h] BYREF
  __int128 v35; // [rsp+48h] [rbp-38h]
  __int16 v36; // [rsp+58h] [rbp-28h] BYREF
  char v37; // [rsp+5Ah] [rbp-26h]
  int v38; // [rsp+5Ch] [rbp-24h]
  __int16 v39; // [rsp+60h] [rbp-20h]
  __int128 v40; // [rsp+68h] [rbp-18h]
  unsigned __int8 *v41; // [rsp+C0h] [rbp+40h] BYREF
  void *v42; // [rsp+D8h] [rbp+58h]

  v42 = a4;
  v6 = 0;
  v32 = *((_BYTE *)this + 8);
  v8 = *((_WORD *)this + 3);
  v10 = *((_QWORD *)this + 2);
  LOWORD(v41) = v8;
  v31 = v8;
  v12 = -1;
  v33 = 0;
  v34 = 0;
  v35 = 0LL;
  if ( v10 )
  {
    v13 = (*((_QWORD *)this + 4) - (_QWORD)a3) / v10;
    if ( *((unsigned int *)a2 + 1) > v13 )
    {
      wil::details_abi::UsageIndexProperty::UpdateCount(a2, v13);
      v8 = (__int16)v41;
      a4 = v42;
    }
    v14 = *((unsigned int *)a2 + 1);
    v15 = *((_WORD *)this + 3);
    v16 = *((_QWORD *)this + 2) * v14;
    v40 = 0LL;
    v17 = Size;
    v18 = &a3[v16];
    v36 = v15;
    v37 = *((_BYTE *)this + 8);
    v38 = 0;
    v39 = 0;
    if ( v14 )
    {
      v19 = v42;
      do
      {
        v20 = (unsigned __int8 *)*((_QWORD *)this + 4);
        v30 = v14 >> 1;
        v29 = &a3[*((_QWORD *)this + 2) * (v14 >> 1)];
        wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v36, &v29, v20);
        if ( wil::details_abi::UsageIndexProperty::Compare((wil::details_abi::UsageIndexProperty *)&v36, v19, v17) <= 0 )
        {
          v14 = v30;
        }
        else
        {
          a3 = v29;
          v14 += -1LL - v30;
        }
      }
      while ( v14 );
      v8 = (__int16)v41;
      LOWORD(v6) = 0;
      a4 = v42;
    }
    if ( a3 >= v18 )
      return a3;
    v21 = a3;
    v22 = *((_QWORD *)this + 4);
    if ( v32 == 1 )
    {
      v21 = a3 + 2;
      if ( (unsigned __int64)(a3 + 2) > v22 )
        goto LABEL_27;
      *(_QWORD *)&v35 = a3;
      Destination = 0;
      memcpy_s(&Destination, 2uLL, a3, 2uLL);
      v8 = (__int16)v41;
      v33 = Destination;
    }
    else
    {
      if ( v32 != 2 )
      {
LABEL_19:
        v34 = v8;
        LOWORD(v6) = v8;
        if ( v8 )
        {
LABEL_22:
          v23 = (unsigned __int8 *)*((_QWORD *)&v35 + 1);
          if ( (unsigned __int64)&v21[(unsigned __int16)v6] <= v22 )
            v23 = v21;
          *((_QWORD *)&v35 + 1) = v23;
          goto LABEL_25;
        }
        if ( (unsigned __int64)(v21 + 2) <= v22 )
        {
          memcpy_s(&v34, 2uLL, v21, 2uLL);
          a4 = v42;
          v21 += 2;
          LOWORD(v6) = v34;
          goto LABEL_22;
        }
LABEL_27:
        v23 = (unsigned __int8 *)*((_QWORD *)&v35 + 1);
LABEL_25:
        if ( v17 == (unsigned __int16)v6 )
          v12 = memcmp_0(a4, v23, v17);
        else
          v12 = v17 - (unsigned __int16)v6;
        goto LABEL_34;
      }
      v21 = a3 + 4;
      if ( (unsigned __int64)(a3 + 4) > v22 )
        goto LABEL_27;
      *(_QWORD *)&v35 = a3;
      memcpy_s(&v33, 4uLL, a3, 4uLL);
      v8 = v31;
    }
    a4 = v42;
    goto LABEL_19;
  }
  while ( v6 < *((_DWORD *)a2 + 1) )
  {
    v24 = (unsigned __int8 *)*((_QWORD *)this + 4);
    v41 = a3;
    if ( !wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v31, &v41, v24) )
    {
      wil::details_abi::UsageIndexProperty::UpdateCount(a2, v6);
      break;
    }
    v12 = wil::details_abi::UsageIndexProperty::Compare((wil::details_abi::UsageIndexProperty *)&v31, v42, Size);
    if ( v12 <= 0 )
      break;
    a3 = v41;
    ++v6;
  }
LABEL_34:
  if ( !v12 )
  {
    if ( v32 )
    {
      wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v31, a6 + v33);
      v25 = (char *)this + 56;
    }
    else
    {
      v25 = (char *)this + 56;
      if ( !*v25 )
      {
        v26 = 0;
        goto LABEL_38;
      }
    }
    v26 = 1;
LABEL_38:
    *v25 = v26;
    return 0LL;
  }
  return a3;
}
