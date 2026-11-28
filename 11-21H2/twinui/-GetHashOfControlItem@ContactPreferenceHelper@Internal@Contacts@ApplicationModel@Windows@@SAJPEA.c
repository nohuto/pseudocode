/*
 * XREFs of ?GetHashOfControlItem@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SAJPEAUIContactActionControlItem@2345@PEA_K@Z @ 0x18042ACA8
 * Callers:
 *     ?GetLastUsedItemIndex@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAUHSTRING__@@PEAU?$IVectorView@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@PEAI@Z @ 0x18042AE60 (-GetLastUsedItemIndex@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UEAAJ.c)
 *     ?UpdateLastUsedItem@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAUHSTRING__@@PEAUIContactActionControlItem@2345@@Z @ 0x18042B370 (-UpdateLastUsedItem@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UEAAJPE.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetStringHash@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SA_KPEAUHSTRING__@@@Z @ 0x18042AFF4 (-GetStringHash@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SA_KPEAUHSTRI.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactPreferenceHelper::GetHashOfControlItem(
        struct Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *a1,
        unsigned __int64 *a2)
{
  __int64 (__fastcall *v4)(struct Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *, HSTRING *); // rbx
  HRESULT v5; // ebx
  __int64 (__fastcall *v6)(struct Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *, HSTRING *); // rbx
  HSTRING newString; // [rsp+40h] [rbp+20h] BYREF
  HSTRING string2; // [rsp+48h] [rbp+28h] BYREF
  HSTRING string1; // [rsp+50h] [rbp+30h] BYREF

  *a2 = 0LL;
  v4 = *(__int64 (__fastcall **)(struct Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *, HSTRING *))(*(_QWORD *)a1 + 64LL);
  WindowsDeleteString(0LL);
  string1 = 0LL;
  v5 = v4(a1, &string1);
  if ( v5 >= 0 )
  {
    v6 = *(__int64 (__fastcall **)(struct Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *, HSTRING *))(*(_QWORD *)a1 + 72LL);
    WindowsDeleteString(0LL);
    string2 = 0LL;
    v5 = v6(a1, &string2);
    if ( v5 >= 0 )
    {
      WindowsDeleteString(0LL);
      newString = 0LL;
      v5 = WindowsConcatString(string1, string2, &newString);
      if ( v5 >= 0 )
        *a2 = Windows::ApplicationModel::Contacts::Internal::ContactPreferenceHelper::GetStringHash(newString);
      WindowsDeleteString(newString);
    }
    WindowsDeleteString(string2);
  }
  WindowsDeleteString(string1);
  return (unsigned int)v5;
}
