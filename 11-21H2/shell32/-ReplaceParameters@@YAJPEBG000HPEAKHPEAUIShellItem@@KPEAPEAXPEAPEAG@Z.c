/*
 * XREFs of ?ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z @ 0x1803C74C4
 * Callers:
 *     ?_GetCmdApplicationAndParams@COpenCmdPromptAsAdmin@@AEAAJPEAUIShellItem@@PEAPEAG1@Z @ 0x1803C7A64 (-_GetCmdApplicationAndParams@COpenCmdPromptAsAdmin@@AEAAJPEAUIShellItem@@PEAPEAG1@Z.c)
 * Callees:
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x18000E95C (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18000EC3C (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHGetIDListFromObject @ 0x18008C5A0 (SHGetIDListFromObject.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18008E16C (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetOriginURLFromExpandoProperties@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1803C6DA8 (-GetOriginURLFromExpandoProperties@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_GetNextParam@@YAPEAGPEBGPEAPEAG@Z @ 0x1803C7CA4 (-_GetNextParam@@YAPEAGPEBGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=7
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
  const unsigned __int16 *v11; // r15
  IUnknown *v13; // rdi
  unsigned int *v14; // rsi
  DWORD CurrentProcessId; // r12d
  int v16; // ebx
  unsigned __int16 *v17; // rax
  unsigned __int16 v18; // cx
  const unsigned __int16 *v19; // rdx
  unsigned int v20; // ecx
  unsigned __int64 v21; // r8
  unsigned __int16 *v22; // rdx
  unsigned int v23; // edi
  const WCHAR *v24; // rax
  unsigned int v25; // ecx
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  unsigned int v29; // ecx
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  unsigned int v32; // ecx
  unsigned int v33; // ecx
  unsigned int v34; // ecx
  unsigned int v35; // ecx
  int v36; // edi
  const unsigned __int16 *v37; // rcx
  int v38; // esi
  unsigned __int16 *NextParam; // rax
  unsigned __int64 v40; // r8
  unsigned __int64 v42; // r8
  DWORD v43; // eax
  HANDLE v44; // rax
  unsigned __int64 v45; // r8
  LPITEMIDLIST v46; // rcx
  unsigned __int64 v47; // r8
  LPITEMIDLIST v48; // rcx
  __int64 v49; // [rsp+28h] [rbp-E0h]
  unsigned __int16 *v50; // [rsp+48h] [rbp-C0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int16 *v52; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v53; // [rsp+60h] [rbp-A8h]
  __int64 v54; // [rsp+68h] [rbp-A0h]
  unsigned __int16 *v55; // [rsp+70h] [rbp-98h] BYREF
  __int64 v56; // [rsp+78h] [rbp-90h]
  __int64 v57; // [rsp+80h] [rbp-88h]
  unsigned __int16 v58[264]; // [rsp+88h] [rbp-80h] BYREF

  v11 = a2;
  v13 = punk;
  v14 = (unsigned int *)a10;
  CurrentProcessId = 0;
  *a11 = 0LL;
  v16 = 0;
  v17 = 0LL;
  v52 = 0LL;
  v53 = 0LL;
  v54 = 0LL;
  v18 = *a2;
  if ( *a2 )
  {
    while ( 1 )
    {
      v19 = v11;
      if ( v16 < 0 )
        goto LABEL_60;
      if ( v18 == 37 )
      {
        v20 = *++v11;
        if ( v20 > 0x57 )
        {
          v28 = v20 - 100;
          if ( !v28 )
          {
LABEL_87:
            ppidl = 0LL;
            v16 = ((__int64 (__fastcall *)(IUnknown *, __int64, LPITEMIDLIST *, __int64))v13->lpVtbl[1].Release)(
                    v13,
                    2147647488LL,
                    &ppidl,
                    7LL);
            if ( v16 >= 0 )
            {
              v47 = -1LL;
              do
                ++v47;
              while ( *(&ppidl->mkid.cb + v47) );
              v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                      &v52,
                      &ppidl->mkid.cb,
                      v47);
            }
LABEL_83:
            v46 = ppidl;
            ppidl = 0LL;
            CoTaskMemFree(v46);
            goto LABEL_56;
          }
          v29 = v28 - 4;
          if ( !v29 )
            goto LABEL_84;
          v30 = v29 - 1;
          if ( !v30 )
          {
LABEL_75:
            ppidl = 0LL;
            v16 = SHGetIDListFromObject(v13, &ppidl);
            if ( v16 >= 0 )
            {
              if ( !CurrentProcessId )
                CurrentProcessId = GetCurrentProcessId();
              if ( !*(_QWORD *)v14 )
              {
                v43 = ILGetSizeAndDepth((const struct _ITEMIDLIST_RELATIVE *)ppidl, 0LL);
                v44 = SHAllocShared(ppidl, v43, CurrentProcessId);
                *(_QWORD *)v14 = v44;
                if ( !v44 )
                {
                  v48 = ppidl;
                  ppidl = 0LL;
                  CoTaskMemFree(v48);
                  v16 = -2147024882;
                  goto LABEL_60;
                }
              }
              LODWORD(v49) = GetCurrentProcessId();
              StringCchPrintfW(v58, 260LL, L":%ld:%ld", *v14, v49);
              v45 = -1LL;
              do
                ++v45;
              while ( v58[v45] );
              v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                      &v52,
                      v58,
                      v45);
            }
            goto LABEL_83;
          }
          v31 = v30 - 3;
          if ( !v31 )
          {
LABEL_70:
            if ( !a1 || !*a1 )
            {
LABEL_26:
              v16 = -2147023741;
              goto LABEL_56;
            }
            v21 = -1LL;
            do
              ++v21;
            while ( a1[v21] );
            goto LABEL_24;
          }
          v32 = v31 - 7;
          if ( !v32 )
          {
LABEL_67:
            StringCchPrintfW(v58, 260LL, L"%ld", 5LL);
            v21 = -1LL;
            do
              ++v21;
            while ( v58[v21] );
            goto LABEL_69;
          }
          v33 = v32 - 2;
          if ( !v33 )
          {
LABEL_62:
            v55 = 0LL;
            v56 = 0LL;
            v57 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v55);
            v56 = -1LL;
            v57 = -1LL;
            if ( (int)GetOriginURLFromExpandoProperties((struct IShellItem *)v13, &v55) >= 0 )
            {
              v42 = -1LL;
              do
                ++v42;
              while ( v55[v42] );
              v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                      &v52,
                      v55,
                      v42);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v55);
            goto LABEL_56;
          }
          v34 = v33 - 1;
          if ( !v34 )
            goto LABEL_32;
          v35 = v34 - 1;
          if ( !v35 )
            goto LABEL_26;
          if ( v35 == 7 )
          {
            if ( (unsigned __int16)(*++v11 - 50) <= 7u )
            {
              v36 = 2;
              v37 = &pszStart;
              v38 = *v11 - 48;
              if ( v38 <= 2 )
              {
LABEL_51:
                v40 = -1LL;
                do
                  ++v40;
                while ( v37[v40] );
                v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                        &v52,
                        v37,
                        v40);
              }
              else
              {
                while ( v37 )
                {
                  NextParam = _GetNextParam(v37, 0LL);
                  v37 = NextParam;
                  if ( ++v36 >= v38 )
                  {
                    if ( !NextParam )
                      break;
                    goto LABEL_51;
                  }
                }
              }
              v14 = (unsigned int *)a10;
              goto LABEL_55;
            }
            v11 = v19;
          }
        }
        else
        {
          if ( v20 == 87 )
            goto LABEL_26;
          if ( v20 > 0x49 )
          {
            v25 = v20 - 76;
            if ( !v25 )
              goto LABEL_70;
            v26 = v25 - 7;
            if ( !v26 )
              goto LABEL_67;
            v27 = v26 - 2;
            if ( !v27 )
              goto LABEL_62;
            if ( v27 == 1 )
            {
LABEL_32:
              if ( !a1 || !*a1 )
                goto LABEL_26;
              v21 = -1LL;
              do
                ++v21;
              while ( a1[v21] );
              goto LABEL_24;
            }
          }
          else
          {
            if ( v20 == 73 )
              goto LABEL_75;
            if ( v20 == 42 )
            {
              v21 = 0LL;
              v22 = (unsigned __int16 *)&pszStart;
              goto LABEL_25;
            }
            if ( v20 > 0x2F )
            {
              if ( v20 <= 0x31 )
              {
                if ( !a1 || !*a1 )
                  goto LABEL_26;
                v21 = -1LL;
                do
                  ++v21;
                while ( a1[v21] );
LABEL_24:
                v22 = a1;
                goto LABEL_25;
              }
              if ( v20 <= 0x39 )
              {
                v23 = v20 - 50;
                v24 = &pszStart;
                while ( v23 )
                {
                  v24 = _GetNextParam(v24, 0LL);
                  --v23;
                  if ( !v24 )
                    goto LABEL_55;
                }
                _GetNextParam(v24, &v50);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                  (__int64)&v52,
                  (__int64)v50);
LABEL_55:
                v13 = punk;
                goto LABEL_56;
              }
              if ( v20 == 68 )
                goto LABEL_87;
              if ( v20 == 72 )
              {
LABEL_84:
                StringCchPrintfW(v58, 260LL, L"%X", 0LL);
                v21 = -1LL;
                do
                  ++v21;
                while ( v58[v21] );
LABEL_69:
                v22 = v58;
                goto LABEL_25;
              }
            }
          }
        }
      }
      v21 = 1LL;
      v22 = (unsigned __int16 *)v11;
LABEL_25:
      v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(&v52, v22, v21);
LABEL_56:
      v18 = *++v11;
      if ( !*v11 )
      {
        if ( v16 < 0 )
          goto LABEL_60;
        v17 = v52;
        break;
      }
    }
  }
  v52 = 0LL;
  v54 = 0LL;
  v53 = 0LL;
  *a11 = v17;
LABEL_60:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v52);
  return (unsigned int)v16;
}
