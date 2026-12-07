/*
 * XREFs of ?GetShellHandwritingStatus@CloudDataStoreMigratorEvents@@UEAAJPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$load@UShellHandwriting@InkAndPen@Input@Data@Windows@@@cloud_store@wil@@QEAA?AV?$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@1@W4cloud_store_load_options@1@PEBD@Z
 *     ??0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOptions@3456@II@Z
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1cloud_store@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MTestAbSh1@@@details@wil@@QEAA_NXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CloudDataStoreMigratorEvents::GetShellHandwritingStatus(
        CloudDataStoreMigratorEvents *this,
        int *a2,
        __int64 a3,
        int *a4)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  int v8; // ebx
  __int64 result; // rax
  __int64 v10; // [rsp+20h] [rbp-78h]
  __int64 v11; // [rsp+28h] [rbp-70h]
  __int64 v12[5]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v13[16]; // [rsp+68h] [rbp-30h] BYREF
  __int64 v14[4]; // [rsp+78h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  *a2 = 1;
  try
  {
    v8 = 0;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_MTestAbSh1>::__private_IsEnabled(
           `wil::Feature<__WilFeatureTraits_Feature_MTestAbSh1>::GetImpl'::`2'::impl,
           (__int64)a2,
           a3,
           a4) )
    {
      wil::cloud_store::cloud_store(v12, v5, v6, (__int64)v7, v10, v11, 0);
      LOBYTE(v8) = *(_BYTE *)wil::cloud_store::load<Windows::Data::Input::InkAndPen::ShellHandwriting>(
                               (__int64)v12,
                               (__int64)v13,
                               7) != 0;
      *a2 = v8;
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(v14);
      wil::cloud_store::~cloud_store((wil::cloud_store *)v12);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x79,
                           (__int64)"shell\\twinui\\clouddatastoremigratorevents\\lib\\clouddatastoremigratorevents.cpp",
                           v7);
  }
  return result;
}
