/*
 * XREFs of ?VerifyInformation@CApplicationTileInformation@@UEAAJXZ @ 0x180478970
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     McTemplateU0z_EtwEventWriteTransfer @ 0x1800B078C (McTemplateU0z_EtwEventWriteTransfer.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x180218608 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x18024662C (McTemplateU0q_EtwEventWriteTransfer.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x180358138 (--$GetUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ @ 0x18047914C (-_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ.c)
 *     ?_EnsureValidDefaultProperties@CApplicationTileInformation@@AEAAJAEAVCPropertyStoreHelper@@@Z @ 0x1804791C0 (-_EnsureValidDefaultProperties@CApplicationTileInformation@@AEAAJAEAVCPropertyStoreHelper@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CApplicationTileInformation::VerifyInformation(CApplicationTileInformation *this)
{
  __int64 v2; // rcx
  int valid; // edi
  int v4; // eax
  wchar_t **v5; // r15
  __int64 v6; // r13
  __int64 v7; // r14
  __int16 v8; // ax
  wchar_t *v9; // rax
  wchar_t *v10; // rax
  wchar_t *v11; // rax
  __int64 v12; // rcx
  const WCHAR *v13; // r8
  unsigned __int64 v14; // r9
  __int64 v16; // [rsp+28h] [rbp-89h]
  LONG v17; // [rsp+38h] [rbp-79h] BYREF
  LONG v18; // [rsp+3Ch] [rbp-75h] BYREF
  __int64 v19; // [rsp+40h] [rbp-71h]
  __int128 v20; // [rsp+48h] [rbp-69h] BYREF
  int v21; // [rsp+58h] [rbp-59h]
  __int128 v22; // [rsp+68h] [rbp-49h] BYREF
  int v23; // [rsp+78h] [rbp-39h]
  __int128 v24; // [rsp+88h] [rbp-29h] BYREF
  int v25; // [rsp+98h] [rbp-19h]
  __int128 v26; // [rsp+A8h] [rbp-9h] BYREF
  int v27; // [rsp+B8h] [rbp+7h]
  unsigned __int16 *v28; // [rsp+C8h] [rbp+17h] BYREF
  __int64 v29; // [rsp+D0h] [rbp+1Fh]
  __int64 v30; // [rsp+D8h] [rbp+27h]

  valid = CApplicationTileInformation::_EnsureAppUserModelId(this);
  if ( valid >= 0 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0z_EtwEventWriteTransfer(
        v2,
        (__int64)&TileManagement_AppTileInfo_VerifyInformation_Start,
        *((const wchar_t **)this + 6));
    if ( (unsigned int)(*((_DWORD *)this + 28) - 4) <= 1 )
    {
      valid = -2147024809;
    }
    else
    {
      valid = CApplicationTileInformation::_EnsureValidDefaultProperties(
                (CApplicationTileInformation *)v2,
                (CApplicationTileInformation *)((char *)this + 72));
      if ( valid >= 0 )
      {
        v4 = *((_DWORD *)this + 28);
        v5 = &off_18065A980;
        if ( v4 )
          v5 = &off_18065A5A0;
        v2 = 18LL;
        if ( v4 )
          v2 = 31LL;
        v19 = v2;
        v6 = 0LL;
        v7 = 0LL;
        do
        {
          if ( v6 >= v2 )
            break;
          v8 = WORD2(v5[v7 + 1]);
          switch ( v8 )
          {
            case 19:
              v11 = v5[v7 + 2];
              v26 = *(_OWORD *)v11;
              v27 = *((_DWORD *)v11 + 4);
              valid = CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
                        (_QWORD *)this + 9,
                        &v26,
                        &v18);
              if ( valid < 0 )
                goto LABEL_24;
              break;
            case 29:
              v10 = v5[v7 + 2];
              v22 = *(_OWORD *)v10;
              v23 = *((_DWORD *)v10 + 4);
              valid = CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
                        (_QWORD *)this + 9,
                        &v22,
                        &v17);
              if ( valid >= 0 )
              {
                if ( LODWORD(v5[v7 + 3]) == 6 && (v17 & 4) != 0 )
                {
                  v28 = 0LL;
                  v29 = 0LL;
                  v30 = 0LL;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
                  v29 = -1LL;
                  v30 = -1LL;
                  v24 = PKEY_Tile_Wide310x150LogoPath;
                  v25 = 13;
                  valid = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                            (_QWORD *)this + 9,
                            &v24,
                            &v28);
                  if ( valid < 0 )
                  {
                    valid = -2146958844;
                    *((_DWORD *)this + 32) = 10;
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
                }
                break;
              }
LABEL_24:
              if ( BYTE4(v5[v7 + 3]) )
              {
                if ( !*((_DWORD *)this + 32) )
                {
                  valid = -2146958844;
                  *((_DWORD *)this + 32) = 5;
                  if ( v5[v7] )
                  {
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 136);
                    *((_QWORD *)this + 18) = -1LL;
                    *((_QWORD *)this + 19) = -1LL;
                    v12 = LODWORD(v5[v7 + 1]);
                    v13 = &v5[v7][v12];
                    v14 = -1LL;
                    do
                      ++v14;
                    while ( v13[v14] );
                    _AllocStringWorker<CTCoAllocPolicy>(v12, -1LL, v13, v14, v16, (char **)this + 17);
                  }
                }
              }
              else
              {
                valid = 0;
              }
              break;
            case 31:
              v28 = 0LL;
              v29 = 0LL;
              v30 = 0LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
              v29 = -1LL;
              v30 = -1LL;
              v9 = v5[v7 + 2];
              v20 = *(_OWORD *)v9;
              v21 = *((_DWORD *)v9 + 4);
              valid = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                        (_QWORD *)this + 9,
                        &v20,
                        &v28);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
              if ( valid < 0 )
                goto LABEL_24;
              break;
            default:
              goto LABEL_24;
          }
          ++v6;
          v7 += 4LL;
          v2 = v19;
        }
        while ( valid >= 0 );
      }
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0q_EtwEventWriteTransfer(v2, &TileManagement_AppTileInfo_VerifyInformation_Stop, (unsigned int)valid);
  }
  if ( valid < 0 && !*((_DWORD *)this + 32) )
    *((_DWORD *)this + 32) = 12;
  return (unsigned int)valid;
}
