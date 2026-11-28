/*
 * XREFs of ?_StringFromPropertyDescriptionList@CTopViewDescription@@AEAAJPEAUIPropertyDescriptionList@@PEAPEAG@Z @ 0x180253ED8
 * Callers:
 *     ?_InitializeColumnListWithEncryptionOwners@CTopViewDescription@@AEAAJPEBGPEAUIPropertyBag@@@Z @ 0x18002B840 (-_InitializeColumnListWithEncryptionOwners@CTopViewDescription@@AEAAJPEBGPEAUIPropertyBag@@@Z.c)
 *     ?SetColumnPropertyList@CTopViewDescription@@UEAAJPEAUIPropertyDescriptionList@@@Z @ 0x180252EC0 (-SetColumnPropertyList@CTopViewDescription@@UEAAJPEAUIPropertyDescriptionList@@@Z.c)
 *     ?SetSortColumns@CTopViewDescription@@UEAAJPEBUSORTCOLUMN@@I@Z @ 0x180253250 (-SetSortColumns@CTopViewDescription@@UEAAJPEBUSORTCOLUMN@@I@Z.c)
 * Callees:
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x18000E95C (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18000EC3C (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x18003B61C (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTopViewDescription::_StringFromPropertyDescriptionList(
        CTopViewDescription *this,
        struct IPropertyDescriptionList *a2,
        unsigned __int16 **a3)
{
  int v5; // ebx
  unsigned int v6; // edi
  int v7; // ebx
  char v8; // al
  const unsigned __int16 *v9; // rdx
  const wchar_t *v10; // rdx
  __int16 v11; // ax
  unsigned __int64 v12; // r8
  __int64 v14[3]; // [rsp+30h] [rbp-29h] BYREF
  __int64 v15; // [rsp+48h] [rbp-11h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-9h] BYREF
  int v17; // [rsp+58h] [rbp-1h] BYREF
  unsigned int v18; // [rsp+5Ch] [rbp+3h] BYREF
  unsigned int v19; // [rsp+60h] [rbp+7h] BYREF
  unsigned __int16 v20[12]; // [rsp+68h] [rbp+Fh] BYREF

  *a3 = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IPropertyDescriptionList *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v18);
  if ( v5 >= 0 )
  {
    memset(v14, 0, sizeof(v14));
    v6 = 0;
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                v14,
                L"prop:",
                5uLL) >= 0 )
    {
      while ( 1 )
      {
        if ( v6 >= v18 )
          goto LABEL_51;
        v7 = ((__int64 (__fastcall *)(struct IPropertyDescriptionList *, _QWORD, GUID *, __int64 *))a2->lpVtbl->GetAt)(
               a2,
               v6,
               &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
               &v15);
        if ( v7 >= 0 )
          break;
LABEL_50:
        ++v6;
        if ( v7 < 0 )
          goto LABEL_51;
      }
      if ( v6 )
      {
        v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
               v14,
               L";",
               1uLL);
        if ( v7 < 0 )
          goto LABEL_49;
      }
      v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 72LL))(v15, &v17);
      if ( v7 < 0 )
        goto LABEL_49;
      v8 = v17;
      if ( (v17 & 0x40) != 0 )
      {
        v9 = L"0";
      }
      else if ( (v17 & 0x80u) == 0 )
      {
        if ( (v17 & 0x100) == 0 )
        {
LABEL_16:
          if ( (v8 & 0x20) != 0 )
          {
            v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                   v14,
                   L"*",
                   1uLL);
            if ( v7 < 0 )
              goto LABEL_49;
            v8 = v17;
          }
          v10 = L"-";
          if ( (v8 & 0x10) == 0 )
            v10 = L"+";
          v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                 (__int64)v14,
                 (__int64)v10);
          if ( v7 < 0 )
            goto LABEL_49;
          v11 = v17;
          if ( (v17 & 4) != 0 )
          {
            v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                   v14,
                   L"^",
                   1uLL);
            if ( v7 < 0 )
              goto LABEL_49;
            v11 = v17;
          }
          if ( (v11 & 2) != 0 )
          {
            v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                   v14,
                   L"/",
                   1uLL);
            if ( v7 < 0 )
              goto LABEL_49;
            v11 = v17;
          }
          if ( (v11 & 1) != 0 )
          {
            v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                   v14,
                   L"|",
                   1uLL);
            if ( v7 < 0 )
              goto LABEL_49;
            v11 = v17;
          }
          if ( (v11 & 0x200) != 0 )
          {
            v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                   v14,
                   L"~",
                   1uLL);
            if ( v7 < 0 )
              goto LABEL_49;
            v11 = v17;
          }
          if ( (v11 & 8) != 0 )
          {
            v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                   v14,
                   L"#",
                   1uLL);
            if ( v7 < 0 )
              goto LABEL_49;
            v11 = v17;
          }
          if ( (v11 & 0x800) == 0 )
          {
LABEL_40:
            if ( (v11 & 0x1000) == 0
              || (v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                         v14,
                         L"!",
                         1uLL),
                  v7 >= 0) )
            {
              v7 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v15 + 80LL))(v15, &v19);
              if ( v7 >= 0 )
              {
                v7 = StringCchPrintfW(v20, 10LL, L"(%d)", v19);
                if ( v7 >= 0 )
                {
                  v12 = -1LL;
                  do
                    ++v12;
                  while ( v20[v12] );
                  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                         v14,
                         v20,
                         v12);
                  if ( v7 >= 0 )
                  {
                    v7 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v15 + 32LL))(v15, &pv);
                    if ( v7 >= 0 )
                    {
                      v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                             (__int64)v14,
                             (__int64)pv);
                      CoTaskMemFree(pv);
                    }
                  }
                }
              }
            }
            goto LABEL_49;
          }
          v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                 v14,
                 L"3",
                 1uLL);
          if ( v7 >= 0 )
          {
            v11 = v17;
            goto LABEL_40;
          }
LABEL_49:
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
          goto LABEL_50;
        }
        v9 = L"2";
      }
      else
      {
        v9 = L"1";
      }
      v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(v14, v9, 1uLL);
      if ( v7 < 0 )
        goto LABEL_49;
      v8 = v17;
      goto LABEL_16;
    }
LABEL_51:
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
           v14,
           a3);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
  }
  return (unsigned int)v5;
}
