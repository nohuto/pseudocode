/*
 * XREFs of ??$unmarshal@UQuietMoment@Notifications@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z
 * Callers:
 *     ??$call_load@UQuietMoment@Notifications@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
 * Callees:
 *     ??$Deserialize@V?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@wil@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@wil@@@Z
 *     ??0?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAUIBuffer@Streams@Storage@Windows@@@Z
 *     ??0?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA@AEBV01@@Z
 *     ??0?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA@AEBVInputBuffer@1@G@Z
 *     ??0blob@bond@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$com_ptr_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@@details@wil@@QEAA@XZ
 *     ??1?$shared_ptr@D@boost@@QEAA@XZ
 *     ??4?$com_ptr_t@UICloudStoreData@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@@Z
 *     ?buffer_to_blob@cloud_store@wil@@CA?AVblob@bond@@AEBV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@@Z
 *     ?ReadVersion@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA_NXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UnknownProtocolException@bond@@YAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall wil::cloud_store::unmarshal<Windows::Data::Notifications::QuietMoment>(
        __int64 a1,
        __int64 a2,
        char a3)
{
  __int64 v5; // rbx
  int v6; // eax
  int v7; // eax
  __int64 v8; // rax
  int v9; // eax
  const struct bond::blob *v10; // rax
  bond *v11; // rcx
  bond::InputBuffer *v12; // rax
  __int64 v13; // r8
  const char *v14; // r9
  __int64 v16; // [rsp+28h] [rbp-B0h] BYREF
  __int64 *v17; // [rsp+30h] [rbp-A8h] BYREF
  __int64 v18; // [rsp+38h] [rbp-A0h] BYREF
  char v19; // [rsp+40h] [rbp-98h]
  _BYTE v20[32]; // [rsp+60h] [rbp-78h] BYREF
  int v21; // [rsp+80h] [rbp-58h]
  _BYTE v22[80]; // [rsp+88h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]
  int v26; // [rsp+E8h] [rbp+10h] BYREF
  __int64 v27; // [rsp+F8h] [rbp+20h] BYREF

  v5 = a1;
  *(_WORD *)a1 = 0;
  *(_QWORD *)(a1 + 32) = 7LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_WORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_DWORD *)(a1 + 56) = 0;
  *(_BYTE *)(a1 + 60) = 0;
  *(_DWORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_WORD *)(a1 + 88) = 1;
  *(_BYTE *)(a1 + 96) = 1;
  v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 72LL))(a2, &v26);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1665LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v6,
      1);
  }
  *(_DWORD *)(v5 + 92) = v26 == 1;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 64LL))(a2, v5 + 72);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1677LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v7,
      1);
  }
  if ( (a3 & 3) != 0 )
  {
    wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreData,wil::err_exception_policy>::operator=(
      (__int64 *)(v5 + 80),
      a2);
  }
  else
  {
    *(_BYTE *)(v5 + 96) = 0;
  }
  v27 = 0LL;
  v8 = *(_QWORD *)a2;
  v17 = &v27;
  v18 = 0LL;
  v19 = 1;
  v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(v8 + 56))(a2, &v18);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1691LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v9,
      1);
  }
  wil::details::out_param_t<wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,wil::err_exception_policy>>::~out_param_t<wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,wil::err_exception_policy>>(&v17);
  if ( v27 )
  {
    wil::com_ptr_t<Windows::Storage::Streams::IBuffer,wil::err_exception_policy>::com_ptr_t<Windows::Storage::Streams::IBuffer,wil::err_exception_policy>(
      &v16,
      v27);
    v10 = (const struct bond::blob *)wil::cloud_store::buffer_to_blob((__int64)&v17, &v16);
    bond::blob::blob((bond::blob *)v20, v10);
    v21 = 0;
    boost::shared_ptr<char>::~shared_ptr<char>((__int64)&v17);
    wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v16);
    bond::CompactBinaryReader<bond::InputBuffer>::CompactBinaryReader<bond::InputBuffer>(
      (bond::blob *)&v17,
      (const struct bond::blob *)v20);
    try
    {
      if ( !bond::CompactBinaryReader<bond::InputBuffer>::ReadVersion((__int64)&v17) )
      {
        bond::UnknownProtocolException(v11);
      }
      v12 = (bond::InputBuffer *)bond::CompactBinaryReader<bond::InputBuffer>::CompactBinaryReader<bond::InputBuffer>(
                                   (bond::blob *)v22,
                                   (const struct bond::blob *)&v17);
      bond::Deserialize<wil::cloud_store_data<Windows::Data::Notifications::QuietMoment>,bond::CompactBinaryReader<bond::InputBuffer>>(
        v12,
        v5,
        v13);
      *(_BYTE *)(v5 + 88) = 0;
      boost::shared_ptr<char>::~shared_ptr<char>((__int64)&v17);
    }
    catch ( bond::Exception )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x6AE,
        (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
        v14);
      *(_BYTE *)(a1 + 89) = 1;
      v5 = a1;
    }
    boost::shared_ptr<char>::~shared_ptr<char>((__int64)v20);
  }
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v27);
  return v5;
}
