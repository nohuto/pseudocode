/*
 * XREFs of RemoveExtensionProgIds @ 0x180126330
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019680 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180019B38 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x18001B074 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMa_ea_18001B074.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18001D990 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     CompareStringOrdinal @ 0x1800377A0 (CompareStringOrdinal.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180037E80 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     RegQueryInfoKeyW @ 0x1800447E0 (RegQueryInfoKeyW.c)
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     RegDeleteTreeW @ 0x18006B0C0 (RegDeleteTreeW.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x1800B04E4 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 *     DeletePackageFullName @ 0x1800CD774 (DeletePackageFullName.c)
 *     ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z @ 0x1800CDFFA (-EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z.c)
 *     ??1?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAA@XZ @ 0x180120C7C (--1-$Array@VStringBuffer@Common@@V-$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V-.c)
 *     ??4?$AutoPtr@VStringBuffer@Common@@$1??$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@Common@@QEAAPEAVStringBuffer@1@PEAV21@@Z @ 0x180120F6C (--4-$AutoPtr@VStringBuffer@Common@@$1--$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@.c)
 *     ??_GStringBuffer@Common@@QEAAPEAXI@Z @ 0x180121008 (--_GStringBuffer@Common@@QEAAPEAXI@Z.c)
 *     ?Add@?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAAJPEAVStringBuffer@2@@Z @ 0x180121048 (-Add@-$Array@VStringBuffer@Common@@V-$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@.c)
 *     AppendStrings @ 0x1801210D0 (AppendStrings.c)
 *     ?DeleteRange@?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAAJ_K0@Z @ 0x180121F80 (-DeleteRange@-$Array@VStringBuffer@Common@@V-$ContainerOperations@VStringBuffer@Common@@V12@@2@V.c)
 */

