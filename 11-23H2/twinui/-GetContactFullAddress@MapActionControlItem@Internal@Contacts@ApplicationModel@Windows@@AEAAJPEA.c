/*
 * XREFs of ?GetContactFullAddress@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUIContactAddress@345@PEAPEAUHSTRING__@@@Z @ 0x1801F4560
 * Callers:
 *     ?RuntimeClassInitialize@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUIContact2@345@PEAUHSTRING__@@1PEAUIContactAddress@345@PEAUIShellItem@@PEAUIContactPreferenceManager@2345@@Z @ 0x1801F6410 (-RuntimeClassInitialize@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QEAAJPE.c)
 * Callees:
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x180037CDC (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18003E020 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::GetContactFullAddress(
        Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *this,
        struct Windows::ApplicationModel::Contacts::IContactAddress *a2,
        HSTRING *a3)
{
  HSTRING v3; // rbx
  __int64 (__fastcall *v6)(struct Windows::ApplicationModel::Contacts::IContactAddress *, HSTRING *); // rdi
  int v7; // edi
  __int64 (__fastcall *v8)(struct Windows::ApplicationModel::Contacts::IContactAddress *, HSTRING *); // rdi
  __int64 (__fastcall *v9)(struct Windows::ApplicationModel::Contacts::IContactAddress *, HSTRING *); // rdi
  __int64 (__fastcall *v10)(struct Windows::ApplicationModel::Contacts::IContactAddress *, HSTRING *); // rdi
  __int64 (__fastcall *v11)(struct Windows::ApplicationModel::Contacts::IContactAddress *, HSTRING *); // rdi
  PCWSTR StringRawBuffer; // r15
  PCWSTR v13; // r14
  PCWSTR v14; // rsi
  PCWSTR v15; // rdi
  PCWSTR v16; // rax
  HSTRING v18; // [rsp+40h] [rbp-30h] BYREF
  HSTRING v19; // [rsp+48h] [rbp-28h] BYREF
  const unsigned __int16 *v20; // [rsp+50h] [rbp-20h] BYREF
  _QWORD v21[3]; // [rsp+58h] [rbp-18h] BYREF
  HSTRING v22; // [rsp+B0h] [rbp+40h] BYREF
  HSTRING string; // [rsp+B8h] [rbp+48h] BYREF
  HSTRING v24; // [rsp+C0h] [rbp+50h] BYREF
  HSTRING v25; // [rsp+C8h] [rbp+58h] BYREF

  v22 = (HSTRING)this;
  v3 = 0LL;
  *a3 = 0LL;
  v6 = *(__int64 (__fastcall **)(struct Windows::ApplicationModel::Contacts::IContactAddress *, HSTRING *))(*(_QWORD *)a2 + 48LL);
  WindowsDeleteString(0LL);
  v19 = 0LL;
  v7 = v6(a2, &v19);
  if ( v7 >= 0 )
  {
    v8 = *(__int64 (__fastcall **)(struct Windows::ApplicationModel::Contacts::IContactAddress *, HSTRING *))(*(_QWORD *)a2 + 64LL);
    WindowsDeleteString(0LL);
    v18 = 0LL;
    v7 = v8(a2, &v18);
    if ( v7 >= 0 )
    {
      v9 = *(__int64 (__fastcall **)(struct Windows::ApplicationModel::Contacts::IContactAddress *, HSTRING *))(*(_QWORD *)a2 + 80LL);
      WindowsDeleteString(0LL);
      v25 = 0LL;
      v7 = v9(a2, &v25);
      if ( v7 >= 0 )
      {
        v10 = *(__int64 (__fastcall **)(struct Windows::ApplicationModel::Contacts::IContactAddress *, HSTRING *))(*(_QWORD *)a2 + 112LL);
        WindowsDeleteString(0LL);
        v24 = 0LL;
        v7 = v10(a2, &v24);
        if ( v7 >= 0 )
        {
          v11 = *(__int64 (__fastcall **)(struct Windows::ApplicationModel::Contacts::IContactAddress *, HSTRING *))(*(_QWORD *)a2 + 96LL);
          WindowsDeleteString(0LL);
          string = 0LL;
          v7 = v11(a2, &string);
          if ( v7 >= 0 )
          {
            memset(v21, 0, sizeof(v21));
            StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
            v13 = WindowsGetStringRawBuffer(v24, 0LL);
            v14 = WindowsGetStringRawBuffer(v25, 0LL);
            v15 = WindowsGetStringRawBuffer(v18, 0LL);
            v16 = WindowsGetStringRawBuffer(v19, 0LL);
            v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                   (__int64)v21,
                   L"%s,%s,%s,%s,%s",
                   v16,
                   v15,
                   v14,
                   v13,
                   StringRawBuffer);
            if ( v7 >= 0 )
            {
              v20 = (const unsigned __int16 *)v21[0];
              v22 = 0LL;
              v7 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
                     (Microsoft::WRL::Wrappers::HString *)&v22,
                     &v20);
              if ( v7 < 0 )
              {
                v3 = v22;
              }
              else
              {
                *a3 = v22;
                v22 = 0LL;
              }
              WindowsDeleteString(v3);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v21);
          }
          WindowsDeleteString(string);
        }
        WindowsDeleteString(v24);
      }
      WindowsDeleteString(v25);
    }
    WindowsDeleteString(v18);
  }
  WindowsDeleteString(v19);
  return (unsigned int)v7;
}
