/*
 * XREFs of ?_GetHashFromActionInformation@@YAJPEAUIShellItem@@AEBVCPropertyStoreHelper@@PEAPEAG@Z @ 0x18040BE58
 * Callers:
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x18040A354 (-GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSe.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18003E020 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x180101F36 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?GetActionInformation@@YAJPEAUIShellItem@@PEAPEAG111@Z @ 0x18040A120 (-GetActionInformation@@YAJPEAUIShellItem@@PEAPEAG111@Z.c)
 */

__int64 __fastcall _GetHashFromActionInformation(IUnknown *a1, const struct CPropertyStoreHelper *a2, BYTE **a3)
{
  __int64 v6; // rbx
  int v7; // edi
  bool v8; // sf
  __int64 v9; // rax
  __int64 v10; // rax
  int v11; // eax
  BYTE **v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rax
  int v16; // [rsp+20h] [rbp-69h]
  int v17; // [rsp+20h] [rbp-69h]
  BYTE v18[4]; // [rsp+30h] [rbp-59h] BYREF
  BYTE *v19; // [rsp+38h] [rbp-51h] BYREF
  __int64 v20; // [rsp+40h] [rbp-49h]
  __int64 v21; // [rsp+48h] [rbp-41h]
  BYTE *v22; // [rsp+50h] [rbp-39h] BYREF
  __int64 v23; // [rsp+58h] [rbp-31h]
  __int64 v24; // [rsp+60h] [rbp-29h]
  BYTE *v25[2]; // [rsp+70h] [rbp-19h] BYREF
  __int64 v26; // [rsp+80h] [rbp-9h]
  BYTE *pbData; // [rsp+90h] [rbp+7h] BYREF
  __int64 v28; // [rsp+98h] [rbp+Fh]
  __int64 v29; // [rsp+A0h] [rbp+17h]
  BYTE *v30; // [rsp+A8h] [rbp+1Fh] BYREF
  __int64 v31; // [rsp+B0h] [rbp+27h]
  __int64 v32; // [rsp+B8h] [rbp+2Fh]
  unsigned int pbHash; // [rsp+100h] [rbp+77h] BYREF
  unsigned int v34; // [rsp+108h] [rbp+7Fh] BYREF

  *a3 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
  v6 = -1LL;
  LODWORD(v26) = 2;
  *(_OWORD *)v25 = PKEY_Actions_ActionName;
  v31 = -1LL;
  v32 = -1LL;
  v19 = 0LL;
  v7 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
         a2,
         (__int128 *)v25,
         (unsigned __int16 **)&v30);
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  if ( v7 < 0 )
  {
    v25[0] = 0LL;
    v25[1] = 0LL;
    v26 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    v23 = -1LL;
    v24 = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
    v20 = -1LL;
    v21 = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v25);
    v25[1] = (BYTE *)-1LL;
    v26 = -1LL;
    if ( (int)GetActionInformation(a1, (unsigned __int16 **)v25, (unsigned __int16 **)&v19, (unsigned __int16 **)&v22) >= 0 )
    {
      v13 = -1LL;
      pbData = 0LL;
      v28 = 0LL;
      v29 = 0LL;
      pbHash = 0;
      do
        ++v13;
      while ( *(_WORD *)&v22[2 * v13] );
      HashData(v22, 2 * v13, (BYTE *)&pbHash, 4u);
      v14 = -1LL;
      v34 = 0;
      do
        ++v14;
      while ( *(_WORD *)&v19[2 * v14] );
      HashData(v19, 2 * v14, (BYTE *)&v34, 4u);
      *(_DWORD *)v18 = 0;
      do
        ++v6;
      while ( *(_WORD *)&v25[0][2 * v6] );
      HashData(v25[0], 2 * v6, v18, 4u);
      v17 = pbHash;
      v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
             (__int64)&pbData,
             L"act_%u_%u%u",
             *(unsigned int *)v18,
             v34,
             v17);
      if ( v7 >= 0 )
      {
        *a3 = pbData;
        pbData = 0LL;
        v29 = 0LL;
        v28 = 0LL;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
    v12 = v25;
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    v23 = -1LL;
    *(_OWORD *)v25 = PKEY_Actions_ActivationContext;
    v24 = -1LL;
    LODWORD(v26) = 3;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                a2,
                (__int128 *)v25,
                (unsigned __int16 **)&v22) < 0 )
    {
      pbHash = 0;
      do
        ++v6;
      while ( *(_WORD *)&v30[2 * v6] );
      HashData(v30, 2 * v6, (BYTE *)&pbHash, 4u);
      v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
             (__int64)&v19,
             L"act_%u",
             pbHash);
    }
    else
    {
      pbData = 0LL;
      v28 = 0LL;
      v29 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
      v28 = -1LL;
      *(GUID *)v25 = PKEY_Comment.fmtid;
      v29 = -1LL;
      LODWORD(v26) = PKEY_Comment.pid;
      v8 = (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  a2,
                  (__int128 *)v25,
                  (unsigned __int16 **)&pbData) < 0;
      pbHash = 0;
      v9 = -1LL;
      if ( v8 )
      {
        do
          ++v9;
        while ( *(_WORD *)&v22[2 * v9] );
        HashData(v22, 2 * v9, (BYTE *)&pbHash, 4u);
        v34 = 0;
        do
          ++v6;
        while ( *(_WORD *)&v30[2 * v6] );
        HashData(v30, 2 * v6, (BYTE *)&v34, 4u);
        v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                (__int64)&v19,
                L"act_%u_%u",
                v34,
                pbHash);
      }
      else
      {
        do
          ++v9;
        while ( *(_WORD *)&pbData[2 * v9] );
        HashData(pbData, 2 * v9, (BYTE *)&pbHash, 4u);
        v10 = -1LL;
        v34 = 0;
        do
          ++v10;
        while ( *(_WORD *)&v22[2 * v10] );
        HashData(v22, 2 * v10, (BYTE *)&v34, 4u);
        *(_DWORD *)v18 = 0;
        do
          ++v6;
        while ( *(_WORD *)&v30[2 * v6] );
        HashData(v30, 2 * v6, v18, 4u);
        v16 = pbHash;
        v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                (__int64)&v19,
                L"act_%u_%u%u",
                *(unsigned int *)v18,
                v34,
                v16);
      }
      v7 = v11;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
    }
    if ( v7 >= 0 )
    {
      *a3 = v19;
      v19 = 0LL;
      v21 = 0LL;
      v20 = 0LL;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    v12 = &v19;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v12);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
  return (unsigned int)v7;
}
