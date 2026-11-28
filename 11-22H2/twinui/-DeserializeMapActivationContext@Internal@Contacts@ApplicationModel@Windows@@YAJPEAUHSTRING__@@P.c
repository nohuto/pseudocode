/*
 * XREFs of ?DeserializeMapActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@@PEAPEAUIContactAddress@234@@Z @ 0x1802018D0
 * Callers:
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact2@234@PEAUHSTRING__@@1PEAPEAUIContactActionControlItem@1234@@Z @ 0x1801F356C (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUICon.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001BB48 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800771B0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$ActivateInstance@UIContactAddress@Contacts@ApplicationModel@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIContactAddress@Contacts@ApplicationModel@1@@Z @ 0x180201778 (--$ActivateInstance@UIContactAddress@Contacts@ApplicationModel@Windows@@@Foundation@Windows@@YAJ.c)
 *     ?Initialize@JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@@Z @ 0x180201E80 (-Initialize@JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::DeserializeMapActivationContext(
        HSTRING this,
        __int64 *a2,
        struct Windows::ApplicationModel::Contacts::IContactAddress **a3)
{
  int v4; // ebx
  __int64 v5; // rbx
  unsigned int v6; // r8d
  HSTRING_HEADER *v7; // rax
  unsigned int v8; // r8d
  HSTRING_HEADER *v9; // rax
  unsigned int v10; // r8d
  HSTRING_HEADER *v11; // rax
  unsigned int v12; // r8d
  HSTRING_HEADER *v13; // rax
  unsigned int v14; // r8d
  HSTRING_HEADER *v15; // rax
  unsigned int v16; // r8d
  HSTRING_HEADER *v17; // rax
  unsigned int v18; // r8d
  HSTRING_HEADER *v19; // rax
  __int64 v20; // rax
  HSTRING string; // [rsp+20h] [rbp-50h] BYREF
  __int64 v23; // [rsp+28h] [rbp-48h] BYREF
  __int128 v24; // [rsp+30h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  __int64 v26; // [rsp+58h] [rbp-18h]

  *a2 = 0LL;
  v24 = 0LL;
  v4 = Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::Initialize(
         (Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *)&v24,
         this);
  if ( v4 >= 0 )
  {
    v23 = 0LL;
    v26 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.ApplicationModel.Contacts.ContactAddress",
      0x31u,
      0x30u);
    v5 = v26;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
    v4 = Windows::Foundation::ActivateInstance<Windows::ApplicationModel::Contacts::IContactAddress>(v5, &v23);
    if ( v4 >= 0 )
    {
      WindowsDeleteString(0LL);
      *(double *)&string = 0.0;
      v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
             &hstringHeader,
             (const WCHAR **)off_1804816A0,
             v6);
      v4 = (*(__int64 (__fastcall **)(_QWORD, PVOID, HSTRING *))(*(_QWORD *)v24 + 80LL))(
             v24,
             v7[1].Reserved.Reserved1,
             &string);
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v23 + 56LL))(v23, string);
      WindowsDeleteString(string);
      if ( v4 >= 0 )
      {
        WindowsDeleteString(0LL);
        *(double *)&string = 0.0;
        v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
               &hstringHeader,
               (const WCHAR **)off_180481698,
               v8);
        v4 = (*(__int64 (__fastcall **)(_QWORD, PVOID, HSTRING *))(*(_QWORD *)v24 + 80LL))(
               v24,
               v9[1].Reserved.Reserved1,
               &string);
        if ( v4 >= 0 )
          v4 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v23 + 72LL))(v23, string);
        WindowsDeleteString(string);
        if ( v4 >= 0 )
        {
          WindowsDeleteString(0LL);
          *(double *)&string = 0.0;
          v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                  &hstringHeader,
                  (const WCHAR **)off_180481690,
                  v10);
          v4 = (*(__int64 (__fastcall **)(_QWORD, PVOID, HSTRING *))(*(_QWORD *)v24 + 80LL))(
                 v24,
                 v11[1].Reserved.Reserved1,
                 &string);
          if ( v4 >= 0 )
            v4 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v23 + 88LL))(v23, string);
          WindowsDeleteString(string);
          if ( v4 >= 0 )
          {
            WindowsDeleteString(0LL);
            *(double *)&string = 0.0;
            v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                    &hstringHeader,
                    (const WCHAR **)off_180481688,
                    v12);
            v4 = (*(__int64 (__fastcall **)(_QWORD, PVOID, HSTRING *))(*(_QWORD *)v24 + 80LL))(
                   v24,
                   v13[1].Reserved.Reserved1,
                   &string);
            if ( v4 >= 0 )
              v4 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v23 + 104LL))(v23, string);
            WindowsDeleteString(string);
            if ( v4 >= 0 )
            {
              WindowsDeleteString(0LL);
              *(double *)&string = 0.0;
              v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                      &hstringHeader,
                      (const WCHAR **)off_1804816B8,
                      v14);
              v4 = (*(__int64 (__fastcall **)(_QWORD, PVOID, HSTRING *))(*(_QWORD *)v24 + 80LL))(
                     v24,
                     v15[1].Reserved.Reserved1,
                     &string);
              if ( v4 >= 0 )
                v4 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v23 + 120LL))(v23, string);
              WindowsDeleteString(string);
              if ( v4 >= 0 )
              {
                v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                        &hstringHeader,
                        (const WCHAR **)off_1804816B0,
                        v16);
                v4 = (*(__int64 (__fastcall **)(_QWORD, PVOID, HSTRING *))(*(_QWORD *)v24 + 88LL))(
                       v24,
                       v17[1].Reserved.Reserved1,
                       &string);
                if ( v4 >= 0 )
                {
                  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v23 + 136LL))(
                         v23,
                         (unsigned int)(int)*(double *)&string);
                  if ( v4 >= 0 )
                  {
                    WindowsDeleteString(0LL);
                    *(double *)&string = 0.0;
                    v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                            &hstringHeader,
                            (const WCHAR **)off_1804816A8,
                            v18);
                    v4 = (*(__int64 (__fastcall **)(_QWORD, PVOID, HSTRING *))(*(_QWORD *)v24 + 80LL))(
                           v24,
                           v19[1].Reserved.Reserved1,
                           &string);
                    if ( v4 >= 0 )
                      v4 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v23 + 152LL))(v23, string);
                    WindowsDeleteString(string);
                    if ( v4 >= 0 )
                    {
                      v20 = v23;
                      v23 = 0LL;
                      *a2 = v20;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24 + 1);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
  return (unsigned int)v4;
}