__int64 __fastcall RemoveExtensionProgIds(WCHAR *lpString1)
{
  WCHAR *v1; // r12
  int v2; // edx
  int PersistedRegKeyPath; // eax
  int v4; // edi
  unsigned __int64 v5; // rsi
  int v6; // r13d
  struct _FILETIME *v7; // r9
  int v8; // eax
  __int64 v9; // rdx
  unsigned __int64 v10; // r9
  const unsigned __int16 *v11; // rbx
  LSTATUS v12; // eax
  struct _FILETIME *v13; // r9
  int v14; // r14d
  int v15; // eax
  struct _FILETIME *v16; // r9
  __int64 v17; // rdx
  unsigned __int16 *v18; // rsi
  int v19; // eax
  struct _FILETIME *v20; // r9
  _QWORD *v21; // rdx
  HKEY v22; // rbx
  int appended; // eax
  int v24; // eax
  DWORD v25; // edx
  HKEY v26; // rcx
  LSTATUS v27; // eax
  struct _FILETIME *v28; // r9
  int v29; // ebx
  unsigned __int16 *v30; // r12
  LSTATUS v31; // eax
  struct _FILETIME *v32; // r9
  unsigned int v33; // r14d
  int v34; // r13d
  int InfoKeyW; // eax
  __int64 v36; // rdx
  struct _FILETIME *v37; // r9
  _QWORD *v38; // rdx
  _QWORD *v39; // rbx
  int v40; // eax
  int v41; // eax
  DWORD v42; // edx
  struct _FILETIME *v43; // r9
  _QWORD *v44; // rdx
  int v45; // eax
  int v46; // eax
  DWORD v47; // edx
  DWORD v48; // edx
  __int64 v49; // rbx
  __int64 v50; // r14
  __int64 v51; // r9
  __int64 v52; // rdx
  HKEY v53; // rcx
  __int64 v54; // r9
  __int64 v55; // rdx
  LSTATUS v56; // eax
  __int64 v58; // [rsp+68h] [rbp-A0h] BYREF
  DWORD cSubKeys[2]; // [rsp+70h] [rbp-98h] BYREF
  HKEY v60; // [rsp+78h] [rbp-90h] BYREF
  HKEY v61; // [rsp+80h] [rbp-88h] BYREF
  int v62; // [rsp+88h] [rbp-80h]
  HKEY hKey; // [rsp+90h] [rbp-78h] BYREF
  HKEY v64; // [rsp+98h] [rbp-70h] BYREF
  void *v65; // [rsp+A0h] [rbp-68h] BYREF
  PVOID P[2]; // [rsp+A8h] [rbp-60h] BYREF
  int v67; // [rsp+B8h] [rbp-50h]
  PVOID v68; // [rsp+C0h] [rbp-48h] BYREF
  _QWORD v69[2]; // [rsp+C8h] [rbp-40h] BYREF
  unsigned __int64 v70; // [rsp+D8h] [rbp-30h]
  char v71; // [rsp+E0h] [rbp-28h]
  WCHAR *v72; // [rsp+E8h] [rbp-20h]
  LPCWCH lpString1a[2]; // [rsp+F0h] [rbp-18h] BYREF
  int v74; // [rsp+100h] [rbp-8h]
  PVOID v75[4]; // [rsp+108h] [rbp+0h] BYREF
  _DWORD v76[60]; // [rsp+128h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+250h] [rbp+148h]

  v72 = lpString1;
  v1 = lpString1;
  if ( !lpString1
    || (memset_0(v76, 0, sizeof(v76)),
        LODWORD(v60) = 240,
        (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
                        v1,
                        v2,
                        (unsigned int *)&v60,
                        v76)) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x13C,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  v68 = 0LL;
  v75[0] = L"Extensions";
  *(_OWORD *)&v75[1] = 0LL;
  PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(
                          (Common **)&Common::StateSeparation::AppModelPackageRepository,
                          (const unsigned __int16 **)v75,
                          3uLL,
                          (unsigned __int16 **)&v68);
  v4 = PersistedRegKeyPath;
  if ( PersistedRegKeyPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x13F,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)(unsigned int)PersistedRegKeyPath);
    goto LABEL_125;
  }
  v64 = 0LL;
  v4 = Common::RegistryKey::Open(&v64, HKEY_LOCAL_MACHINE, (PCWSTR)v68);
  if ( (unsigned int)(v4 + 2147024894) <= 1 )
  {
LABEL_122:
    v4 = 0;
    goto LABEL_123;
  }
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x147,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_123;
  }
  RtlAcquireSRWLockExclusive(&stru_18033B220);
  v69[0] = 0LL;
  v69[1] = 0LL;
  v5 = 0LL;
  v71 = 1;
  v74 = 0;
  v70 = 0LL;
  *(_OWORD *)lpString1a = 0LL;
  v6 = 1;
  LODWORD(v60) = 1;
  v8 = Common::RegistryKey::EnumKey(&v64, 0, (struct Common::StringBuffer *)lpString1a, v7);
  v4 = v8;
  if ( v8 < 0 )
  {
    if ( v8 != -2147024637 )
    {
      v9 = 337LL;
LABEL_11:
      v10 = (unsigned int)v8;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)v10);
      goto LABEL_132;
    }
LABEL_119:
    if ( lpString1a[1] )
      Common::GlobalHeap::Free((PVOID)lpString1a[1]);
    Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::~Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>((__int64)v69);
    RtlReleaseSRWLockExclusive(&stru_18033B220);
    goto LABEL_122;
  }
  while ( 1 )
  {
    v11 = lpString1a[1];
    if ( CompareStringOrdinal(lpString1a[1], -1, L"ProgIDs", -1, 1) != 2 )
      break;
    v60 = 0LL;
    v12 = Common::RegistryKey::OpenSubKey(&v64, L"ProgIDs", 0x20119u, &v60);
    v4 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x158,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v12);
