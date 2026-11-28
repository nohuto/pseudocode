/*
 * XREFs of AddDependencyToProcessPackageGraph @ 0x180015030
 * Callers:
 *     <none>
 * Callees:
 *     sub_180001224 @ 0x180001224 (sub_180001224.c)
 *     sub_18000AE20 @ 0x18000AE20 (sub_18000AE20.c)
 *     GetProcAddress @ 0x180011E40 (GetProcAddress.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180013F34 @ 0x180013F34 (sub_180013F34.c)
 *     sub_180014B04 @ 0x180014B04 (sub_180014B04.c)
 *     sub_180014E20 @ 0x180014E20 (sub_180014E20.c)
 *     sub_180014E30 @ 0x180014E30 (sub_180014E30.c)
 *     sub_180014EE8 @ 0x180014EE8 (sub_180014EE8.c)
 *     sub_180014F94 @ 0x180014F94 (sub_180014F94.c)
 *     sub_1800158C0 @ 0x1800158C0 (sub_1800158C0.c)
 *     sub_180015984 @ 0x180015984 (sub_180015984.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_18001855C @ 0x18001855C (sub_18001855C.c)
 *     sub_180019B30 @ 0x180019B30 (sub_180019B30.c)
 *     sub_18001B20C @ 0x18001B20C (sub_18001B20C.c)
 *     sub_18001C558 @ 0x18001C558 (sub_18001C558.c)
 *     sub_18001D6A0 @ 0x18001D6A0 (sub_18001D6A0.c)
 *     sub_18001D80C @ 0x18001D80C (sub_18001D80C.c)
 *     sub_18001E21C @ 0x18001E21C (sub_18001E21C.c)
 *     LoadLibraryExW @ 0x18002B5E0 (LoadLibraryExW.c)
 *     sub_180068310 @ 0x180068310 (sub_180068310.c)
 *     UpdatePackageStatus @ 0x1800A9F40 (UpdatePackageStatus.c)
 *     sub_1800B6D48 @ 0x1800B6D48 (sub_1800B6D48.c)
 *     sub_1800B7124 @ 0x1800B7124 (sub_1800B7124.c)
 *     sub_1800B78D0 @ 0x1800B78D0 (sub_1800B78D0.c)
 *     sub_1800B7D90 @ 0x1800B7D90 (sub_1800B7D90.c)
 *     sub_1800B80CC @ 0x1800B80CC (sub_1800B80CC.c)
 *     sub_1800B81DC @ 0x1800B81DC (sub_1800B81DC.c)
 *     sub_1800B8C48 @ 0x1800B8C48 (sub_1800B8C48.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 *     sub_18013379C @ 0x18013379C (sub_18013379C.c)
 *     sub_1801564C0 @ 0x1801564C0 (sub_1801564C0.c)
 *     sub_180156650 @ 0x180156650 (sub_180156650.c)
 *     sub_180156CF4 @ 0x180156CF4 (sub_180156CF4.c)
 *     sub_180157024 @ 0x180157024 (sub_180157024.c)
 */

