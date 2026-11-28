/*
 * XREFs of ??$unmarshal@USettings@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x18005A178
 * Callers:
 *     ??$call_load@USettings@BlueLightReduction@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800592D8 (--$call_load@USettings@BlueLightReduction@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud_store_d.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z @ 0x180058310 (--$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z.c)
 *     ??1shared_count@detail@boost@@QEAA@XZ @ 0x18005CBAC (--1shared_count@detail@boost@@QEAA@XZ.c)
 *     ??@2411421efaf3b10d61658ab25ea5af0d@ @ 0x18005CF90 (--@2411421efaf3b10d61658ab25ea5af0d@.c)
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x18005EAC4 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 *     ?ReadFieldBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x1800601D0 (-ReadFieldBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_en.c)
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x180060BBC (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 *     ?UnknownProtocolException@bond@@YAXXZ @ 0x180060E0C (-UnknownProtocolException@bond@@YAXXZ.c)
 *     ?buffer_to_blob@cloud_store@wil@@CA?AVblob@bond@@AEBV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@@Z @ 0x180064630 (-buffer_to_blob@cloud_store@wil@@CA-AVblob@bond@@AEBV-$com_ptr_t@UIBuffer@Streams@Storage@Window.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall wil::cloud_store::unmarshal<Windows::Data::BlueLightReduction::Settings>(
        __int64 a1,
        __int64 *a2,
        char a3)
{
  __int64 v5; // r14
  int v6; // eax
  __int64 v7; // rsi
  __int64 v8; // rax
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rax
  __int64 v13; // r12
  __int64 v14; // rsi
  _WORD *v15; // r15
  unsigned int v16; // r13d
  bond *v17; // rcx
  __int16 v18; // ax
  int v19; // edx
  const char *v20; // r9
  int v22; // [rsp+20h] [rbp-178h]
  __int64 v23; // [rsp+38h] [rbp-160h] BYREF
  __int64 *v24; // [rsp+40h] [rbp-158h] BYREF
  __int64 v25; // [rsp+48h] [rbp-150h] BYREF
  char v26; // [rsp+50h] [rbp-148h]
  __int64 v27; // [rsp+58h] [rbp-140h] BYREF
  __int64 v28; // [rsp+60h] [rbp-138h] BYREF
  _WORD *v29; // [rsp+68h] [rbp-130h]
  unsigned int v30; // [rsp+70h] [rbp-128h]
  int v31; // [rsp+78h] [rbp-120h]
  __int16 v32; // [rsp+80h] [rbp-118h]
  __int64 v33; // [rsp+88h] [rbp-110h] BYREF
  _QWORD v34[2]; // [rsp+90h] [rbp-108h] BYREF
  unsigned int v35; // [rsp+A0h] [rbp-F8h]
  int v36; // [rsp+A8h] [rbp-F0h]
  __int16 v37; // [rsp+B0h] [rbp-E8h]
  int v38; // [rsp+B8h] [rbp-E0h] BYREF
  __int64 *v39; // [rsp+C0h] [rbp-D8h]
  bond::InputBuffer *v40; // [rsp+C8h] [rbp-D0h] BYREF
  char v41; // [rsp+D0h] [rbp-C8h]
  __int64 v42; // [rsp+E0h] [rbp-B8h]
  _QWORD v43[2]; // [rsp+E8h] [rbp-B0h] BYREF
  unsigned int v44; // [rsp+F8h] [rbp-A0h]
  int v45; // [rsp+100h] [rbp-98h]
  __int128 v46; // [rsp+108h] [rbp-90h]
  __int128 v47; // [rsp+118h] [rbp-80h] BYREF
  __int64 *v48; // [rsp+128h] [rbp-70h]
  __int16 v49; // [rsp+130h] [rbp-68h]
  char v50[8]; // [rsp+138h] [rbp-60h] BYREF
  char v51[88]; // [rsp+140h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]
  __int64 v55; // [rsp+1A8h] [rbp+10h] BYREF
  int v56; // [rsp+1B8h] [rbp+20h] BYREF

  v5 = a1;
  *(_DWORD *)a1 = 256;
  *(_QWORD *)(a1 + 4) = 262144000LL;
  *(_WORD *)(a1 + 12) = 0;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_WORD *)(a1 + 32) = 1;
  *(_BYTE *)(a1 + 34) = 1;
  v6 = (*(__int64 (__fastcall **)(__int64 *, __int64))(*a2 + 64))(a2, a1 + 16);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1501LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v6,
      v22);
  if ( (a3 & 2) != 0 )
  {
    v7 = *(_QWORD *)(v5 + 24);
    *(_QWORD *)(v5 + 24) = a2;
    (*(void (__fastcall **)(__int64 *))(*a2 + 8))(a2);
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  else
  {
    *(_BYTE *)(v5 + 34) = 0;
  }
  v23 = 0LL;
  v8 = *a2;
  v24 = &v23;
  v25 = 0LL;
  v26 = 1;
  v9 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v8 + 56))(a2, &v25);
  if ( v9 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1515LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v9,
      v22);
  if ( v26 )
  {
    v10 = *v24;
    *v24 = v25;
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v11 = v23;
  if ( v23 )
  {
    v55 = v23;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 8LL))(v23);
    v12 = wil::cloud_store::buffer_to_blob(v50, &v55);
    v13 = *(_QWORD *)v12;
    v42 = *(_QWORD *)v12;
    v14 = *(_QWORD *)(v12 + 8);
    v43[0] = v14;
    if ( v14 )
    {
      _InterlockedAdd((volatile signed __int32 *)(v14 + 8), 1u);
      v11 = v55;
    }
    v15 = *(_WORD **)(v12 + 16);
    v43[1] = v15;
    v16 = *(_DWORD *)(v12 + 24);
    v44 = v16;
    v45 = 0;
    boost::detail::shared_count::~shared_count((boost::detail::shared_count *)v51);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    v27 = v13;
    v28 = v14;
    if ( v14 )
    {
      _InterlockedAdd((volatile signed __int32 *)(v14 + 8), 1u);
      v13 = v27;
    }
    try
    {
      v29 = v15;
      v30 = v16;
      v31 = 0;
      v32 = 1;
      if ( v16 < 2 )
        bond::InputBuffer::EofException((bond::InputBuffer *)&v27, 2u);
      v31 = 2;
      if ( v16 - 2 < 2 )
        bond::InputBuffer::EofException((bond::InputBuffer *)&v27, 2u);
      v17 = (bond *)(unsigned __int16)v15[1];
      v18 = v15[1];
      v32 = v18;
      v31 = 4;
      if ( *v15 != 16963 || (unsigned __int16)v17 > 2u )
        bond::UnknownProtocolException(v17);
      v33 = v13;
      v34[0] = v14;
      if ( v14 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v14 + 8), 1u);
        v18 = v32;
        v16 = v30;
        v15 = v29;
      }
      v34[1] = v15;
      v35 = v16;
      v36 = 4;
      v37 = v18;
      v39 = &v33;
      v46 = 0LL;
      v47 = 0LL;
      v48 = &v33;
      v49 = 0;
      v25 = v5;
      v40 = (bond::InputBuffer *)&v33;
      v41 = 0;
      if ( (_WORD)v17 == 2 )
        bond::InputBuffer::ReadVariableUnsigned<unsigned int>((bond::InputBuffer *)&v33, &v38);
      LOWORD(v24) = -1;
      bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin((bond::InputBuffer *)&v33);
      __((unsigned int)&v40, v19, (unsigned int)&v55, (unsigned int)&v56, (__int64)&v24);
      if ( !v41 )
      {
        while ( v56 )
        {
          if ( v56 != 1 )
            bond::CompactBinaryReader<bond::InputBuffer>::Skip(v40);
          bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin(v40);
        }
      }
      boost::detail::shared_count::~shared_count((boost::detail::shared_count *)((char *)&v47 + 8));
      boost::detail::shared_count::~shared_count((boost::detail::shared_count *)v34);
      *(_BYTE *)(v5 + 32) = 0;
      boost::detail::shared_count::~shared_count((boost::detail::shared_count *)&v28);
    }
    catch ( bond::Exception )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x5FE,
        (int)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
        v20);
      *(_BYTE *)(a1 + 33) = 1;
      v5 = a1;
    }
    boost::detail::shared_count::~shared_count((boost::detail::shared_count *)v43);
    v11 = v23;
  }
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  return v5;
}
