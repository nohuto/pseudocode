/*
 * XREFs of ?AddMiscAggregatorFields@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@@Z @ 0x18013DC00
 * Callers:
 *     ?CopyToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AUAggregatorEvent@23@XZ @ 0x180089490 (-CopyToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AUAggregatorEvent@23@XZ.c)
 *     ?MoveToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AUAggregatorEvent@23@XZ @ 0x180089750 (-MoveToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AUAggregatorEvent@23@XZ.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180075FF0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x1800890D0 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::AddMiscAggregatorFields(
        Microsoft::Diagnostics::IAsimovEvent *this,
        struct JsonBuilder *a2)
{
  __int64 v4; // r8
  char *v5; // rcx
  __int64 v6; // rax
  __int64 v7; // r8
  __int64 *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rax
  unsigned int v11; // eax
  __int64 v12[2]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v13[2]; // [rsp+50h] [rbp-30h] BYREF
  int v14[4]; // [rsp+60h] [rbp-20h] BYREF
  __int128 v15; // [rsp+70h] [rbp-10h] BYREF
  int Src; // [rsp+90h] [rbp+10h] BYREF

  LODWORD(v12[1]) = 0;
  v13[0] = (__int64)L"_processId";
  v12[0] = (__int64)a2;
  v13[1] = 10LL;
  *(_OWORD *)v14 = *(_OWORD *)v12;
  JsonBuilder::AddValue((unsigned __int64 *)a2, v12, 0, (__int64)v14, (char *)v13, 0xF6u, 4u, (char *)this + 680);
  LODWORD(v13[1]) = 0;
  v12[0] = (__int64)L"_tid";
  v13[0] = (__int64)a2;
  v12[1] = 4LL;
  *(_OWORD *)v14 = *(_OWORD *)v13;
  JsonBuilder::AddValue((unsigned __int64 *)a2, v13, 0, (__int64)v14, (char *)v12, 0xF6u, 4u, (char *)this + 684);
  v5 = (char *)this + 304;
  if ( *((_QWORD *)this + 41) >= 8uLL )
    v5 = (char *)*((_QWORD *)this + 38);
  v6 = *((_QWORD *)this + 40);
  LODWORD(v13[1]) = 0;
  v12[1] = v6;
  *(_QWORD *)v14 = L"_userSid";
  v13[0] = (__int64)a2;
  v12[0] = (__int64)v5;
  *(_QWORD *)&v14[2] = 8LL;
  JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
    &v15,
    (int **)a2,
    v4,
    (__int64)v13,
    (char **)v14,
    (char **)v12);
  v8 = (__int64 *)&unk_180453818;
  if ( *((_QWORD *)this + 55) )
    v8 = (__int64 *)*((_QWORD *)this + 55);
  v9 = (__int64)v8;
  if ( (unsigned __int64)v8[3] >= 8 )
    v9 = *v8;
  v10 = v8[2];
  v14[2] = 0;
  v13[1] = v10;
  v12[0] = (__int64)L"_userCid";
  *(_QWORD *)v14 = a2;
  v13[0] = v9;
  v12[1] = 8LL;
  JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
    &v15,
    (int **)a2,
    v7,
    (__int64)v14,
    (char **)v12,
    (char **)v13);
  if ( (*((_BYTE *)this + 698) & 0x20) != 0 )
  {
    v11 = *((unsigned __int8 *)this + 697);
    v14[2] = 0;
    *(_QWORD *)v14 = a2;
    Src = (v11 >> 4) & 1;
    v13[0] = (__int64)L"_held";
    v13[1] = 5LL;
    JsonBuilder::AddValue((unsigned __int64 *)a2, &v15, 0, (__int64)v14, (char *)v13, 0xF6u, 4u, (char *)&Src);
  }
}
