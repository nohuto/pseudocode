/*
 * XREFs of ??$unmarshal@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1803E65D8
 * Callers:
 *     ??$call_load@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1803E5608 (--$call_load@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud.c)
 * Callees:
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180017C4C (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A5DC4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAUIBuffer@Streams@Storage@Windows@@@Z @ 0x180295E70 (--0-$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAUIBuff.c)
 *     ??0blob@bond@@QEAA@AEBV01@@Z @ 0x180296790 (--0blob@bond@@QEAA@AEBV01@@Z.c)
 *     ??4?$com_ptr_t@UICloudStoreData@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@@Z @ 0x180297514 (--4-$com_ptr_t@UICloudStoreData@Cloud@Storage@Internal@Windows@@Uerr_exception_poli_ea_180297514.c)
 *     ?ReadVersion@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA_NXZ @ 0x18029A5EC (-ReadVersion@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA_NXZ.c)
 *     ?UnknownProtocolException@bond@@YAXXZ @ 0x18029BDA4 (-UnknownProtocolException@bond@@YAXXZ.c)
 *     ?buffer_to_blob@cloud_store@wil@@CA?AVblob@bond@@AEBV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@@Z @ 0x18029EF54 (-buffer_to_blob@cloud_store@wil@@CA-AVblob@bond@@AEBV-$com_ptr_t@UIBuffer@Streams@Storage@Window.c)
 *     ?release@sp_counted_base@detail@boost@@QEAAXXZ @ 0x1802A0B00 (-release@sp_counted_base@detail@boost@@QEAAXXZ.c)
 *     ??$Deserialize@V?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@@Z @ 0x1803E378C (--$Deserialize@V-$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@V-$C.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall wil::cloud_store::unmarshal<Windows::Data::Input::InkAndPen::InkPlatformSettings>(
        __int64 a1,
        __int64 a2,
        char a3)
{
  __int64 v5; // rdi
  int v6; // eax
  int v7; // eax
  __int64 v8; // rax
  int v9; // eax
  __int64 v10; // rcx
  const struct bond::blob *v11; // rax
  bond *v12; // rcx
  const char *v13; // r9
  __int64 v15; // [rsp+28h] [rbp-C0h] BYREF
  __int64 *v16; // [rsp+30h] [rbp-B8h] BYREF
  boost::detail::sp_counted_base *v17; // [rsp+38h] [rbp-B0h] BYREF
  char v18; // [rsp+40h] [rbp-A8h]
  int v19; // [rsp+50h] [rbp-98h]
  __int16 v20; // [rsp+58h] [rbp-90h]
  _BYTE v21[8]; // [rsp+60h] [rbp-88h] BYREF
  boost::detail::sp_counted_base *v22; // [rsp+68h] [rbp-80h]
  int v23; // [rsp+80h] [rbp-68h]
  _BYTE v24[32]; // [rsp+88h] [rbp-60h] BYREF
  int v25; // [rsp+A8h] [rbp-40h]
  __int16 v26; // [rsp+B0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]
  int v30; // [rsp+F8h] [rbp+10h] BYREF
  __int64 v31; // [rsp+108h] [rbp+20h] BYREF

  v5 = a1;
  *(_WORD *)(a1 + 1) = 0;
  *(_DWORD *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 12) = 0;
  *(_QWORD *)(a1 + 48) = 7LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_WORD *)(a1 + 24) = 0;
  *(_BYTE *)(a1 + 56) = 0;
  *(_DWORD *)(a1 + 68) = 0;
  *(_BYTE *)(a1 + 72) = 0;
  *(_WORD *)(a1 + 77) = 0;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_WORD *)(a1 + 96) = 1;
  *(_BYTE *)(a1 + 104) = 1;
  v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 72LL))(a2, &v30);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x681,
      (int)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v6,
      1);
  *(_DWORD *)(v5 + 100) = v30 == 1;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 64LL))(a2, v5 + 80);
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x68D,
      (int)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v7,
      1);
  if ( (a3 & 3) != 0 )
    wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreData,wil::err_exception_policy>::operator=(
      (__int64 *)(v5 + 88),
      a2);
  else
    *(_BYTE *)(v5 + 104) = 0;
  v31 = 0LL;
  v8 = *(_QWORD *)a2;
  v16 = &v31;
  v17 = 0LL;
  v18 = 1;
  v9 = (*(__int64 (__fastcall **)(__int64, boost::detail::sp_counted_base **))(v8 + 56))(a2, &v17);
  if ( v9 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x69B,
      (int)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v9,
      1);
  if ( v18 )
  {
    v10 = *v16;
    *v16 = (__int64)v17;
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  if ( v31 )
  {
    wil::com_ptr_t<Windows::Storage::Streams::IBuffer,wil::err_exception_policy>::com_ptr_t<Windows::Storage::Streams::IBuffer,wil::err_exception_policy>(
      &v15,
      v31);
    v11 = (const struct bond::blob *)wil::cloud_store::buffer_to_blob((__int64)&v16, &v15);
    bond::blob::blob((bond::blob *)v21, v11);
    v23 = 0;
    if ( v17 )
      boost::detail::sp_counted_base::release(v17);
    wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v15);
    bond::blob::blob((bond::blob *)&v16, (const struct bond::blob *)v21);
    v19 = v23;
    v20 = 1;
    try
    {
      if ( !bond::CompactBinaryReader<bond::InputBuffer>::ReadVersion((__int64)&v16) )
        bond::UnknownProtocolException(v12);
      bond::blob::blob((bond::blob *)v24, (const struct bond::blob *)&v16);
      v25 = v19;
      v26 = v20;
      bond::Deserialize<wil::cloud_store_data<Windows::Data::Input::InkAndPen::InkPlatformSettings>,bond::CompactBinaryReader<bond::InputBuffer>>(
        (__int64)v24,
        v5);
      *(_BYTE *)(v5 + 96) = 0;
      if ( v17 )
        boost::detail::sp_counted_base::release(v17);
    }
    catch ( bond::Exception )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x6AE,
        (int)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
        v13);
      *(_BYTE *)(a1 + 97) = 1;
      v5 = a1;
    }
    if ( v22 )
      boost::detail::sp_counted_base::release(v22);
  }
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v31);
  return v5;
}