__int64 __fastcall AddDependencyToProcessPackageGraph(WCHAR *a1, const wchar_t *a2, int a3, unsigned int a4)
{
  char v6; // r12
  char v7; // al
  int v8; // r9d
  int v9; // eax
  int v10; // ebx
  int v11; // ecx
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // r9d
  int v15; // edx
  int v16; // ecx
  __int64 v17; // r8
  __int64 v18; // r9
  int IsRegistered; // eax
  __int64 v20; // rdx
  int v21; // ecx
  int IsInboxPackage; // eax
  int v23; // ecx
  __int64 v24; // r8
  __int64 v25; // r9
  int v26; // ecx
  int v27; // eax
  __int64 v28; // rax
  const wchar_t *v29; // rbx
  int v30; // eax
  int v31; // esi
  FARPROC MSIXForceReRegisterPackage; // rax
  int v33; // eax
  __int64 v34; // rdx
  int v35; // eax
  int v36; // edx
  __int64 v37; // rax
  int updated; // eax
  unsigned int *v39; // r15
  int v40; // eax
  int v41; // edx
  const wchar_t *v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rax
  __int64 v45; // rsi
  const wchar_t *v46; // rcx
  int v47; // eax
  int v48; // r9d
  int v49; // edx
  __int64 v50; // rcx
  int v51; // eax
  int v52; // eax
  int v53; // eax
  int v54; // eax
  __int64 v56; // [rsp+28h] [rbp-99h]
  unsigned __int8 v57; // [rsp+48h] [rbp-79h] BYREF
  char v58[7]; // [rsp+49h] [rbp-78h] BYREF
  __int64 v59; // [rsp+50h] [rbp-71h] BYREF
  int v60; // [rsp+58h] [rbp-69h] BYREF
  const wchar_t *v61; // [rsp+60h] [rbp-61h] BYREF
  __int64 v62; // [rsp+68h] [rbp-59h] BYREF
  __int64 v63; // [rsp+70h] [rbp-51h] BYREF
  __int64 v64; // [rsp+78h] [rbp-49h] BYREF
  int v65; // [rsp+80h] [rbp-41h] BYREF
  int v66; // [rsp+84h] [rbp-3Dh] BYREF
  HMODULE Library; // [rsp+88h] [rbp-39h] BYREF
  void *Src; // [rsp+90h] [rbp-31h] BYREF
  __int64 v69; // [rsp+98h] [rbp-29h] BYREF
  int v70; // [rsp+A0h] [rbp-21h] BYREF
  int v71; // [rsp+A4h] [rbp-1Dh] BYREF
  __int64 v72; // [rsp+A8h] [rbp-19h] BYREF
  __int64 v73; // [rsp+B0h] [rbp-11h] BYREF
  __int64 v74; // [rsp+B8h] [rbp-9h] BYREF
  __int64 v75; // [rsp+C0h] [rbp-1h] BYREF
  __int64 v76; // [rsp+C8h] [rbp+7h] BYREF
  __int64 v77; // [rsp+D0h] [rbp+Fh] BYREF
  __int64 v78[8]; // [rsp+D8h] [rbp+17h] BYREF
  void *retaddr; // [rsp+120h] [rbp+5Fh]

  v59 = 0LL;
  v60 = 0;
  v6 = 0;
  v57 = 0;
  v58[0] = 0;
  v7 = sub_1800B81DC(&unk_180384028);
  LOBYTE(v8) = 1;
  if ( !v7 )
  {
    v10 = sub_1800B78D0((_DWORD)a1, (unsigned int)&v60, (unsigned int)&v59, v8, (__int64)&v57);
    if ( v10 < 0 )
    {
      sub_180015A00(
        retaddr,
        1316LL,
        "onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
        (unsigned int)v10,
        "AddDependencyToProcessPackageGraph failed with an error when looking for packageFamilyName = %ls)",
        a1);
      goto LABEL_96;
    }
    if ( !(unsigned __int8)sub_180156650(&v59) )
    {
      v20 = 1319LL;
      goto LABEL_19;
    }
    if ( (unsigned int)dword_180380258 > 4 && sub_18000AE20((__int64)&dword_180380258, 0LL) )
    {
      v65 = v60;
      v74 = v59;
      sub_18001855C(v26, (int)&dword_180345346, (__int64)&v74, (__int64)&v65);
    }
LABEL_37:
    if ( v57 || (v60 & 0x400800) != 0 )
    {
      IsRegistered = MsixEnsurePackageIsRegistered(v59);
      v10 = IsRegistered;
      if ( IsRegistered < 0 )
      {
        v15 = 1333;
        goto LABEL_15;
      }
      if ( (unsigned __int8)sub_1800B81DC(&unk_180384028) )
      {
        IsRegistered = sub_1800B7124((_DWORD)a1, (unsigned int)&v60, (unsigned int)&v59, 0, (__int64)&v57, v6, 0LL, 0LL);
        v10 = IsRegistered;
        if ( IsRegistered < 0 )
        {
          v15 = 1339;
          goto LABEL_15;
        }
      }
      else
      {
        IsRegistered = sub_1800B78D0((_DWORD)a1, (unsigned int)&v60, (unsigned int)&v59, 0, (__int64)&v57);
        v10 = IsRegistered;
        if ( IsRegistered < 0 )
        {
          v15 = 1343;
          goto LABEL_15;
        }
      }
      if ( !(unsigned __int8)sub_180156650(&v59) )
      {
        v20 = 1347LL;
        goto LABEL_19;
      }
    }
    v61 = 0LL;
    v27 = sub_180015984(0LL, v59, &v61);
    v10 = v27;
    if ( v27 < 0 )
    {
      sub_180013598((int)retaddr, 1352, (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp", v27);
LABEL_95:
      sub_180014E20(&v61);
      goto LABEL_96;
    }
    v73 = 0LL;
    Src = 0LL;
    v62 = -1LL;
    v28 = sub_18013379C(&v62);
    v29 = v61;
    v30 = sub_18001D6A0(v61, &v73, &Src, v28);
    v31 = v30;
    if ( v30 < 0 )
    {
      sub_180015C60(
        retaddr,
        1357LL,
        "onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
        (unsigned int)v30);
      Library = LoadLibraryExW(L"AppxDeploymentClient.dll", 0LL, 0);
      MSIXForceReRegisterPackage = GetProcAddress(Library, "MSIXForceReRegisterPackage");
      v33 = ((__int64 (__fastcall *)(__int64))MSIXForceReRegisterPackage)(v59);
      if ( v33 < 0 )
      {
        v34 = 1371LL;
LABEL_63:
        sub_180015C60(retaddr, v34, "onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp", (unsigned int)v33);
        updated = UpdatePackageStatus(v59, 0LL, 0x8000000LL);
        if ( updated < 0 )
          sub_180015C60(
            retaddr,
            1392LL,
            "onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
            (unsigned int)updated);
        sub_180013598((int)retaddr, 1395, (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp", v31);
        sub_1800B6D48(&Library);
LABEL_66:
        sub_180013F34((void **)&v62);
        sub_180014E20(&v61);
        v10 = v31;
        goto LABEL_96;
      }
      if ( (unsigned __int8)sub_1800B81DC(&unk_180384028) )
      {
        v35 = sub_1800B7124((_DWORD)a1, (unsigned int)&v60, (unsigned int)&v59, 0, (__int64)&v57, v6, 0LL, 0LL);
        v10 = v35;
        if ( v35 < 0 )
        {
          v36 = 1376;
LABEL_56:
          sub_180013598((int)retaddr, v36, (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp", v35);
          sub_1800B6D48(&Library);
LABEL_94:
          sub_180013F34((void **)&v62);
          goto LABEL_95;
        }
      }
      else
      {
        v35 = sub_1800B78D0((_DWORD)a1, (unsigned int)&v60, (unsigned int)&v59, 0, (__int64)&v57);
        v10 = v35;
        if ( v35 < 0 )
        {
          v36 = 1380;
          goto LABEL_56;
        }
      }
      v35 = sub_180015984(0LL, v59, &v61);
      v10 = v35;
      if ( v35 < 0 )
      {
        v36 = 1382;
        goto LABEL_56;
      }
      v37 = sub_18013379C(&v62);
      v29 = v61;
      v33 = sub_18001D6A0(v61, &v73, &Src, v37);
      if ( v33 < 0 )
      {
        v34 = 1383LL;
        goto LABEL_63;
      }
      sub_1800B6D48(&Library);
    }
    v39 = (unsigned int *)Src;
    v40 = sub_18001D80C(Src, v73);
    v31 = v40;
    if ( v40 < 0 )
    {
      v42 = L"<PEB>";
      if ( v29 )
        LODWORD(v42) = (_DWORD)v29;
      sub_180156CF4((_DWORD)v42, v40, v41, 0, 944329281, (__int64)v39);
      goto LABEL_66;
    }
    v43 = sub_18001E21C(176LL);
    if ( v43 )
    {
      v44 = sub_18001B20C(v43);
      v64 = v44;
      v45 = v44;
      if ( v44 )
      {
        v46 = L"<PEB>";
        if ( v29 )
          v46 = v29;
        v47 = sub_180014EE8(v39, (__int64)v46, v44);
        v10 = v47;
        if ( v47 >= 0 )
        {
          v50 = *(_QWORD *)(v45 + 96);
          LODWORD(v63) = 0;
          v51 = sub_180014B04(v50, a1, (int *)&v63);
          if ( v51 < 0 )
          {
            sub_180015C60(
              retaddr,
              1350LL,
              "onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
              (unsigned int)v51);
            sub_180014E20(&v64);
            sub_180013F34((void **)&v62);
            sub_180014E20(&v61);
            v10 = -2147009196;
            goto LABEL_96;
          }
          *(_DWORD *)(v45 + 20) = a3;
          *(_DWORD *)(v45 + 16) |= 8u;
          if ( (a4 & 1) != 0 )
            *(_DWORD *)(v45 + 24) = v63;
          v52 = sub_180014E30(v45, a2);
          v10 = v52;
          if ( v52 >= 0 )
          {
            sub_1800B8C48(&v69);
            v64 = 0LL;
            v53 = sub_180014F94(qword_180383710, v45, a4);
            v10 = v53;
            if ( v53 >= 0 )
            {
              _InterlockedIncrement(&dword_180385030);
              v54 = sub_18001C558();
              v10 = v54;
              if ( v54 >= 0 )
              {
                sub_180068310(&v69);
                sub_180014E20(&v64);
                sub_180013F34((void **)&v62);
                sub_180014E20(&v61);
                v10 = 0;
                goto LABEL_96;
              }
              sub_180015C60(
                retaddr,
                1438LL,
                "onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
                (unsigned int)v54);
              sub_180157024(v61, (unsigned int)v10);
            }
            else
            {
              sub_180013598(
                (int)retaddr,
                1432,
                (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
                v53);
            }
            sub_180068310(&v69);
            goto LABEL_93;
          }
          v48 = v52;
          v49 = 1428;
        }
        else
        {
          v48 = v47;
          v49 = 1408;
        }
LABEL_92:
        sub_180013598((int)retaddr, v49, (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp", v48);
LABEL_93:
        sub_180014E20(&v64);
        goto LABEL_94;
      }
    }
    else
    {
      v64 = 0LL;
    }
    v10 = -2147024882;
    v49 = 1407;
    v48 = -2147024882;
    goto LABEL_92;
  }
  v9 = sub_1800B7124(
         (_DWORD)a1,
         (unsigned int)&v60,
         (unsigned int)&v59,
         v8,
         (__int64)&v57,
         0,
         (__int64)&off_180229A50,
         (__int64)v58);
  v10 = sub_180019B30(
          (_DWORD)retaddr,
          1253,
          (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
          v9,
          "AddDependencyToProcessPackageGraph failed with an error when looking for packageFamilyName = %ls)",
          a1);
  if ( v10 < 0 )
  {
    if ( (unsigned int)dword_180380258 > 5 && sub_18000AE20((__int64)&dword_180380258, 0x400000000000LL) )
    {
      LODWORD(v63) = v10;
      Src = a1;
      v69 = 0x1000000LL;
      sub_180001224(v11, (int)&dword_180345519, v12, v13, (const WCHAR **)&Src, (__int64)&v63, (__int64)&v69);
    }
    v14 = v10;
    v15 = 1264;
    goto LABEL_16;
  }
  if ( !(unsigned __int8)sub_180156650(&v59)
    && (unsigned int)dword_180380258 > 5
    && sub_18000AE20((__int64)&dword_180380258, 0x400000000000LL) )
  {
    v75 = 0x1000000LL;
    v70 = 15700;
    v76 = (__int64)a1;
    sub_180001224(v16, (int)&dword_1803453DD, v17, v18, (const WCHAR **)&v76, (__int64)&v70, (__int64)&v75);
  }
  if ( (unsigned __int8)sub_180156650(&v59)
    || !v58[0]
    || (v6 = 1,
        IsRegistered = sub_1800B7D90((_DWORD)a1, (unsigned int)&v60, (unsigned int)&v59, (unsigned int)&v57, v56),
        v10 = IsRegistered,
        IsRegistered >= 0) )
  {
    if ( !(unsigned __int8)sub_180156650(&v59) )
    {
      v20 = 1287LL;
LABEL_19:
      v10 = -2147009196;
      sub_180015A00(
        retaddr,
        v20,
        "onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
        2147958100LL,
        "AddDependencyToProcessPackageGraph: PackageFamilyName=%ls",
        a1);
      goto LABEL_96;
    }
    if ( (unsigned int)dword_180380258 > 4 && sub_18000AE20((__int64)&dword_180380258, 0LL) )
    {
      v71 = v57;
      LODWORD(v72) = v60;
      v77 = v59;
      sub_1801564C0(v21, (int)&dword_180345472, (__int64)&v77, (__int64)&v72, (__int64)&v71);
    }
    if ( !(unsigned __int8)sub_1800B80CC(0LL) )
    {
      v66 = 0;
      IsInboxPackage = MsixAppxAllUserStoreIsInboxPackage(v59, &v66);
      if ( IsInboxPackage >= 0 )
      {
        if ( !v66 && (unsigned int)dword_180380258 > 2 && sub_18000AE20((__int64)&dword_180380258, 0x400000000000LL) )
        {
          v74 = v59;
          v78[0] = 0x1000000LL;
          v65 = 15700;
          sub_180001224(v23, (int)&dword_18034529D, v24, v25, (const WCHAR **)&v74, (__int64)&v65, (__int64)v78);
        }
      }
      else
      {
        sub_180015C60(
          retaddr,
          1301LL,
          "onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
          (unsigned int)IsInboxPackage);
      }
    }
    goto LABEL_37;
  }
  v15 = 1283;
LABEL_15:
  v14 = IsRegistered;
LABEL_16:
  sub_180013598((int)retaddr, v15, (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp", v14);
LABEL_96:
  sub_1800158C0(&v59);
  return (unsigned int)v10;
}
