/*
 * XREFs of ?FindTrayItem@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@AEAA?AV?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@PEAUtagNOTIFYITEM@@@Z @ 0x1800B1328
 * Callers:
 *     ?Notify@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@MEAAJKPEAUtagNOTIFYITEM@@@Z @ 0x1800B1DC0 (-Notify@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@MEAAJKPEAUtagNOTIFYITEM@@@Z.c)
 *     ?_OnNotifyItemAdded@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@AEAAJPEAUtagNOTIFYITEM@@@Z @ 0x1800B3A0C (-_OnNotifyItemAdded@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@AEAAJPEAUtagNOTIFYITE.c)
 * Callees:
 *     ?GetAt@?$CTSimpleFixedArray@V?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@@@@@QEBAJ_KAEAV?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@@Z @ 0x1800B1534 (-GetAt@-$CTSimpleFixedArray@V-$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall SystemSettings::NotificationsDataModel::CTrayNotifyImpl::FindTrayItem(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  unsigned int v6; // r15d
  __int64 v7; // rax
  int v8; // eax
  _QWORD *v9; // rbx
  const WCHAR *v10; // rcx
  const WCHAR *v11; // rcx
  __int64 v12; // rdi
  PWSTR v13; // rax
  const WCHAR *v14; // rcx
  _QWORD *v15; // rcx
  _QWORD *v17; // [rsp+60h] [rbp+8h] BYREF

  *a2 = 0LL;
  v6 = 0;
  if ( *(_QWORD *)(a1 + 48) )
  {
    v7 = 0LL;
    do
    {
      v17 = 0LL;
      v8 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::CTrayAppInfo>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::CTrayAppInfo>>>::GetAt(
             a1 + 40,
             v7,
             &v17);
      v9 = v17;
      if ( v8 >= 0 )
      {
        if ( v17[9] == *(_QWORD *)&GUID_NULL.Data1
          && v17[10] == *(_QWORD *)GUID_NULL.Data4
          && *(_QWORD *)(a3 + 40) == *(_QWORD *)&GUID_NULL.Data1
          && *(_QWORD *)(a3 + 48) == *(_QWORD *)GUID_NULL.Data4 )
        {
          v10 = (const WCHAR *)v17[4];
          if ( !*v10 || !*(_QWORD *)a3 || CompareStringOrdinal(v10, -1, *(LPCWCH *)a3, -1, 1) != 2 )
            goto LABEL_28;
          if ( *(_DWORD *)(a3 + 36) != *((_DWORD *)v9 + 17)
            && !(unsigned int)SHAreIconsEqual(v9[6], *(_QWORD *)(a3 + 16)) )
          {
            v11 = (const WCHAR *)v9[5];
            if ( !v11 || !*(_QWORD *)(a3 + 8) )
              goto LABEL_28;
            v12 = -1LL;
            do
              ++v12;
            while ( v11[v12] );
            v13 = StrChrW(v11, 10);
            v14 = (const WCHAR *)v9[5];
            if ( v13 )
              v12 = v13 - v14;
            if ( StrCmpNIW(v14, *(PCWSTR *)(a3 + 8), v12) )
              goto LABEL_28;
          }
LABEL_23:
          v15 = (_QWORD *)*a2;
          if ( (_QWORD *)*a2 != v9 )
          {
            if ( v9 )
            {
              (*(void (__fastcall **)(_QWORD *))(*v9 + 8LL))(v9);
              v15 = (_QWORD *)*a2;
            }
            *a2 = v9;
            if ( v15 )
              (*(void (__fastcall **)(_QWORD *))(*v15 + 16LL))(v15);
          }
          goto LABEL_28;
        }
        if ( *(_QWORD *)(a3 + 40) == v17[9] && *(_QWORD *)(a3 + 48) == v17[10] )
          goto LABEL_23;
      }
LABEL_28:
      if ( v9 )
        (*(void (__fastcall **)(_QWORD *))(*v9 + 16LL))(v9);
      v7 = ++v6;
    }
    while ( (unsigned __int64)v6 < *(_QWORD *)(a1 + 48) );
  }
  return a2;
}
