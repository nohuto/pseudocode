/*
 * XREFs of GetExtensionApplicationUserModelId @ 0x180127560
 * Callers:
 *     GetProtocolAumid @ 0x18012A280 (GetProtocolAumid.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019680 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18001D990 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z @ 0x18001DB68 (-GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x18001DD60 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x18001DDD0 (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     CompareStringOrdinal @ 0x1800377A0 (CompareStringOrdinal.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180037E80 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18003E3D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x1800B04E4 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 *     ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z @ 0x1800CDFFA (-EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z.c)
 *     GetExtensionRegPath @ 0x1801270D4 (GetExtensionRegPath.c)
 *     GetNormalizedExtensionCategory @ 0x180127258 (GetNormalizedExtensionCategory.c)
 *     VerifyExtension @ 0x180127298 (VerifyExtension.c)
 */

__int64 __fastcall GetExtensionApplicationUserModelId(
        WCHAR *lpString1,
        const WCHAR *a2,
        const WCHAR *a3,
        int a4,
        unsigned __int16 *a5)
{
  const WCHAR *v8; // r14
  int v9; // edx
  __int64 v10; // rdx
  int v11; // ebx
  int ExtensionRegPath; // eax
  int v13; // eax
  struct _FILETIME *v14; // r9
  int v15; // edi
  int v16; // eax
  char *v17; // rsi
  LSTATUS v18; // eax
  LSTATUS v19; // eax
  struct _FILETIME *v20; // r9
  int v21; // r13d
  struct _FILETIME *v22; // r9
  LSTATUS v23; // eax
  int v24; // eax
  void *v25; // rdi
  unsigned int v26; // r14d
  int v27; // r14d
  int StringValue; // eax
  int v29; // eax
  int v30; // eax
  struct _FILETIME *v31; // r9
  DWORD v32; // edx
  DWORD v33; // edx
  __int64 v34; // rdx
  int v35; // eax
  unsigned __int64 v36; // r9
  int v38; // [rsp+30h] [rbp-D0h] BYREF
  HKEY v39; // [rsp+38h] [rbp-C8h] BYREF
  HKEY v40; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  HKEY v42; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v43; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD v44[5]; // [rsp+5Ch] [rbp-A4h] BYREF
  int i; // [rsp+70h] [rbp-90h]
  PVOID v46[2]; // [rsp+78h] [rbp-88h] BYREF
  int v47; // [rsp+88h] [rbp-78h]
  PVOID P[2]; // [rsp+90h] [rbp-70h] BYREF
  int v49; // [rsp+A0h] [rbp-60h]
  const wchar_t *NormalizedExtensionCategory; // [rsp+A8h] [rbp-58h]
  unsigned __int16 *v51; // [rsp+B0h] [rbp-50h]
  PVOID v52[2]; // [rsp+B8h] [rbp-48h] BYREF
  int v53; // [rsp+C8h] [rbp-38h]
  _DWORD v54[60]; // [rsp+D0h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  v51 = a5;
  v44[0] = a4;
  NormalizedExtensionCategory = GetNormalizedExtensionCategory(a2);
  v8 = NormalizedExtensionCategory;
  if ( !lpString1
    || (memset_0(v54, 0, sizeof(v54)),
        v38 = 240,
        (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
                        lpString1,
                        v9,
                        (unsigned int *)&v38,
                        v54)) )
  {
    v10 = 253LL;
    goto LABEL_92;
  }
  if ( !VerifyExtension(v8) )
  {
    v10 = 254LL;
LABEL_92:
    v11 = -2147024809;
    goto LABEL_93;
  }
  if ( !a3 )
  {
    v11 = -2147467261;
    v10 = 255LL;
LABEL_93:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)(unsigned int)v11);
    return (unsigned int)v11;
  }
  if ( !*a3 )
  {
    v10 = 256LL;
    goto LABEL_92;
  }
  if ( !a4 )
  {
    v10 = 257LL;
    goto LABEL_92;
  }
  if ( !a5 )
  {
    v11 = -2147467261;
    v10 = 258LL;
    goto LABEL_93;
  }
  v53 = 0;
  *(_OWORD *)v52 = 0LL;
  ExtensionRegPath = GetExtensionRegPath(lpString1, 0LL, 0LL, 0LL, (unsigned int *)v52);
  v11 = ExtensionRegPath;
  if ( ExtensionRegPath >= 0 )
  {
    v40 = 0LL;
    v13 = Common::RegistryKey::Open(&v40, HKEY_LOCAL_MACHINE, (PCWSTR)v52[1]);
    v11 = v13;
    if ( v13 >= 0 )
    {
      v47 = 0;
      v15 = 1;
      v38 = 1;
      *(_OWORD *)v46 = 0LL;
      v16 = Common::RegistryKey::EnumKey(&v40, 0, (struct Common::StringBuffer *)v46, v14);
      v11 = v16;
      if ( v16 >= 0 )
      {
        while ( 1 )
        {
          v17 = (char *)v46[1];
          v42 = 0LL;
          v18 = Common::RegistryKey::OpenSubKey(&v40, (const unsigned __int16 *)v46[1], 0x20119u, &v42);
          v11 = v18;
          if ( v18 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x113,
              (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
              (const char *)(unsigned int)v18);
            goto LABEL_81;
          }
          v39 = 0LL;
          v19 = Common::RegistryKey::OpenSubKey(&v42, v8, 0x20119u, &v39);
          v11 = v19;
          if ( v19 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x117,
              (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
              (const char *)(unsigned int)v19);
            goto LABEL_78;
          }
          v49 = 0;
          v21 = 1;
          *(_OWORD *)P = 0LL;
          v11 = Common::RegistryKey::EnumKey(&v39, 0, (struct Common::StringBuffer *)P, v20);
          if ( (int)(v11 + 0x80000000) >= 0 && v11 != -2147024637 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x11D,
              (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
              (const char *)(unsigned int)v11);
            goto LABEL_75;
          }
          if ( v11 >= 0 )
            break;
LABEL_50:
          v33 = v15++;
          v38 = v15;
          v11 = Common::RegistryKey::EnumKey(&v40, v33, (struct Common::StringBuffer *)v46, v22);
          if ( (int)(v11 + 0x80000000) >= 0 && v11 != -2147024637 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x133,
              (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
              (const char *)(unsigned int)v11);
            v17 = (char *)v46[1];
            goto LABEL_75;
          }
          if ( P[1] )
            Common::GlobalHeap::Free(P[1]);
          if ( (unsigned __int64)v39 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
            RegCloseKey(v39);
          if ( (unsigned __int64)v42 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
            RegCloseKey(v42);
          if ( v11 < 0 )
            goto LABEL_59;
        }
        while ( 1 )
        {
          hKey = 0LL;
          v23 = Common::RegistryKey::OpenSubKey(&v39, (const unsigned __int16 *)P[1], 0x20119u, &hKey);
          v11 = v23;
          if ( v23 < 0 )
            break;
          v24 = 0;
          *(_OWORD *)&v44[1] = 0LL;
          for ( i = 0; ; v24 = i )
          {
            v25 = *(void **)&v44[3];
            if ( *(_QWORD *)&v44[3] )
            {
              v27 = v24 ? v24 - 1 : 0;
              v26 = v27 + 1;
            }
            else
            {
              v26 = 0;
            }
            StringValue = Common::RegistryKey::GetStringValue(
                            &hKey,
                            L"ACID",
                            v26,
                            &v43,
                            *(unsigned __int16 **)&v44[3],
                            0LL);
            v11 = StringValue;
            if ( !StringValue && v43 <= v26 )
              break;
            if ( StringValue != -2147024662 && (StringValue || v43 <= v26) )
              goto LABEL_40;
            v29 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)&v44[1], v43);
            v11 = v29;
            if ( v29 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x294,
                (int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
                (const char *)(unsigned int)v29);
              v25 = *(void **)&v44[3];
              goto LABEL_66;
            }
          }
          v30 = Common::StringBuffer::SetLength((Common::StringBuffer *)&v44[1], v43);
          v25 = *(void **)&v44[3];
          v11 = v30;
LABEL_40:
          if ( v11 < 0 )
          {
LABEL_66:
            v34 = 293LL;
LABEL_67:
            v36 = (unsigned int)v11;
LABEL_68:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v34,
              (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
              (const char *)v36);
            goto LABEL_69;
          }
          if ( CompareStringOrdinal((LPCWCH)v25, -1, a3, -1, 1) == 2 )
          {
            v35 = StringCchCopyW((char *)v51, v44[0], v17);
            v11 = v35;
            if ( v35 < 0 )
            {
              v36 = (unsigned int)v35;
              v34 = 298LL;
              goto LABEL_68;
            }
            v11 = 0;
LABEL_69:
            if ( v25 )
              Common::GlobalHeap::Free(v25);
            goto LABEL_72;
          }
          v32 = v21++;
          v11 = Common::RegistryKey::EnumKey(&v39, v32, (struct Common::StringBuffer *)P, v31);
          if ( (int)(v11 + 0x80000000) >= 0 && v11 != -2147024637 )
          {
            v34 = 303LL;
            goto LABEL_67;
          }
          if ( v25 )
            Common::GlobalHeap::Free(v25);
          if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
            RegCloseKey(hKey);
          if ( v11 < 0 )
          {
            v15 = v38;
            v8 = NormalizedExtensionCategory;
            goto LABEL_50;
          }
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x121,
          (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
          (const char *)(unsigned int)v23);
LABEL_72:
        if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          RegCloseKey(hKey);
LABEL_75:
        if ( P[1] )
          Common::GlobalHeap::Free(P[1]);
LABEL_78:
        if ( (unsigned __int64)v39 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          RegCloseKey(v39);
LABEL_81:
        if ( (unsigned __int64)v42 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          RegCloseKey(v42);
      }
      else
      {
        if ( v16 == -2147024637 )
LABEL_59:
          v11 = -2147023728;
        else
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x10F,
            (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
            (const char *)(unsigned int)v16);
        v17 = (char *)v46[1];
      }
      if ( v17 )
        Common::GlobalHeap::Free(v17);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x109,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
        (const char *)(unsigned int)v13);
    }
    if ( (unsigned __int64)v40 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v40);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x106,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)(unsigned int)ExtensionRegPath);
  }
  if ( v52[1] )
    Common::GlobalHeap::Free(v52[1]);
  return (unsigned int)v11;
}
