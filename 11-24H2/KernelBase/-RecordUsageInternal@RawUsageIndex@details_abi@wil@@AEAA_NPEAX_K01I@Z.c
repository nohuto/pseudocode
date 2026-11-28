/*
 * XREFs of ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x1800642B4
 * Callers:
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x18006418C (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     ?SkipValues@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAE@Z @ 0x180063C88 (-SkipValues@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAE@Z.c)
 *     ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z @ 0x180063FE0 (-FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@.c)
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x180064644 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z @ 0x180064770 (-Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z.c)
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z @ 0x18010B514 (-UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z.c)
 *     memcmp_0 @ 0x180199DBB (memcmp_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

char __fastcall wil::details_abi::RawUsageIndex::RecordUsageInternal(
        wil::details_abi::RawUsageIndex *this,
        void *Buf1,
        size_t Size,
        void *a4,
        size_t a5,
        unsigned int a6)
{
  __int64 v6; // rdi
  unsigned __int8 *v11; // rdi
  char v12; // r14
  int v13; // ecx
  __int64 v14; // rcx
  __int64 v15; // rax
  char v16; // dl
  unsigned __int64 v17; // rdx
  __int64 v18; // rsi
  unsigned __int64 v19; // r9
  unsigned __int8 *v21; // r8
  unsigned __int8 *InsertionPointOrIncrement; // [rsp+30h] [rbp-49h] BYREF
  unsigned int v23; // [rsp+3Ch] [rbp-3Dh]
  unsigned __int16 v24; // [rsp+40h] [rbp-39h] BYREF
  char v25; // [rsp+42h] [rbp-37h]
  int v26; // [rsp+44h] [rbp-35h]
  unsigned __int16 v27; // [rsp+48h] [rbp-31h]
  void *Buf2[2]; // [rsp+50h] [rbp-29h]
  __int16 v29; // [rsp+60h] [rbp-19h] BYREF
  char v30; // [rsp+62h] [rbp-17h]
  unsigned int v31; // [rsp+64h] [rbp-15h]
  __int16 v32; // [rsp+68h] [rbp-11h]
  __int64 v33; // [rsp+70h] [rbp-9h]
  void *v34; // [rsp+78h] [rbp-1h]

  v6 = *((_QWORD *)this + 3);
  v23 = a6;
  if ( v6 )
  {
    v11 = (unsigned __int8 *)(v6 + 10);
    v24 = *((_WORD *)this + 1);
    v12 = 0;
    v25 = *((_BYTE *)this + 4);
    InsertionPointOrIncrement = v11;
    v26 = 0;
    v27 = 0;
    *(_OWORD *)Buf2 = 0LL;
    while ( 1 )
    {
      if ( !wil::details_abi::UsageIndexProperty::Read(
              (wil::details_abi::UsageIndexProperty *)&v24,
              &InsertionPointOrIncrement,
              *((unsigned __int8 **)this + 4)) )
      {
        v11 = InsertionPointOrIncrement;
        *((_QWORD *)this + 4) = InsertionPointOrIncrement;
        goto LABEL_11;
      }
      v13 = Size == v27 ? memcmp_0(Buf1, Buf2[1], Size) : Size - v27;
      if ( v13 < 0 )
        break;
      if ( !v13 )
      {
        InsertionPointOrIncrement = wil::details_abi::RawUsageIndex::FindInsertionPointOrIncrement(
                                      this,
                                      (struct wil::details_abi::UsageIndexProperty *)&v24,
                                      InsertionPointOrIncrement,
                                      a4,
                                      a5,
                                      v23);
        v11 = InsertionPointOrIncrement;
        if ( InsertionPointOrIncrement )
        {
          v12 = 1;
          goto LABEL_10;
        }
        return 1;
      }
      v11 = wil::details_abi::RawUsageIndex::SkipValues(
              this,
              (struct wil::details_abi::UsageIndexProperty *)&v24,
              InsertionPointOrIncrement);
      InsertionPointOrIncrement = v11;
    }
    InsertionPointOrIncrement = v11;
LABEL_10:
    v14 = 0LL;
    if ( !v12 )
    {
LABEL_11:
      v26 = 1;
      v27 = Size;
      Buf2[0] = 0LL;
      Buf2[1] = Buf1;
      if ( v24 )
        v14 = v24;
      else
        v14 = (unsigned __int16)Size + 2LL;
      if ( v25 == 1 )
      {
        v14 += 2LL;
      }
      else if ( v25 == 2 )
      {
        v14 += 4LL;
      }
    }
    v15 = *((unsigned __int16 *)this + 3);
    v16 = *((_BYTE *)this + 8);
    v29 = v15;
    v30 = v16;
    v31 = v23;
    v32 = a5;
    v33 = 0LL;
    v34 = a4;
    if ( !(_WORD)v15 )
      v15 = (unsigned __int16)a5 + 2LL;
    if ( v16 == 1 )
    {
      v15 += 2LL;
    }
    else if ( v16 == 2 )
    {
      v15 += 4LL;
    }
    v17 = *((_QWORD *)this + 5);
    v18 = v15 + v14;
    v19 = *((_QWORD *)this + 4);
    if ( ((v17 - v19) & -(__int64)(v19 < v17)) >= v15 + v14 )
    {
      memmove_s(&v11[v18], v17 - v18 - (_QWORD)v11, v11, v19 - (_QWORD)v11);
      v21 = (unsigned __int8 *)(v18 + *((_QWORD *)this + 4));
      *((_QWORD *)this + 4) = v21;
      if ( v12 )
      {
        if ( v25 )
          wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v24, v26 + 1);
      }
      else
      {
        wil::details_abi::UsageIndexProperty::Write(
          (wil::details_abi::UsageIndexProperty *)&v24,
          &InsertionPointOrIncrement,
          v21);
      }
      wil::details_abi::UsageIndexProperty::Write(
        (wil::details_abi::UsageIndexProperty *)&v29,
        &InsertionPointOrIncrement,
        *((unsigned __int8 **)this + 4));
      *((_BYTE *)this + 56) = 1;
      return 1;
    }
  }
  return 0;
}
