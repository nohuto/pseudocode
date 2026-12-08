/*
 * XREFs of ?_ParseAsBarricadePage@CAppInstanceFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z
 * Callers:
 *     ?ParseDisplayName@CAppInstanceFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?s_CreateItemID@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBUAPPINSTITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     IPropertyStore_SetBool
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceFolder::_ParseAsBarricadePage(
        CAppInstanceFolder *this,
        const unsigned __int16 *a2,
        struct _ITEMID_CHILD **a3)
{
  int v5; // ebx
  __int16 v7; // [rsp+20h] [rbp-20h] BYREF
  const WCHAR *v8; // [rsp+28h] [rbp-18h]
  void *ppv; // [rsp+68h] [rbp+28h] BYREF
  __int64 v10; // [rsp+78h] [rbp+38h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  v5 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
  if ( v5 >= 0 )
  {
    v5 = IPropertyStore_SetBool((struct IPropertyStore *)ppv, (__int64)&PKEY_IsBarricadePage, 1);
    if ( v5 >= 0 )
    {
      v7 = 31;
      v8 = &pszDefault;
      v5 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, __int16 *))(*(_QWORD *)ppv + 48LL))(
             ppv,
             &PKEY_ItemNameDisplay,
             &v7);
      if ( v5 >= 0 )
      {
        v10 = 0x300000001LL;
        v5 = CItemIDFactory<APPINSTITEM,1346449985>::s_CreateItemID(
               &v10,
               (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppv,
               (__int64 *)a3,
               *((_QWORD *)this + 7));
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v5;
}
