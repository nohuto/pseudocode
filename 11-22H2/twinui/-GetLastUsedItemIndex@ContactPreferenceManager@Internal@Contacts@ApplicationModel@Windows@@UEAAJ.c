/*
 * XREFs of ?GetLastUsedItemIndex@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAUHSTRING__@@PEAU?$IVectorView@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@PEAI@Z @ 0x18042F7E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetHashOfControlItem@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SAJPEAUIContactActionControlItem@2345@PEA_K@Z @ 0x18042F628 (-GetHashOfControlItem@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SAJPEA.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager::GetLastUsedItemIndex(
        __int64 a1,
        HSTRING a2,
        __int64 *a3,
        unsigned int *a4)
{
  unsigned int v4; // edi
  signed int HashOfControlItem; // ebx
  const WCHAR *StringRawBuffer; // rax
  LSTATUS ValueW; // eax
  char v12; // si
  __int64 v13; // rax
  __int64 (__fastcall *v14)(__int64 *, _QWORD, struct Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem **); // rbx
  const WCHAR *v15; // rax
  struct Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *v17; // [rsp+40h] [rbp-20h] BYREF
  __int64 pvData; // [rsp+48h] [rbp-18h] BYREF
  unsigned __int64 v19; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v20; // [rsp+A0h] [rbp+40h] BYREF
  DWORD pcbData; // [rsp+B8h] [rbp+58h] BYREF

  v4 = 0;
  *a4 = 0;
  if ( *(_QWORD *)(a1 + 40) )
  {
    pcbData = 8;
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    ValueW = RegGetValueW(*(HKEY *)(a1 + 40), 0LL, StringRawBuffer, 0x48u, 0LL, &pvData, &pcbData);
    HashOfControlItem = ValueW;
    if ( ValueW > 0 )
      HashOfControlItem = (unsigned __int16)ValueW | 0x80070000;
    if ( HashOfControlItem >= 0 )
    {
      v12 = 0;
      HashOfControlItem = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(*a3 + 56))(a3, &v20);
      if ( HashOfControlItem >= 0 )
      {
        if ( !v20 )
          goto LABEL_17;
        do
        {
          if ( v12 )
            break;
          if ( HashOfControlItem < 0 )
            return (unsigned int)HashOfControlItem;
          v13 = *a3;
          v17 = 0LL;
          v14 = *(__int64 (__fastcall **)(__int64 *, _QWORD, struct Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem **))(v13 + 48);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
          HashOfControlItem = v14(a3, v4, &v17);
          if ( HashOfControlItem >= 0 )
          {
            HashOfControlItem = Windows::ApplicationModel::Contacts::Internal::ContactPreferenceHelper::GetHashOfControlItem(
                                  v17,
                                  &v19);
            if ( HashOfControlItem >= 0 && v19 == pvData )
            {
              *a4 = v4;
              v12 = 1;
            }
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
          ++v4;
        }
        while ( v4 < v20 );
        if ( HashOfControlItem >= 0 && !v12 )
        {
LABEL_17:
          v15 = WindowsGetStringRawBuffer(a2, 0LL);
          RegDeleteValueW(*(HKEY *)(a1 + 40), v15);
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147024894;
  }
  return (unsigned int)HashOfControlItem;
}
