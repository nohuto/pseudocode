/*
 * XREFs of ?GetShellHandwritingStatus@CloudDataStoreMigratorEvents@@UEAAJPEAH@Z @ 0x1803E7660
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180017C3C (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOptions@3456@II@Z @ 0x180296250 (--0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOption.c)
 *     ??1cloud_store@wil@@QEAA@XZ @ 0x180296DA8 (--1cloud_store@wil@@QEAA@XZ.c)
 *     ??$load@UShellHandwriting@InkAndPen@Input@Data@Windows@@@cloud_store@wil@@QEAA?AV?$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@1@W4cloud_store_load_options@1@PEBD@Z @ 0x1803E5AF0 (--$load@UShellHandwriting@InkAndPen@Input@Data@Windows@@@cloud_store@wil@@QEAA-AV-$cloud_store_d.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MTestAbSh1@@@details@wil@@QEAA_NXZ @ 0x1803E85B8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MTestAbSh1@@@details@wil@@QEAA_NX.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CloudDataStoreMigratorEvents::GetShellHandwritingStatus(CloudDataStoreMigratorEvents *this, int *a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9
  int v6; // ebx
  __int64 result; // rax
  __int64 v8; // [rsp+20h] [rbp-78h]
  __int64 v9; // [rsp+28h] [rbp-70h]
  __int64 v10[5]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v11[16]; // [rsp+68h] [rbp-30h] BYREF
  __int64 v12[4]; // [rsp+78h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  *a2 = 1;
  try
  {
    v6 = 0;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_MTestAbSh1>::__private_IsEnabled() )
    {
      wil::cloud_store::cloud_store(v10, v3, v4, (__int64)v5, v8, v9, 0);
      LOBYTE(v6) = *(_BYTE *)wil::cloud_store::load<Windows::Data::Input::InkAndPen::ShellHandwriting>(
                               (int)v10,
                               (__int64)v11,
                               7) != 0;
      *a2 = v6;
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(v12);
      wil::cloud_store::~cloud_store((wil::cloud_store *)v10);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x79,
                           (int)"shell\\twinui\\clouddatastoremigratorevents\\lib\\clouddatastoremigratorevents.cpp",
                           v5);
  }
  return result;
}