LABEL_91:
      v53 = v60;
      goto LABEL_130;
    }
    v67 = 0;
    v14 = 1;
    *(_OWORD *)P = 0LL;
    v15 = Common::RegistryKey::EnumKey(&v60, 0, (struct Common::StringBuffer *)P, v13);
    v4 = v15;
    if ( v15 >= 0 )
    {
      do
      {
        v18 = (unsigned __int16 *)P[1];
        LOBYTE(v58) = 0;
        v19 = DeletePackageFullName(&v60, (const unsigned __int16 *)P[1], v1, (bool *)&v58);
        v4 = v19;
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x161,
            (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
            (const char *)(unsigned int)v19);
          goto LABEL_88;
        }
        if ( (_BYTE)v58 )
        {
          v61 = 0LL;
          *(_QWORD *)cSubKeys = 0LL;
          Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x18, (void **)cSubKeys);
          v21 = *(_QWORD **)cSubKeys;
          if ( *(_QWORD *)cSubKeys )
          {
            **(_OWORD **)cSubKeys = 0LL;
            v21[2] = 0LL;
            *((_DWORD *)v21 + 4) = 0;
          }
          else
          {
            v21 = 0LL;
          }
          Common::AutoPtr<Common::StringBuffer,&void Common::AutoPtrDeallocate<Common::StringBuffer>(Common::StringBuffer *)>::operator=(
            (PVOID *)&v61,
            v21);
          v22 = v61;
          if ( !v61 )
          {
            v4 = -2147024882;
            v52 = 359LL;
            v51 = 2147942414LL;
LABEL_83:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v52,
              (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
              (const char *)v51);
            if ( v22 )
              Common::StringBuffer::`scalar deleting destructor'(v22, 1);
            goto LABEL_88;
          }
          appended = AppendStrings(L"ProgIDs", v18, 0LL, (__int64 *)&v61);
          v4 = appended;
          if ( appended < 0 )
          {
            v51 = (unsigned int)appended;
            v52 = 360LL;
            goto LABEL_83;
          }
          v24 = Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::Add(
                  v69,
                  (__int64)v22);
          v4 = v24;
          if ( v24 < 0 )
          {
            v51 = (unsigned int)v24;
            v52 = 361LL;
            goto LABEL_83;
          }
        }
        v25 = v14++;
        v15 = Common::RegistryKey::EnumKey(&v60, v25, (struct Common::StringBuffer *)P, v20);
        v4 = v15;
      }
      while ( v15 >= 0 );
      if ( v15 == -2147024637 )
      {
        v5 = v70;
        goto LABEL_29;
      }
      v17 = 366LL;
      goto LABEL_86;
    }
    if ( v15 != -2147024637 )
    {
      v17 = 349LL;
LABEL_86:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v15);
      v18 = (unsigned __int16 *)P[1];
LABEL_88:
      if ( v18 )
        Common::GlobalHeap::Free(v18);
      goto LABEL_91;
    }
LABEL_29:
    if ( P[1] )
      Common::GlobalHeap::Free(P[1]);
    v26 = v60;
LABEL_74:
    if ( (unsigned __int64)v26 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v26);
    v48 = v6++;
    LODWORD(v60) = v6;
    v8 = Common::RegistryKey::EnumKey(&v64, v48, (struct Common::StringBuffer *)lpString1a, v16);
    v4 = v8;
    if ( v8 < 0 )
    {
      if ( v8 != -2147024637 )
      {
        v9 = 436LL;
        goto LABEL_11;
      }
      v49 = 0LL;
      if ( v5 )
      {
        v50 = v69[0];
        while ( 1 )
        {
          v56 = RegDeleteTreeW(v64, *(LPCWSTR *)(*(_QWORD *)(v50 + 8 * v49) + 8LL));
          v4 = v56;
          if ( v56 > 0 )
            v4 = (unsigned __int16)v56 | 0x80070000;
          if ( v4 < 0 )
            break;
          if ( ++v49 >= v5 )
            goto LABEL_119;
        }
        v10 = (unsigned int)v4;
        v9 = 442LL;
        goto LABEL_12;
      }
      goto LABEL_119;
    }
  }
  v61 = 0LL;
  v27 = Common::RegistryKey::OpenSubKey(&v64, v11, 0x20119u, &v61);
  v4 = v27;
  if ( v27 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x175,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)(unsigned int)v27);
    goto LABEL_129;
  }
  v67 = 0;
  v29 = 1;
  *(_OWORD *)P = 0LL;
  v62 = 1;
  v4 = Common::RegistryKey::EnumKey(&v61, 0, (struct Common::StringBuffer *)P, v28);
  if ( ((v4 + 0x80000000) & 0x80000000) == 0 && v4 != -2147024637 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17A,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)(unsigned int)v4);
    v30 = (unsigned __int16 *)P[1];
    goto LABEL_113;
  }
  if ( v4 < 0 )
  {
LABEL_71:
    if ( P[1] )
      Common::GlobalHeap::Free(P[1]);
    v26 = v61;
    goto LABEL_74;
  }
  while ( 1 )
  {
    v30 = (unsigned __int16 *)P[1];
    hKey = 0LL;
    v31 = Common::RegistryKey::OpenSubKey(&v61, (const unsigned __int16 *)P[1], 0x20119u, &hKey);
    v4 = v31;
    if ( v31 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x17E,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v31);
      goto LABEL_111;
    }
    v33 = 0;
    memset(v75, 0, 20);
    v34 = 1;
    InfoKeyW = Common::RegistryKey::EnumKey(&hKey, 0, (struct Common::StringBuffer *)v75, v32);
    v4 = InfoKeyW;
    if ( InfoKeyW >= 0 )
    {
      do
      {
        LOBYTE(v58) = 0;
        InfoKeyW = DeletePackageFullName(&hKey, (const unsigned __int16 *)v75[1], v72, (bool *)&v58);
        v4 = InfoKeyW;
        if ( InfoKeyW < 0 )
        {
          v36 = 392LL;
          goto LABEL_107;
        }
        if ( (_BYTE)v58 )
        {
          *(_QWORD *)cSubKeys = 0LL;
          v65 = 0LL;
          Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x18, &v65);
          v38 = v65;
          if ( v65 )
          {
            *(_OWORD *)v65 = 0LL;
            v38[2] = 0LL;
            *((_DWORD *)v38 + 4) = 0;
          }
          else
          {
            v38 = 0LL;
          }
          Common::AutoPtr<Common::StringBuffer,&void Common::AutoPtrDeallocate<Common::StringBuffer>(Common::StringBuffer *)>::operator=(
            (PVOID *)cSubKeys,
            v38);
          v39 = *(_QWORD **)cSubKeys;
          if ( !*(_QWORD *)cSubKeys )
          {
            v55 = 398LL;
            goto LABEL_101;
          }
          v40 = AppendStrings((unsigned __int16 *)lpString1a[1], v30, (unsigned __int16 *)v75[1], (__int64 *)cSubKeys);
          v4 = v40;
          if ( v40 < 0 )
          {
            v54 = (unsigned int)v40;
            v55 = 399LL;
            goto LABEL_102;
          }
          v41 = Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::Add(
                  v69,
                  (__int64)v39);
          v4 = v41;
          if ( v41 < 0 )
          {
            v54 = (unsigned int)v41;
            v55 = 400LL;
            goto LABEL_102;
          }
          ++v33;
        }
        v42 = v34++;
        InfoKeyW = Common::RegistryKey::EnumKey(&hKey, v42, (struct Common::StringBuffer *)v75, v37);
        v4 = InfoKeyW;
      }
      while ( InfoKeyW >= 0 );
      if ( InfoKeyW == -2147024637 )
      {
        v5 = v70;
        v29 = v62;
        goto LABEL_52;
      }
      v36 = 406LL;
      goto LABEL_107;
    }
    if ( InfoKeyW != -2147024637 )
    {
      v36 = 388LL;
LABEL_107:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v36,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)InfoKeyW);
      goto LABEL_108;
    }
LABEL_52:
    cSubKeys[0] = 0;
    InfoKeyW = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    v4 = InfoKeyW;
    if ( InfoKeyW < 0 )
    {
      v36 = 411LL;
      goto LABEL_107;
    }
    if ( cSubKeys[0] && cSubKeys[0] != v33 )
      goto LABEL_63;
    if ( cSubKeys[0] == v33 )
    {
      InfoKeyW = Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::DeleteRange(
                   (__int64)v69,
                   v5 - v33,
                   v5);
      v4 = InfoKeyW;
      if ( InfoKeyW < 0 )
      {
        v36 = 418LL;
        goto LABEL_107;
      }
    }
    *(_QWORD *)cSubKeys = 0LL;
    v65 = 0LL;
    Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x18, &v65);
    v44 = v65;
    if ( v65 )
    {
      *(_OWORD *)v65 = 0LL;
      v44[2] = 0LL;
      *((_DWORD *)v44 + 4) = 0;
    }
    Common::AutoPtr<Common::StringBuffer,&void Common::AutoPtrDeallocate<Common::StringBuffer>(Common::StringBuffer *)>::operator=(
      (PVOID *)cSubKeys,
      v44);
    v39 = *(_QWORD **)cSubKeys;
    if ( !*(_QWORD *)cSubKeys )
    {
      v55 = 424LL;
LABEL_101:
      v4 = -2147024882;
      v54 = 2147942414LL;
      goto LABEL_102;
    }
    v45 = AppendStrings((unsigned __int16 *)lpString1a[1], v30, 0LL, (__int64 *)cSubKeys);
    v4 = v45;
    if ( v45 < 0 )
      break;
    v46 = Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::Add(
            v69,
            (__int64)v39);
    v4 = v46;
    if ( v46 < 0 )
    {
      v54 = (unsigned int)v46;
      v55 = 426LL;
      goto LABEL_102;
    }
    v5 = v70;
    v29 = v62;
LABEL_63:
    v47 = v29++;
    v62 = v29;
    v4 = Common::RegistryKey::EnumKey(&v61, v47, (struct Common::StringBuffer *)P, v43);
    if ( (int)(v4 + 0x80000000) >= 0 && v4 != -2147024637 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1AF,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v4);
      v30 = (unsigned __int16 *)P[1];
      goto LABEL_108;
    }
    if ( v75[1] )
      Common::GlobalHeap::Free(v75[1]);
    if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(hKey);
    if ( v4 < 0 )
    {
      v1 = v72;
      v6 = (int)v60;
      goto LABEL_71;
    }
  }
  v54 = (unsigned int)v45;
  v55 = 425LL;
LABEL_102:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v55,
    (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
    (const char *)v54);
  if ( v39 )
    Common::StringBuffer::`scalar deleting destructor'(v39, 1);
LABEL_108:
  if ( v75[1] )
    Common::GlobalHeap::Free(v75[1]);
LABEL_111:
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
LABEL_113:
  if ( v30 )
    Common::GlobalHeap::Free(v30);
LABEL_129:
  v53 = v61;
LABEL_130:
  if ( (unsigned __int64)v53 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v53);
LABEL_132:
  if ( lpString1a[1] )
    Common::GlobalHeap::Free((PVOID)lpString1a[1]);
  Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::~Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>((__int64)v69);
  RtlReleaseSRWLockExclusive(&stru_18033B220);
LABEL_123:
  if ( (unsigned __int64)v64 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v64);
LABEL_125:
  Common::GlobalHeap::Free(v68);
  return (unsigned int)v4;
}
