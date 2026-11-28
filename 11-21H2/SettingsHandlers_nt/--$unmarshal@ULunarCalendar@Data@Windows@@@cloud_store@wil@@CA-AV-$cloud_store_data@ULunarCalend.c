/*
 * XREFs of ??$unmarshal@ULunarCalendar@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1800DC900
 * Callers:
 *     ??$call_load@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800DBDA0 (--$call_load@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud_store_data@ULunarCale.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1shared_count@detail@boost@@QEAA@XZ @ 0x18005CBAC (--1shared_count@detail@boost@@QEAA@XZ.c)
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x18005EAC4 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 *     ?UnknownProtocolException@bond@@YAXXZ @ 0x180060E0C (-UnknownProtocolException@bond@@YAXXZ.c)
 *     ?buffer_to_blob@cloud_store@wil@@CA?AVblob@bond@@AEBV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@@Z @ 0x180064630 (-buffer_to_blob@cloud_store@wil@@CA-AVblob@bond@@AEBV-$com_ptr_t@UIBuffer@Streams@Storage@Window.c)
 *     ??$Deserialize@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@Z @ 0x1800DB1A4 (--$Deserialize@V-$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V-$CompactBinaryReader@VIn.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall wil::cloud_store::unmarshal<Windows::Data::LunarCalendar>(__int64 a1, __int64 *a2, char a3)
{
  __int64 v5; // r14
  int v6; // eax
  __int64 v7; // rsi
  __int64 v8; // rax
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rax
  volatile signed __int32 *v13; // r12
  volatile signed __int32 *v14; // rsi
  __int64 v15; // r15
  unsigned int v16; // r13d
  __int16 v17; // ax
  const char *v18; // r9
  volatile signed __int32 *v20; // [rsp+28h] [rbp-F0h] BYREF
  volatile signed __int32 *v21; // [rsp+30h] [rbp-E8h] BYREF
  __int64 v22; // [rsp+38h] [rbp-E0h]
  unsigned int v23; // [rsp+40h] [rbp-D8h]
  int v24; // [rsp+48h] [rbp-D0h]
  __int16 v25; // [rsp+50h] [rbp-C8h]
  __int64 *v26; // [rsp+58h] [rbp-C0h]
  __int64 v27; // [rsp+60h] [rbp-B8h] BYREF
  char v28; // [rsp+68h] [rbp-B0h]
  volatile signed __int32 *v29[3]; // [rsp+70h] [rbp-A8h] BYREF
  unsigned int v30; // [rsp+88h] [rbp-90h]
  int v31; // [rsp+90h] [rbp-88h]
  __int16 v32; // [rsp+98h] [rbp-80h]
  volatile signed __int32 *v33; // [rsp+A0h] [rbp-78h]
  volatile signed __int32 *v34[2]; // [rsp+A8h] [rbp-70h] BYREF
  unsigned int v35; // [rsp+B8h] [rbp-60h]
  int v36; // [rsp+C0h] [rbp-58h]
  char v37[8]; // [rsp+D0h] [rbp-48h] BYREF
  volatile signed __int32 *v38; // [rsp+D8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]
  __int64 v42; // [rsp+128h] [rbp+10h] BYREF
  __int64 v43; // [rsp+138h] [rbp+20h] BYREF

  v5 = a1;
  *(_DWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_WORD *)(a1 + 24) = 1;
  *(_BYTE *)(a1 + 26) = 1;
  v6 = (*(__int64 (__fastcall **)(__int64 *, __int64))(*a2 + 64))(a2, a1 + 8);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1501LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v6,
      1);
  if ( (a3 & 2) != 0 )
  {
    v7 = *(_QWORD *)(v5 + 16);
    *(_QWORD *)(v5 + 16) = a2;
    (*(void (__fastcall **)(__int64 *))(*a2 + 8))(a2);
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  else
  {
    *(_BYTE *)(v5 + 26) = 0;
  }
  v42 = 0LL;
  v8 = *a2;
  v26 = &v42;
  v27 = 0LL;
  v28 = 1;
  v9 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v8 + 56))(a2, &v27);
  if ( v9 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1515LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v9,
      1);
  if ( v28 )
  {
    v10 = *v26;
    *v26 = v27;
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v11 = v42;
  if ( v42 )
  {
    v43 = v42;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 8LL))(v42);
    v12 = wil::cloud_store::buffer_to_blob((__int64)v37, &v43);
    v13 = *(volatile signed __int32 **)v12;
    v33 = *(volatile signed __int32 **)v12;
    v14 = *(volatile signed __int32 **)(v12 + 8);
    v34[0] = v14;
    if ( v14 )
    {
      _InterlockedAdd(v14 + 2, 1u);
      v11 = v43;
    }
    v15 = *(_QWORD *)(v12 + 16);
    v34[1] = (volatile signed __int32 *)v15;
    v16 = *(_DWORD *)(v12 + 24);
    v35 = v16;
    v36 = 0;
    boost::detail::shared_count::~shared_count(&v38);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    v20 = v13;
    v21 = v14;
    if ( v14 )
    {
      _InterlockedAdd(v14 + 2, 1u);
      v13 = v20;
    }
    try
    {
      v22 = v15;
      v23 = v16;
      v24 = 0;
      v25 = 1;
      if ( v16 < 2 )
        bond::InputBuffer::EofException((bond::InputBuffer *)&v20, 2);
      v24 = 2;
      if ( v16 - 2 < 2 )
        bond::InputBuffer::EofException((bond::InputBuffer *)&v20, 2);
      v17 = *(_WORD *)(v15 + 2);
      v25 = v17;
      v24 = 4;
      if ( *(_WORD *)v15 != 16963 || (unsigned __int16)v17 > 2u )
        bond::UnknownProtocolException((bond *)0x4243);
      v29[0] = v13;
      v29[1] = v14;
      if ( v14 )
      {
        _InterlockedAdd(v14 + 2, 1u);
        v17 = v25;
        v16 = v23;
        v15 = v22;
      }
      v29[2] = (volatile signed __int32 *)v15;
      v30 = v16;
      v31 = 4;
      v32 = v17;
      bond::Deserialize<wil::cloud_store_data<Windows::Data::LunarCalendar>,bond::CompactBinaryReader<bond::InputBuffer>>(
        v29,
        (int *)v5);
      *(_BYTE *)(v5 + 24) = 0;
      boost::detail::shared_count::~shared_count(&v21);
    }
    catch ( bond::Exception )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x5FE,
        (int)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
        v18);
      *(_BYTE *)(a1 + 25) = 1;
      v5 = a1;
    }
    boost::detail::shared_count::~shared_count(v34);
    v11 = v42;
  }
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  return v5;
}
