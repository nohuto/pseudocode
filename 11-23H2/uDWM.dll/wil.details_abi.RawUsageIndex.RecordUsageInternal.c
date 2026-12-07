/*
 * XREFs of ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z
 * Callers:
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z
 * Callees:
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z
 *     ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z
 *     ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z
 *     _invalid_parameter_noinfo
 *     memmove_0
 */

char __fastcall wil::details_abi::RawUsageIndex::RecordUsageInternal(
        wil::details_abi::RawUsageIndex *this,
        void *a2,
        size_t a3,
        void *a4,
        size_t a5,
        unsigned int a6)
{
  __int64 v6; // rbx
  void *v8; // r14
  unsigned __int8 *v10; // rbx
  char v11; // si
  unsigned __int8 *v12; // r8
  bool v13; // al
  unsigned int v14; // r15d
  size_t v15; // r12
  int v16; // eax
  __int64 v17; // r10
  unsigned __int8 *InsertionPointOrIncrement; // rax
  int v20; // r14d
  __int64 Size; // rax
  char v22; // r10
  unsigned __int64 v23; // r9
  unsigned __int64 v24; // r8
  __int64 v25; // rdx
  unsigned __int64 v26; // r15
  unsigned __int64 v27; // rdx
  unsigned __int8 *v28; // rcx
  size_t v29; // r9
  size_t v30; // r8
  char *v31; // r8
  unsigned __int64 v32; // rax
  unsigned int v33; // ecx
  unsigned int v34; // r15d
  unsigned int v35; // r14d
  unsigned __int8 *v36; // [rsp+30h] [rbp-50h] BYREF
  const void *v37; // [rsp+38h] [rbp-48h] BYREF
  __int16 v38; // [rsp+40h] [rbp-40h]
  __int128 v39; // [rsp+48h] [rbp-38h]
  __int16 v40; // [rsp+58h] [rbp-28h] BYREF
  char v41; // [rsp+5Ah] [rbp-26h]
  unsigned int v42; // [rsp+5Ch] [rbp-24h]
  __int16 v43; // [rsp+60h] [rbp-20h]
  __int128 v44; // [rsp+68h] [rbp-18h]
  unsigned __int8 *v45; // [rsp+C0h] [rbp+40h] BYREF
  void *v46; // [rsp+C8h] [rbp+48h]
  void *v47; // [rsp+D8h] [rbp+58h]

  v47 = a4;
  v46 = a2;
  v6 = *((_QWORD *)this + 3);
  v8 = a2;
  if ( v6 )
  {
    LOWORD(v37) = *((_WORD *)this + 1);
    v10 = (unsigned __int8 *)(v6 + 10);
    v11 = 0;
    BYTE2(v37) = *((_BYTE *)this + 4);
    HIDWORD(v37) = 0;
    v38 = 0;
    v39 = 0LL;
    while ( 1 )
    {
      v12 = (unsigned __int8 *)*((_QWORD *)this + 4);
      v36 = v10;
      v13 = wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v37, &v36, v12);
      v14 = a6;
      v15 = a5;
      if ( !v13 )
      {
        v10 = v36;
        *((_QWORD *)this + 4) = v36;
        goto LABEL_23;
      }
      v16 = wil::details_abi::UsageIndexProperty::Compare(&v37, v8, a3);
      v17 = 0LL;
      if ( v16 < 0 )
      {
        v36 = v10;
        goto LABEL_9;
      }
      if ( !v16 )
      {
        break;
      }
      v10 = v36;
      v45 = v36;
      if ( *((_QWORD *)this + 2) )
      {
        v32 = (*((_QWORD *)this + 4) - *((_QWORD *)this + 3)) / *((_QWORD *)this + 2);
        v33 = HIDWORD(v37);
        if ( HIDWORD(v37) > v32 )
        {
          wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v37, v32);
          v33 = HIDWORD(v37);
        }
        v10 += *((_QWORD *)this + 2) * v33;
      }
      else
      {
        v34 = HIDWORD(v37);
        v35 = 0;
        v40 = *((_WORD *)this + 3);
        v41 = *((_BYTE *)this + 8);
        v42 = 0;
        v43 = 0;
        v44 = 0LL;
        if ( HIDWORD(v37) )
        {
          do
          {
            if ( !wil::details_abi::UsageIndexProperty::Read(
                    (wil::details_abi::UsageIndexProperty *)&v40,
                    &v45,
                    *((unsigned __int8 **)this + 4)) )
            {
              break;
            }
            ++v35;
          }
          while ( v35 < v34 );
          v10 = v45;
        }
        wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v37, v35);
        v8 = v46;
      }
    }
    InsertionPointOrIncrement = wil::details_abi::RawUsageIndex::FindInsertionPointOrIncrement(
                                  this,
                                  (struct wil::details_abi::UsageIndexProperty *)&v37,
                                  v36,
                                  v47,
                                  v15,
                                  v14);
    v17 = 0LL;
    v36 = InsertionPointOrIncrement;
    v10 = InsertionPointOrIncrement;
    if ( !InsertionPointOrIncrement )
    {
      return 1;
    }
    v11 = 1;
LABEL_9:
    if ( v11 )
    {
      v20 = HIDWORD(v37);
      goto LABEL_11;
    }
LABEL_23:
    v20 = 1;
    *((_QWORD *)&v39 + 1) = v46;
    HIDWORD(v37) = 1;
    v38 = a3;
    *(_QWORD *)&v39 = 0LL;
    wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v37);
LABEL_11:
    v40 = *((_WORD *)this + 3);
    v41 = *((_BYTE *)this + 8);
    v42 = v14;
    v43 = v15;
    *(_QWORD *)&v44 = v17;
    *((_QWORD *)&v44 + 1) = v47;
    Size = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v40);
    v23 = *((_QWORD *)this + 5);
    v24 = *((_QWORD *)this + 4);
    v26 = v25 + Size;
    v27 = v23 - v24;
    if ( ((v23 - v24) & -(__int64)(v24 < v23)) >= v26 )
    {
      v28 = &v10[v26];
      v29 = v23 - v26 - (_QWORD)v10;
      v30 = v24 - (_QWORD)v10;
      if ( !v30 )
      {
LABEL_18:
        v31 = (char *)(v26 + *((_QWORD *)this + 4));
        *((_QWORD *)this + 4) = v31;
        if ( v11 )
        {
          if ( BYTE2(v37) != v22 )
          {
            wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v37, v20 + 1);
          }
        }
        else
        {
          wil::details_abi::UsageIndexProperty::Write((wil::details_abi::UsageIndexProperty *)&v37, (char **)&v36, v31);
        }
        wil::details_abi::UsageIndexProperty::Write(
          (wil::details_abi::UsageIndexProperty *)&v40,
          (char **)&v36,
          *((char **)this + 4));
        *((_BYTE *)this + 56) = 1;
        return 1;
      }
      if ( v28 && v10 )
      {
        if ( v29 >= v30 )
        {
          memmove_0(v28, v10, v30);
LABEL_17:
          v22 = 0;
          goto LABEL_18;
        }
        *(_DWORD *)_o__errno(v28, v27, v30, v29) = 34;
      }
      else
      {
        *(_DWORD *)_o__errno(v28, v27, v30, v29) = 22;
      }
      invalid_parameter_noinfo();
      goto LABEL_17;
    }
  }
  return 0;
}
