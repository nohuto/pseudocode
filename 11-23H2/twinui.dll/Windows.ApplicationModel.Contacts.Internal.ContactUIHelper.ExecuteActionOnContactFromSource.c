/*
 * XREFs of ?ExecuteActionOnContactFromSource@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAU?$IVectorView@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@PEAUHSTRING__@@1_K2W4ActivationSource@2345@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact2@234@PEAUHSTRING__@@1PEAPEAUIContactActionControlItem@1234@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?SplitActionAndServiceId@@YAJPEAUHSTRING__@@PEAPEAU1@1@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactUIHelper::ExecuteActionOnContactFromSource(
        __int64 a1,
        __int64 *a2,
        HSTRING a3,
        HSTRING a4,
        __int64 a5,
        __int64 a6,
        unsigned int a7)
{
  __int64 v7; // rax
  __int64 (__fastcall *v11)(__int64 *, _QWORD, _QWORD); // rbx
  int Instance; // ebx
  __int64 (__fastcall ***v13)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v14)(_QWORD, GUID *, Windows::ApplicationModel::Contacts::Internal **); // rdi
  HSTRING *v15; // r8
  __int64 v16; // rbx
  __int64 v17; // rax
  __int64 (__fastcall *v18)(__int64, __int64, __int64, _QWORD, __int64); // rdi
  HSTRING__ v20[2]; // [rsp+30h] [rbp-50h] BYREF
  Windows::ApplicationModel::Contacts::Internal *v21; // [rsp+38h] [rbp-48h] BYREF
  __int64 (__fastcall ***v22)(_QWORD, GUID *, Windows::ApplicationModel::Contacts::Internal **); // [rsp+40h] [rbp-40h] BYREF
  HSTRING string; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v25; // [rsp+68h] [rbp-18h]

  v7 = *a2;
  v22 = 0LL;
  v11 = *(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))(v7 + 48);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
  Instance = v11(a2, 0LL, &v22);
  if ( Instance >= 0 )
  {
    v13 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v22;
    v21 = 0LL;
    v14 = **v22;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
    Instance = v14(v13, &GUID_f312f365_bb77_4c94_802d_8328cee40c08, &v21);
    if ( Instance >= 0 )
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      Instance = SplitActionAndServiceId(a3, &string, v15);
      if ( Instance >= 0 )
      {
        *(_QWORD *)&v20[0].unused = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20[0].unused);
        Instance = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
                     v21,
                     (struct Windows::ApplicationModel::Contacts::IContact2 *)string,
                     a4,
                     (Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase **)v20);
        if ( Instance >= 0 )
        {
          v16 = *(_QWORD *)&v20[0].unused;
          v17 = **(_QWORD **)&v20[0].unused;
          v25 = 0LL;
          v18 = *(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64))(v17 + 80);
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, &pszDefault, 1u, 0);
          Instance = v18(v16, a5, a6, a7, v25);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20[0].unused);
      }
      WindowsDeleteString(string);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
  return (unsigned int)Instance;
}
