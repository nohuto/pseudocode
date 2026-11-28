/*
 * XREFs of ?GetPropStoreForConnectedUser@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180695CD0
 * Callers:
 *     ?GetUserNameFromOnlineProvider@@YAJPEBGPEAPEAG@Z @ 0x180695E80 (-GetUserNameFromOnlineProvider@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     LocalFree_0 @ 0x1800F0851 (LocalFree_0.c)
 *     CompareStringOrdinal_0 @ 0x1800F0E41 (CompareStringOrdinal_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$NextObject@UIPropertyStore@@@@YAJPEAUIEnumUnknown@@PEAPEAUIPropertyStore@@@Z @ 0x1804843E0 (--$NextObject@UIPropertyStore@@@@YAJPEAUIEnumUnknown@@PEAPEAUIPropertyStore@@@Z.c)
 *     ?GetConnectedSid@@YAJPEAPEAG@Z @ 0x180484F98 (-GetConnectedSid@@YAJPEAPEAG@Z.c)
 *     ?_GetConnectedSidFromPropertyStore@@YAJPEAUIPropertyStore@@PEAUIIdentityStore@@PEAPEAG@Z @ 0x180487D3C (-_GetConnectedSidFromPropertyStore@@YAJPEAUIPropertyStore@@PEAUIIdentityStore@@PEAPEAG@Z.c)
 */

__int64 __fastcall GetPropStoreForConnectedUser(LPCWCH lpString2, const struct _GUID *a2, void **a3)
{
  WCHAR *v3; // rdi
  const WCHAR *v5; // rsi
  int ConnectedSid; // eax
  HRESULT Instance; // ebx
  char v8; // r15
  struct IPropertyStore *v10; // [rsp+70h] [rbp+38h] BYREF
  LPCWCH lpString1; // [rsp+78h] [rbp+40h] BYREF
  struct IIdentityStore *ppv; // [rsp+80h] [rbp+48h] BYREF
  __int64 v13; // [rsp+88h] [rbp+50h] BYREF

  *a3 = 0LL;
  v3 = 0LL;
  lpString1 = 0LL;
  v5 = lpString2;
  if ( lpString2
    || (ConnectedSid = GetConnectedSid((unsigned __int16 **)&lpString1),
        v3 = (WCHAR *)lpString1,
        Instance = ConnectedSid,
        v5 = lpString1,
        ConnectedSid >= 0) )
  {
    Instance = CoCreateInstance(
                 &GUID_30d49246_d217_465f_b00b_ac9ddd652eb7,
                 0LL,
                 1u,
                 &GUID_df586fa5_6f35_44f1_b209_b38e169772eb,
                 (LPVOID *)&ppv);
    if ( Instance >= 0 )
    {
      Instance = ((__int64 (__fastcall *)(struct IIdentityStore *, _QWORD, _QWORD, _QWORD, __int64 *))ppv->lpVtbl->EnumerateIdentities)(
                   ppv,
                   0LL,
                   0LL,
                   0LL,
                   &v13);
      if ( Instance >= 0 )
      {
        Instance = -2147467259;
        v8 = 0;
        do
        {
          if ( (unsigned int)NextObject<IPropertyStore>(v13, &v10) )
            break;
          lpString1 = 0LL;
          if ( (int)_GetConnectedSidFromPropertyStore(v10, ppv, (unsigned __int16 **)&lpString1) >= 0 )
          {
            if ( CompareStringOrdinal_0(lpString1, -1, v5, -1, 1) == 2 )
            {
              Instance = ((__int64 (__fastcall *)(struct IPropertyStore *, GUID *, void **))v10->lpVtbl->QueryInterface)(
                           v10,
                           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                           a3);
              v8 = 1;
            }
            LocalFree_0((HLOCAL)lpString1);
          }
          ((void (__fastcall *)(struct IPropertyStore *))v10->lpVtbl->Release)(v10);
        }
        while ( !v8 );
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      ((void (__fastcall *)(struct IIdentityStore *))ppv->lpVtbl->Release)(ppv);
    }
  }
  LocalFree_0(v3);
  return (unsigned int)Instance;
}
