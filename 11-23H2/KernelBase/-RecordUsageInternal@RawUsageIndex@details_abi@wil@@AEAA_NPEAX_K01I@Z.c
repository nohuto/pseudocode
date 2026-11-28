/*
 * XREFs of ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x180073F2C
 * Callers:
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x180073CB4 (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ @ 0x1800433F0 (-GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ.c)
 *     ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z @ 0x180073B98 (-FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@.c)
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z @ 0x180074240 (-Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z.c)
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x180074274 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z @ 0x18007433C (-Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z @ 0x180132970 (-UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z.c)
 */

char __fastcall wil::details_abi::RawUsageIndex::RecordUsageInternal(
        wil::details_abi::RawUsageIndex *this,
        void *a2,
        unsigned __int64 a3,
        void *a4,
        unsigned __int64 a5,
        unsigned int a6)
{
  __int64 v7; // rdi
  unsigned int v11; // esi
  unsigned __int8 *v12; // rdi
  char v13; // r14
  unsigned __int8 *v14; // r8
  int v15; // eax
  unsigned __int64 v16; // rax
  unsigned int v17; // edx
  __int16 v18; // si
  __int16 v20; // cx
  __int64 Size; // rax
  unsigned __int64 v22; // r9
  __int64 v23; // rdx
  unsigned __int64 v24; // rsi
  unsigned __int64 v25; // rdx
  unsigned __int8 *v26; // r8
  unsigned __int8 *InsertionPointOrIncrement; // [rsp+40h] [rbp-59h] BYREF
  __int16 v28; // [rsp+48h] [rbp-51h] BYREF
  char v29; // [rsp+4Ah] [rbp-4Fh]
  unsigned int v30; // [rsp+4Ch] [rbp-4Dh]
  __int16 v31; // [rsp+50h] [rbp-49h]
  __int128 v32; // [rsp+58h] [rbp-41h]
  __int16 v33; // [rsp+68h] [rbp-31h] BYREF
  char v34; // [rsp+6Ah] [rbp-2Fh]
  unsigned int v35; // [rsp+6Ch] [rbp-2Dh]
  __int16 v36; // [rsp+70h] [rbp-29h]
  __int64 v37; // [rsp+78h] [rbp-21h]
  void *v38; // [rsp+80h] [rbp-19h]
  __int16 v39; // [rsp+88h] [rbp-11h] BYREF
  char v40; // [rsp+8Ah] [rbp-Fh]
  int v41; // [rsp+8Ch] [rbp-Dh]
  __int16 v42; // [rsp+90h] [rbp-9h]
  __int128 v43; // [rsp+98h] [rbp-1h]

  v7 = *((_QWORD *)this + 3);
  v11 = 0;
  if ( v7 )
  {
    v28 = *((_WORD *)this + 1);
    v12 = (unsigned __int8 *)(v7 + 10);
    v13 = 0;
    v29 = *((_BYTE *)this + 4);
    v30 = 0;
    v31 = 0;
    v32 = 0LL;
    while ( 1 )
    {
      v14 = (unsigned __int8 *)*((_QWORD *)this + 4);
      InsertionPointOrIncrement = v12;
      if ( !wil::details_abi::UsageIndexProperty::Read(
              (wil::details_abi::UsageIndexProperty *)&v28,
              &InsertionPointOrIncrement,
              v14) )
      {
        v12 = InsertionPointOrIncrement;
        v18 = a5;
        *((_QWORD *)this + 4) = InsertionPointOrIncrement;
        goto LABEL_14;
      }
      v15 = wil::details_abi::UsageIndexProperty::Compare((wil::details_abi::UsageIndexProperty *)&v28, a2, a3);
      if ( v15 < 0 )
      {
        v18 = a5;
        InsertionPointOrIncrement = v12;
        goto LABEL_13;
      }
      if ( !v15 )
        break;
      v12 = InsertionPointOrIncrement;
      if ( *((_QWORD *)this + 2) )
      {
        v16 = (*((_QWORD *)this + 4) - *((_QWORD *)this + 3)) / *((_QWORD *)this + 2);
        v17 = v30;
        if ( v30 > v16 )
        {
          wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v28, v16);
          v17 = v30;
        }
        v12 += *((_QWORD *)this + 2) * v17;
      }
      else
      {
        v39 = *((_WORD *)this + 3);
        v40 = *((_BYTE *)this + 8);
        v41 = 0;
        v42 = 0;
        v43 = 0LL;
        if ( v30 )
        {
          do
          {
            if ( !wil::details_abi::UsageIndexProperty::Read(
                    (wil::details_abi::UsageIndexProperty *)&v39,
                    &InsertionPointOrIncrement,
                    *((unsigned __int8 **)this + 4)) )
              break;
            ++v11;
          }
          while ( v11 < v30 );
          v12 = InsertionPointOrIncrement;
        }
        wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v28, v11);
        v11 = 0;
      }
    }
    v18 = a5;
    InsertionPointOrIncrement = wil::details_abi::RawUsageIndex::FindInsertionPointOrIncrement(
                                  this,
                                  (struct wil::details_abi::UsageIndexProperty *)&v28,
                                  InsertionPointOrIncrement,
                                  a4,
                                  a5,
                                  a6);
    v12 = InsertionPointOrIncrement;
    if ( !InsertionPointOrIncrement )
      return 1;
    v13 = 1;
LABEL_13:
    if ( v13 )
      goto LABEL_15;
LABEL_14:
    *(_QWORD *)&v32 = 0LL;
    v30 = 1;
    v31 = a3;
    *((_QWORD *)&v32 + 1) = a2;
    wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v28);
LABEL_15:
    v20 = *((_WORD *)this + 3);
    v37 = 0LL;
    v33 = v20;
    v34 = *((_BYTE *)this + 8);
    v35 = a6;
    v36 = v18;
    v38 = a4;
    Size = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v33);
    v22 = *((_QWORD *)this + 4);
    v24 = v23 + Size;
    v25 = *((_QWORD *)this + 5);
    if ( ((v25 - v22) & -(__int64)(v22 < v25)) >= v24 )
    {
      memmove_s(&v12[v24], v25 - v24 - (_QWORD)v12, v12, v22 - (_QWORD)v12);
      v26 = (unsigned __int8 *)(v24 + *((_QWORD *)this + 4));
      *((_QWORD *)this + 4) = v26;
      if ( v13 )
      {
        if ( v29 )
          wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v28, v30 + 1);
      }
      else
      {
        wil::details_abi::UsageIndexProperty::Write(
          (wil::details_abi::UsageIndexProperty *)&v28,
          &InsertionPointOrIncrement,
          v26);
      }
      wil::details_abi::UsageIndexProperty::Write(
        (wil::details_abi::UsageIndexProperty *)&v33,
        &InsertionPointOrIncrement,
        *((unsigned __int8 **)this + 4));
      *((_BYTE *)this + 56) = 1;
      return 1;
    }
  }
  return 0;
}
