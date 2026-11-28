/*
 * XREFs of ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact2@234@PEAUHSTRING__@@1PEAPEAUIContactActionControlItem@1234@@Z @ 0x1801F2FFC
 * Callers:
 *     ?ExecuteActionOnContactFromSource@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAU?$IVectorView@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@PEAUHSTRING__@@1_K2W4ActivationSource@2345@@Z @ 0x1801E5640 (-ExecuteActionOnContactFromSource@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800770A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControlItem@2345@AEAPEAUIContact2@345@AEAPEAUHSTRING__@@AEAPEAU8@AEAPEAUIContactAddress@345@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact2@567@AEAPEAUHSTRING__@@2AEAPEAUIContactAddress@567@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@4567@@Z @ 0x1801F0604 (--$MakeAndInitialize@VMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContact.c)
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlType@1234@PEAUIContact2@234@PEAUHSTRING__@@2222PEAUIShellItem@@PEAUIContactPreferenceManager@1234@PEAPEAUIContactActionControlItem@1234@@Z @ 0x1801F3374 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4Contro.c)
 *     ?DeserializeEmailActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@@PEAPEAU5@@Z @ 0x1802012B4 (-DeserializeEmailActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@.c)
 *     ?DeserializeMapActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@@PEAPEAUIContactAddress@234@@Z @ 0x180201360 (-DeserializeMapActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@@P.c)
 *     ?DeserializeServiceActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@@PEAPEAU5@1@Z @ 0x1802017C4 (-DeserializeServiceActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING_.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
        Windows::ApplicationModel::Contacts::Internal *this,
        struct Windows::ApplicationModel::Contacts::IContact2 *a2,
        HSTRING a3,
        Windows::ApplicationModel::Contacts::Internal::MapActionControlItem **a4)
{
  struct Windows::ApplicationModel::Contacts::IContact2 *v4; // rbx
  struct Windows::ApplicationModel::Contacts::IContact2 *v5; // rdi
  const WCHAR *StringRawBuffer; // rax
  char v8; // r12
  unsigned __int64 v9; // r14
  int Instance; // esi
  unsigned int v11; // r15d
  HSTRING *v12; // r9
  int v13; // eax
  HSTRING v14; // rbx
  HSTRING v15; // rdi
  __int64 v16; // rsi
  HSTRING v17; // rcx
  struct Windows::ApplicationModel::Contacts::IContactAddress **v18; // r8
  HSTRING *v19; // r8
  HSTRING v20; // rdi
  HSTRING v21; // rsi
  __int64 v22; // rbx
  HSTRING__ v24[2]; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING string; // [rsp+58h] [rbp-A8h] BYREF
  UINT32 length; // [rsp+60h] [rbp-A0h] BYREF
  HSTRING v27; // [rsp+68h] [rbp-98h] BYREF
  Windows::ApplicationModel::Contacts::Internal::MapActionControlItem **v28; // [rsp+70h] [rbp-90h]
  struct Windows::ApplicationModel::Contacts::IContact2 *v29; // [rsp+78h] [rbp-88h]
  Windows::ApplicationModel::Contacts::Internal *v30; // [rsp+80h] [rbp-80h]
  IUnknown *v31; // [rsp+88h] [rbp-78h] BYREF
  struct Windows::ApplicationModel::Contacts::IContactAddress *v32; // [rsp+90h] [rbp-70h] BYREF
  struct Windows::ApplicationModel::Contacts::IContact2 *v33; // [rsp+98h] [rbp-68h] BYREF
  HSTRING v34; // [rsp+A0h] [rbp-60h] BYREF
  struct Windows::ApplicationModel::Contacts::IContact2 *v35; // [rsp+A8h] [rbp-58h] BYREF
  const WCHAR *v36; // [rsp+B0h] [rbp-50h]
  HSTRING_HEADER v37; // [rsp+B8h] [rbp-48h] BYREF
  HSTRING v38; // [rsp+D0h] [rbp-30h]
  HSTRING_HEADER v39; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v40; // [rsp+F0h] [rbp-10h]
  HSTRING_HEADER hstringHeader; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v42; // [rsp+110h] [rbp+10h]

  v4 = a2;
  v29 = a2;
  v5 = this;
  v30 = this;
  v28 = a4;
  StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)a2, &length);
  v8 = 0;
  v36 = StringRawBuffer;
  v9 = 0LL;
  Instance = -2147024809;
  while ( !v8 )
  {
    if ( CompareStringOrdinal(StringRawBuffer, length, (LPCWCH)(&off_180480550)[v9], -1, 1) == 2 )
    {
      v11 = *((_DWORD *)&off_180480550 + 2 * v9 + 2);
      v8 = 1;
      if ( v11 < 2 )
        goto LABEL_8;
      if ( v11 == 2 )
      {
        WindowsDeleteString(0LL);
        v27 = 0LL;
        Instance = Windows::ApplicationModel::Contacts::Internal::DeserializeEmailActivationContext(
                     a3,
                     (HSTRING)&v27,
                     v19);
        if ( Instance >= 0 )
        {
          v38 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v37, &pszDefault, 1u, 0);
          v20 = v38;
          v21 = v27;
          v40 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v39, &pszDefault, 1u, 0);
          v22 = v40;
          v42 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, &pszDefault, 1u, 0);
          Instance = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
                       2LL,
                       v30,
                       v42,
                       v29,
                       v22,
                       v21,
                       v20,
                       0LL,
                       0LL,
                       v28);
        }
        v17 = v27;
        goto LABEL_17;
      }
      if ( v11 == 3 )
      {
        *(_QWORD *)&v24[0].unused = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24[0].unused);
        Instance = Windows::ApplicationModel::Contacts::Internal::DeserializeMapActivationContext(a3, v24, v18);
        if ( Instance >= 0 )
        {
          v38 = 0LL;
          v32 = *(struct Windows::ApplicationModel::Contacts::IContactAddress **)&v24[0].unused;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v37, &pszDefault, 1u, 0);
          string = 0LL;
          v31 = 0LL;
          v34 = v38;
          v33 = v4;
          v35 = v5;
          Instance = Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::MapActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::IContact2 * &,HSTRING__ * &,HSTRING__ * &,Windows::ApplicationModel::Contacts::IContactAddress * &,IShellItem * &,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager * &>(
                       v28,
                       &v35,
                       &v34,
                       (HSTRING *)&v33,
                       &v32,
                       &v31,
                       (IUnknown **)&string);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24[0].unused);
        goto LABEL_20;
      }
      if ( v11 - 4 <= 1 )
      {
LABEL_8:
        WindowsDeleteString(0LL);
        string = 0LL;
        WindowsDeleteString(0LL);
        *(_QWORD *)&v24[0].unused = 0LL;
        v13 = Windows::ApplicationModel::Contacts::Internal::DeserializeServiceActivationContext(a3, v24, &string, v12);
        v14 = *(HSTRING *)&v24[0].unused;
        Instance = v13;
        v15 = string;
        if ( v13 >= 0 )
        {
          v42 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, &pszDefault, 1u, 0);
          v16 = v42;
          v40 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v39, &pszDefault, 1u, 0);
          Instance = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
                       v11,
                       v30,
                       v40,
                       v29,
                       v16,
                       v14,
                       v15,
                       0LL,
                       0LL,
                       v28);
        }
        WindowsDeleteString(v15);
        v17 = v14;
LABEL_17:
        WindowsDeleteString(v17);
      }
    }
    else
    {
      v8 = 0;
    }
LABEL_20:
    v4 = v29;
    v9 += 2LL;
    v5 = v30;
    StringRawBuffer = v36;
    if ( v9 >= 12 )
      return (unsigned int)Instance;
  }
  return (unsigned int)Instance;
}
