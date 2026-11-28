/*
 * XREFs of ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x18008D5D4
 * Callers:
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x18008D4C4 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_.c)
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x1802503D4 (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z @ 0x18008B7C0 (-UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z.c)
 *     ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z @ 0x18008C01C (-FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@.c)
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ @ 0x18008D37C (-GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ.c)
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x18008D878 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z @ 0x1800906F8 (-Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _invalid_parameter_noinfo @ 0x1800F048A (_invalid_parameter_noinfo.c)
 *     memcmp_0 @ 0x1801690AC (memcmp_0.c)
 *     memmove_0 @ 0x1801690C4 (memmove_0.c)
 */

char __fastcall wil::details_abi::RawUsageIndex::RecordUsageInternal(
        wil::details_abi::RawUsageIndex *this,
        void *Buf1,
        size_t Size,
        void *a4,
        unsigned __int64 a5,
        unsigned int a6)
{
  __int64 v6; // rbx
  char *v10; // rbx
  char v11; // di
  unsigned __int8 *v12; // r8
  int v13; // ecx
  void *v14; // r14
  int v16; // r15d
  __int16 v17; // cx
  __int64 v18; // rax
  unsigned __int64 v19; // r9
  unsigned __int64 v20; // r8
  __int64 v21; // rdx
  unsigned __int64 v22; // r14
  unsigned __int64 v23; // rdx
  char *v24; // rcx
  size_t v25; // r9
  size_t v26; // r8
  unsigned __int8 *v27; // r8
  unsigned __int64 v28; // rax
  unsigned int v29; // edx
  unsigned int v30; // r14d
  char v31; // al
  unsigned int v32; // r15d
  void *Src; // [rsp+48h] [rbp-41h] BYREF
  __int16 v35; // [rsp+50h] [rbp-39h] BYREF
  char v36; // [rsp+52h] [rbp-37h]
  unsigned int v37; // [rsp+54h] [rbp-35h]
  unsigned __int16 v38; // [rsp+58h] [rbp-31h]
  void *Buf2[2]; // [rsp+60h] [rbp-29h]
  __int16 v40; // [rsp+70h] [rbp-19h] BYREF
  char v41; // [rsp+72h] [rbp-17h]
  unsigned int v42; // [rsp+74h] [rbp-15h]
  __int16 v43; // [rsp+78h] [rbp-11h]
  __int128 v44; // [rsp+80h] [rbp-9h]

  v6 = *((_QWORD *)this + 3);
  if ( v6 )
  {
    v35 = *((_WORD *)this + 1);
    v10 = (char *)(v6 + 10);
    v11 = 0;
    v36 = *((_BYTE *)this + 4);
    v37 = 0;
    v38 = 0;
    *(_OWORD *)Buf2 = 0LL;
    while ( 1 )
    {
      v12 = (unsigned __int8 *)*((_QWORD *)this + 4);
      Src = v10;
      if ( !wil::details_abi::UsageIndexProperty::Read(
              (wil::details_abi::UsageIndexProperty *)&v35,
              (unsigned __int8 **)&Src,
              v12) )
      {
        v10 = (char *)Src;
        v14 = a4;
        *((_QWORD *)this + 4) = Src;
LABEL_13:
        Buf2[0] = 0LL;
        v16 = 1;
        v38 = Size;
        v37 = 1;
        Buf2[1] = Buf1;
        wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v35);
        goto LABEL_14;
      }
      if ( Size == v38 )
        v13 = memcmp_0(Buf1, Buf2[1], Size);
      else
        v13 = Size - v38;
      if ( v13 < 0 )
      {
        v14 = a4;
        Src = v10;
        goto LABEL_12;
      }
      if ( !v13 )
        break;
      v10 = (char *)Src;
      if ( *((_QWORD *)this + 2) )
      {
        v28 = (*((_QWORD *)this + 4) - *((_QWORD *)this + 3)) / *((_QWORD *)this + 2);
        v29 = v37;
        if ( v37 > v28 )
        {
          wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v35, v28);
          v29 = v37;
        }
        v10 += *((_QWORD *)this + 2) * v29;
      }
      else
      {
        v30 = 0;
        v40 = *((_WORD *)this + 3);
        v31 = *((_BYTE *)this + 8);
        v42 = 0;
        v43 = 0;
        v32 = v37;
        v41 = v31;
        v44 = 0LL;
        if ( v37 )
        {
          do
          {
            if ( !wil::details_abi::UsageIndexProperty::Read(
                    (wil::details_abi::UsageIndexProperty *)&v40,
                    (unsigned __int8 **)&Src,
                    *((unsigned __int8 **)this + 4)) )
              break;
            ++v30;
          }
          while ( v30 < v32 );
          v10 = (char *)Src;
        }
        wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v35, v30);
      }
    }
    v14 = a4;
    Src = wil::details_abi::RawUsageIndex::FindInsertionPointOrIncrement(
            this,
            (struct wil::details_abi::UsageIndexProperty *)&v35,
            (unsigned __int8 *)Src,
            a4,
            a5,
            a6);
    v10 = (char *)Src;
    if ( !Src )
      return 1;
    v11 = 1;
LABEL_12:
    if ( !v11 )
      goto LABEL_13;
    v16 = v37;
LABEL_14:
    v17 = *((_WORD *)this + 3);
    *(_QWORD *)&v44 = 0LL;
    v40 = v17;
    LOBYTE(v17) = *((_BYTE *)this + 8);
    v42 = a6;
    v41 = v17;
    v43 = a5;
    *((_QWORD *)&v44 + 1) = v14;
    v18 = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v40);
    v19 = *((_QWORD *)this + 5);
    v20 = *((_QWORD *)this + 4);
    v22 = v21 + v18;
    v23 = v19 - v20;
    if ( ((v19 - v20) & -(__int64)(v20 < v19)) >= v22 )
    {
      v24 = &v10[v22];
      v25 = v19 - v22 - (_QWORD)v10;
      v26 = v20 - (_QWORD)v10;
      if ( !v26 )
      {
LABEL_16:
        v27 = (unsigned __int8 *)(v22 + *((_QWORD *)this + 4));
        *((_QWORD *)this + 4) = v27;
        if ( v11 )
        {
          if ( v36 )
            wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v35, v16 + 1);
        }
        else
        {
          wil::details_abi::UsageIndexProperty::Write(
            (wil::details_abi::UsageIndexProperty *)&v35,
            (unsigned __int8 **)&Src,
            v27);
        }
        wil::details_abi::UsageIndexProperty::Write(
          (wil::details_abi::UsageIndexProperty *)&v40,
          (unsigned __int8 **)&Src,
          *((unsigned __int8 **)this + 4));
        *((_BYTE *)this + 56) = 1;
        return 1;
      }
      if ( v24 && v10 )
      {
        if ( v25 >= v26 )
        {
          memmove_0(v24, v10, v26);
          goto LABEL_16;
        }
        *(_DWORD *)_o__errno(v24, v23, v26, v25) = 34;
      }
      else
      {
        *(_DWORD *)_o__errno(v24, v23, v26, v25) = 22;
      }
      invalid_parameter_noinfo();
      goto LABEL_16;
    }
  }
  return 0;
}
