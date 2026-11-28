/*
 * XREFs of ?ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z @ 0x180447FE4
 * Callers:
 *     ?_GetCmdApplicationAndParams@COpenCmdPromptAsAdmin@@AEAAJPEAUIShellItem@@PEAPEAG1@Z @ 0x1804485E0 (-_GetCmdApplicationAndParams@COpenCmdPromptAsAdmin@@AEAAJPEAUIShellItem@@PEAPEAG1@Z.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180075A20 (SHGetIDListFromObject.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1800A68B0 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBE90 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18019E55E (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x1801A1114 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?GetOriginURLFromExpandoProperties@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1804478C8 (-GetOriginURLFromExpandoProperties@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_GetNextParam@@YAPEAGPEBGPEAPEAG@Z @ 0x180448820 (-_GetNextParam@@YAPEAGPEBGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall ReplaceParameters(
        unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        int a5,
        unsigned int *a6,
        int a7,
        IUnknown *punk,
        unsigned int a9,
        void **a10,
        unsigned __int16 **a11)
{
  const unsigned __int16 *v11; // r14
  struct IShellItem *v13; // rdi
  unsigned int *v14; // rsi
  DWORD CurrentProcessId; // r13d
  int v16; // ebx
  unsigned __int16 *v17; // rax
  const unsigned __int16 *v18; // rdx
  unsigned int v19; // ecx
  size_t v20; // r8
  unsigned __int16 *v21; // rdx
  DWORD v22; // eax
  HANDLE v23; // rax
  size_t v24; // r8
  LPITEMIDLIST v25; // rcx
  unsigned int v26; // edi
  const WCHAR *v27; // rax
  unsigned int v28; // ecx
  unsigned int v29; // ecx
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  unsigned int v32; // ecx
  size_t v33; // r8
  unsigned int v34; // ecx
  unsigned int v35; // ecx
  unsigned int v36; // ecx
  unsigned int v37; // ecx
  unsigned int v38; // ecx
  int v39; // edi
  const unsigned __int16 *v40; // rcx
  int v41; // esi
  unsigned __int16 *NextParam; // rax
  size_t v43; // r8
  size_t v45; // r8
  LPITEMIDLIST v46; // rcx
  __int64 v47; // [rsp+28h] [rbp-E0h]
  unsigned __int16 *v48; // [rsp+48h] [rbp-C0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int16 *v50; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v51; // [rsp+60h] [rbp-A8h]
  __int64 v52; // [rsp+68h] [rbp-A0h]
  unsigned __int16 *v53; // [rsp+70h] [rbp-98h] BYREF
  __int64 v54; // [rsp+78h] [rbp-90h]
  __int64 v55; // [rsp+80h] [rbp-88h]
  unsigned __int16 v56[264]; // [rsp+88h] [rbp-80h] BYREF

  v11 = a2;
  v13 = (struct IShellItem *)punk;
  v14 = (unsigned int *)a10;
  CurrentProcessId = 0;
  *a11 = 0LL;
  v16 = 0;
  v17 = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  v52 = 0LL;
  if ( *a2 )
  {
    while ( 1 )
    {
      v18 = v11;
      if ( v16 < 0 )
        goto LABEL_78;
      if ( *v11 == 37 )
      {
        v19 = *++v11;
        if ( v19 > 0x4C )
        {
          if ( v19 > 0x69 )
          {
            v34 = v19 - 108;
            if ( !v34 )
            {
LABEL_93:
              if ( !a1 || !*a1 )
                goto LABEL_98;
              v20 = -1LL;
              do
                ++v20;
              while ( a1[v20] );
              goto LABEL_19;
            }
            v35 = v34 - 7;
            if ( !v35 )
              goto LABEL_90;
            v36 = v35 - 2;
            if ( !v36 )
            {
LABEL_85:
              v53 = 0LL;
              v54 = 0LL;
              v55 = 0LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v53);
              v54 = -1LL;
              v55 = -1LL;
              if ( (int)GetOriginURLFromExpandoProperties(v13, &v53) >= 0 )
              {
                v45 = -1LL;
                do
                  ++v45;
                while ( v53[v45] );
                v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                        &v50,
                        v53,
                        v45);
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v53);
              goto LABEL_74;
            }
            v37 = v36 - 1;
            if ( !v37 )
              goto LABEL_80;
            v38 = v37 - 1;
            if ( !v38 )
              goto LABEL_98;
            if ( v38 == 7 )
            {
              if ( (unsigned __int16)(*++v11 - 50) <= 7u )
              {
                v39 = 2;
                v40 = &pszStart;
                v41 = *v11 - 48;
                if ( v41 <= 2 )
                {
LABEL_69:
                  v43 = -1LL;
                  do
                    ++v43;
                  while ( v40[v43] );
                  v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                          &v50,
                          v40,
                          v43);
                }
                else
                {
                  while ( v40 )
                  {
                    NextParam = _GetNextParam(v40, 0LL);
                    v40 = NextParam;
                    if ( ++v39 >= v41 )
                    {
                      if ( !NextParam )
                        break;
                      goto LABEL_69;
                    }
                  }
                }
                v14 = (unsigned int *)a10;
                goto LABEL_73;
              }
              v11 = v18;
            }
          }
          else
          {
            if ( v19 == 105 )
            {
LABEL_28:
              ppidl = 0LL;
              v16 = SHGetIDListFromObject((IUnknown *)v13, &ppidl);
              if ( v16 >= 0 )
              {
                if ( !CurrentProcessId )
                  CurrentProcessId = GetCurrentProcessId();
                if ( !*(_QWORD *)v14 )
                {
                  v22 = ILGetSizeAndDepth((const struct _ITEMIDLIST_RELATIVE *)ppidl, 0LL);
                  v23 = SHAllocShared(ppidl, v22, CurrentProcessId);
                  *(_QWORD *)v14 = v23;
                  if ( !v23 )
                  {
                    v46 = ppidl;
                    ppidl = 0LL;
                    CoTaskMemFree(v46);
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v50);
                    return 2147942414LL;
                  }
                }
                LODWORD(v47) = GetCurrentProcessId();
                StringCchPrintfW(v56, 260LL, L":%ld:%ld", *v14, v47);
                v24 = -1LL;
                do
                  ++v24;
                while ( v56[v24] );
                v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                        &v50,
                        v56,
                        v24);
              }
              goto LABEL_36;
            }
            v28 = v19 - 83;
            if ( !v28 )
            {
LABEL_90:
              StringCchPrintfW(v56, 260LL, L"%ld", 5LL);
              v20 = -1LL;
              do
                ++v20;
              while ( v56[v20] );
              goto LABEL_52;
            }
            v29 = v28 - 2;
            if ( !v29 )
              goto LABEL_85;
            v30 = v29 - 1;
            if ( !v30 )
            {
LABEL_80:
              if ( !a1 || !*a1 )
              {
LABEL_98:
                v16 = -2147023741;
                goto LABEL_74;
              }
              v20 = -1LL;
              do
                ++v20;
              while ( a1[v20] );
              goto LABEL_19;
            }
            v31 = v30 - 1;
            if ( !v31 )
              goto LABEL_98;
            v32 = v31 - 13;
            if ( !v32 )
              goto LABEL_53;
            if ( v32 == 4 )
              goto LABEL_50;
          }
        }
        else
        {
          if ( v19 == 76 )
            goto LABEL_93;
          if ( v19 > 0x36 )
          {
            switch ( v19 )
            {
              case '7':
              case '8':
              case '9':
LABEL_37:
                v26 = v19 - 50;
                v27 = &pszStart;
                while ( v26 )
                {
                  v27 = _GetNextParam(v27, 0LL);
                  --v26;
                  if ( !v27 )
                    goto LABEL_73;
                }
                _GetNextParam(v27, &v48);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(&v50, v48);
LABEL_73:
                v13 = (struct IShellItem *)punk;
                goto LABEL_74;
              case 'D':
LABEL_53:
                ppidl = 0LL;
                v16 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPITEMIDLIST *, __int64))v13->lpVtbl->GetDisplayName)(
                        v13,
                        2147647488LL,
                        &ppidl,
                        7LL);
                if ( v16 >= 0 )
                {
                  v33 = -1LL;
                  do
                    ++v33;
                  while ( *(&ppidl->mkid.cb + v33) );
                  v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                          &v50,
                          &ppidl->mkid.cb,
                          v33);
                }
LABEL_36:
                v25 = ppidl;
                ppidl = 0LL;
                CoTaskMemFree(v25);
                goto LABEL_74;
              case 'H':
LABEL_50:
                StringCchPrintfW(v56, 260LL, L"%X", 0LL);
                v20 = -1LL;
                do
                  ++v20;
                while ( v56[v20] );
LABEL_52:
                v21 = v56;
                goto LABEL_20;
              case 'I':
                goto LABEL_28;
            }
          }
          else
          {
            switch ( v19 )
            {
              case '6':
                goto LABEL_37;
              case '*':
                v20 = 0LL;
                v21 = (unsigned __int16 *)&pszStart;
                goto LABEL_20;
              case '0':
              case '1':
                if ( !a1 || !*a1 )
                  goto LABEL_98;
                v20 = -1LL;
                do
                  ++v20;
                while ( a1[v20] );
LABEL_19:
                v21 = a1;
                goto LABEL_20;
            }
            if ( v19 == 50 || v19 == 51 || v19 - 52 < 2 )
              goto LABEL_37;
          }
        }
      }
      v20 = 1LL;
      v21 = (unsigned __int16 *)v11;
LABEL_20:
      v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(&v50, v21, v20);
LABEL_74:
      if ( !*++v11 )
      {
        if ( v16 < 0 )
          goto LABEL_78;
        v17 = v50;
        break;
      }
    }
  }
  v50 = 0LL;
  v52 = 0LL;
  v51 = 0LL;
  *a11 = v17;
LABEL_78:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v50);
  return (unsigned int)v16;
}
