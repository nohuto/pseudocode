/*
 * XREFs of ?_CheckLinkHash@CLauncherTipContextMenu@@AEAAJAEBVCPropertyStoreHelper@@PEAK@Z
 * Callers:
 *     ?_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@_NI@Z
 *     ?CleanupObsoleteLinks@CLauncherTipContextMenu@@AEAAJXZ
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ??$GetAsString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_V@YAXPEAX@Z
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchCopyW@@YAJPEA_W_KPEB_W@Z
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z
 *     __security_check_cookie
 *     EncodeRelativePath
 *     McTemplateU0qz_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CLauncherTipContextMenu::_CheckLinkHash(
        CLauncherTipContextMenu *this,
        const struct CPropertyStoreHelper *a2,
        unsigned int *a3)
{
  signed int FailIf; // edi
  WCHAR *v6; // rdx
  __int64 v7; // r9
  const WCHAR *v8; // rax
  unsigned __int64 v9; // r8
  int As; // eax
  __int64 v11; // r9
  __int64 v12; // r9
  __int64 v13; // rax
  struct _TOKEN_SECURITY_ATTRIBUTE_V1 *v14; // rsi
  __int64 v15; // rdx
  void *v16; // rcx
  unsigned __int16 *v17; // rbx
  struct _TOKEN_SECURITY_ATTRIBUTE_V1 *v18; // rcx
  unsigned __int16 *v19; // rax
  struct _TOKEN_SECURITY_ATTRIBUTE_V1 *v20; // r8
  char *v21; // rcx
  char *v22; // rdx
  __int64 v23; // r9
  signed __int64 v24; // r8
  __int16 v25; // ax
  char *v26; // rax
  int v27; // r14d
  __int64 v28; // rax
  WCHAR *v29; // rax
  BYTE *v30; // rsi
  __int64 v31; // rdx
  __int64 v32; // rcx
  LPWSTR lpDestStr; // [rsp+20h] [rbp-E0h]
  BYTE pbHash[4]; // [rsp+50h] [rbp-B0h] BYREF
  ULONG pulRet; // [rsp+54h] [rbp-ACh] BYREF
  LPCWSTR lpSrcStr; // [rsp+58h] [rbp-A8h] BYREF
  PROPVARIANT propvarIn; // [rsp+60h] [rbp-A0h] BYREF
  char *v39; // [rsp+78h] [rbp-88h] BYREF
  __int64 v40; // [rsp+80h] [rbp-80h]
  __int64 v41; // [rsp+88h] [rbp-78h]
  PROPERTYKEY v42; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 *v43; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v44; // [rsp+B8h] [rbp-48h]
  __int64 v45; // [rsp+C0h] [rbp-40h]
  __int64 v46; // [rsp+C8h] [rbp-38h]
  _OWORD v47[3]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 v48[264]; // [rsp+100h] [rbp+0h] BYREF

  *a3 = 0;
  pulRet = 0;
  propvarIn.vt = 0;
  v42.fmtid = (GUID)PKEY_Winx_Hash;
  v42.pid = 2;
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(a2, (__int64)&v42, &propvarIn);
  if ( FailIf >= 0 )
  {
    if ( propvarIn.vt )
    {
      FailIf = PropVariantToUInt32(&propvarIn, &pulRet);
    }
    else
    {
      FailIf = -2147023728;
    }
  }
  PropVariantClear(&propvarIn);
  v8 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  if ( FailIf >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v39);
    v40 = -1LL;
    v41 = -1LL;
    v42 = PKEY_Link_TargetParsingPath;
    FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(a2, (__int128 *)&v42, (PWSTR *)&v39);
    v8 = (const WCHAR *)v39;
  }
  memset(&propvarIn, 0, sizeof(propvarIn));
  if ( FailIf >= 0 )
  {
    v47[0] = FOLDERID_ProgramFiles;
    v47[1] = FOLDERID_System;
    v47[2] = FOLDERID_Windows;
    EncodeRelativePath(v48, v6, (__int64)v47, v7, v8);
    FailIf = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)&propvarIn,
               (char *)v48,
               0xFFFFFFFFFFFFFFFFuLL);
    if ( FailIf >= 0 && (!*(_QWORD *)&propvarIn.vt || !**(_WORD **)&propvarIn.vt) )
    {
      v9 = v40;
      if ( v40 == -1 )
      {
        if ( v39 )
        {
          v9 = -1LL;
          do
          {
            ++v9;
          }
          while ( *(_WORD *)&v39[2 * v9] );
        }
        else
        {
          v9 = 0LL;
        }
      }
      FailIf = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)&propvarIn,
                 v39,
                 v9);
    }
  }
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  if ( FailIf >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v43);
    v44 = -1LL;
    v45 = -1LL;
    v42 = PKEY_Link_Arguments;
    As = CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(a2, (__int128 *)&v42, &v43);
    FailIf = As;
    if ( As == -2147023728 || As >= 0 )
    {
      if ( v43 )
      {
        v11 = -1LL;
        do
        {
          ++v11;
        }
        while ( v43[v11] );
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&propvarIn);
      v13 = -1LL;
      do
      {
        ++v13;
      }
      while ( *(_WORD *)&v39[2 * v13] );
      v14 = (struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)(propvarIn.hVal.QuadPart + v13 + v12 + 61);
      lpSrcStr = 0LL;
      v46 = 0LL;
      CoTaskMemFree(0LL);
      FailIf = _AllocStringWorker<CTCoAllocPolicy>(v16, v15, 0LL, v14, (__int64)lpDestStr, (void **)&lpSrcStr);
      CoTaskMemFree(0LL);
      v17 = (unsigned __int16 *)lpSrcStr;
      if ( FailIf >= 0 )
      {
        if ( !*(_QWORD *)&propvarIn.vt
          || !**(_WORD **)&propvarIn.vt
          || (FailIf = StringCchCopyW((wchar_t *)lpSrcStr, (__int64)v14, *(const wchar_t **)&propvarIn.vt), FailIf >= 0) )
        {
          if ( !v43 || (FailIf = StringCchCatW(v17, (__int64)v14, (char *)v43), FailIf >= 0) )
          {
            if ( (unsigned __int64)&v14[-1].Values.OctetString + 7 > 0x7FFFFFFE )
            {
              FailIf = -2147024809;
            }
            else
            {
              v18 = v14;
              v19 = v17;
              do
              {
                if ( !*v19 )
                {
                  break;
                }
                ++v19;
                v18 = (struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)((char *)v18 - 1);
              }
              while ( v18 );
              FailIf = v18 == 0LL ? 0x80070057 : 0;
              if ( v18 )
              {
                v20 = (struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)((char *)v14 - (char *)v18);
              }
              else
              {
                v20 = 0LL;
              }
              if ( v18 )
              {
                v21 = (char *)((char *)v14 - (char *)v20);
                v22 = (char *)&v17[(_QWORD)v20];
                if ( v14 != v20 )
                {
                  v23 = 2147483646LL;
                  v24 = (char *)L"Do not prehash links.  This should only be done by the user." - v22;
                  do
                  {
                    if ( !v23 )
                    {
                      break;
                    }
                    v25 = *(_WORD *)&v22[v24];
                    if ( !v25 )
                    {
                      break;
                    }
                    *(_WORD *)v22 = v25;
                    v22 += 2;
                    --v23;
                    --v21;
                  }
                  while ( v21 );
                }
                v26 = v22 - 2;
                if ( v21 )
                {
                  v26 = v22;
                }
                *(_WORD *)v26 = 0;
                FailIf = v21 == 0LL ? 0x8007007A : 0;
              }
            }
          }
        }
      }
      *(_DWORD *)pbHash = 0;
      if ( FailIf >= 0 )
      {
        lpSrcStr = 0LL;
        FailIf = StringCchLengthW(v17, (unsigned __int64)v14, (unsigned __int64 *)&lpSrcStr);
        if ( FailIf >= 0 )
        {
          v27 = (int)lpSrcStr;
          v28 = 2LL * ((_QWORD)lpSrcStr + 1);
          if ( !is_mul_ok((unsigned __int64)lpSrcStr + 1, 2uLL) )
          {
            v28 = -1LL;
          }
          v29 = (WCHAR *)operator new[](v28, (const struct std::nothrow_t *)&std::nothrow);
          v30 = (BYTE *)v29;
          if ( v29 )
          {
            if ( LCMapStringEx(&Buffer, 0x100u, v17, v27 + 1, v29, v27 + 1, 0LL, 0LL, 0LL)
              || (FailIf = ResultFromKnownLastError(), FailIf >= 0) )
            {
              FailIf = HashData(v30, 2 * v27, pbHash, 4u);
            }
            operator delete[](v30);
            if ( FailIf >= 0 )
            {
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
              {
                McTemplateU0qz_EventWriteTransfer(v32, v31, *(unsigned int *)pbHash, v17);
              }
              if ( pulRet == *(_DWORD *)pbHash )
              {
                FailIf = 0;
                *a3 = pulRet;
              }
              else
              {
                FailIf = -2147467259;
              }
            }
          }
          else
          {
            FailIf = -2147024882;
          }
        }
      }
      CoTaskMemFree(v17);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v43);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&propvarIn);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v39);
  return (unsigned int)FailIf;
}
