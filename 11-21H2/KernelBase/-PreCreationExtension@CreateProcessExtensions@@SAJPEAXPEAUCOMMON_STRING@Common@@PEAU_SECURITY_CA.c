/*
 * XREFs of ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800087B8
 * Callers:
 *     AppXPreCreationExtension @ 0x1800085A0 (AppXPreCreationExtension.c)
 * Callees:
 *     EqualSid @ 0x1800090C0 (EqualSid.c)
 *     ??4?$AutoPtr@U_SID@@$1??$AutoPtrDeallocate@U_SID@@@Common@@YAXPEAU1@@Z@Common@@QEAAPEAU_SID@@PEAU2@@Z @ 0x1800094C4 (--4-$AutoPtr@U_SID@@$1--$AutoPtrDeallocate@U_SID@@@Common@@YAXPEAU1@@Z@Common@@QEAAPEAU_SID@@PEA.c)
 *     ?GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z @ 0x1800094FC (-GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z.c)
 *     GetPackageStatusForUser @ 0x18000A5C0 (GetPackageStatusForUser.c)
 *     GetPackageStatus @ 0x18000BE90 (GetPackageStatus.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18001701C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800186E4 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@.c)
 *     VerifyParametersAndGetEffectivePackageMoniker @ 0x180018BAC (VerifyParametersAndGetEffectivePackageMoniker.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019680 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K@Z @ 0x180019884 (-ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180019B38 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x180019C2C (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18001A358 (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     OpenProcessToken @ 0x18001C0D0 (OpenProcessToken.c)
 *     ?FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z @ 0x18003E978 (-FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z.c)
 *     LocalFree @ 0x18003FA20 (LocalFree.c)
 *     CloseHandle @ 0x180040CA0 (CloseHandle.c)
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 */

__int64 __fastcall CreateProcessExtensions::PreCreationExtension(
        void *a1,
        struct Common::COMMON_STRING *a2,
        struct _SECURITY_CAPABILITIES *a3,
        struct CreateProcessExtensions::ErrorContext *a4,
        struct _APPX_PROCESS_CONTEXT **a5)
{
  HANDLE v5; // rax
  int EffectivePackageMoniker; // eax
  int v7; // r12d
  char *v8; // r14
  void *v9; // r15
  PVOID *v10; // rsi
  _QWORD *v11; // rdi
  bool v12; // dl
  _QWORD *v13; // rbx
  __int64 v14; // r13
  int v15; // eax
  unsigned int PackageStatusForUser; // eax
  int Process; // eax
  void *v18; // r13
  int v19; // eax
  PVOID *v20; // r13
  void *v21; // rcx
  int v22; // eax
  bool v23; // zf
  unsigned int v24; // r8d
  int v25; // r9d
  unsigned int v26; // r8d
  int v27; // r9d
  unsigned int v28; // r8d
  int v29; // r9d
  void *v30; // r12
  char *v31; // r12
  struct CreateProcessExtensions::ErrorContext *v32; // r12
  int v33; // eax
  unsigned int PackageStatus; // eax
  _QWORD *v35; // r13
  int v36; // edx
  _QWORD *v37; // r12
  unsigned int v38; // eax
  PSID *v39; // rax
  char v40; // al
  const unsigned __int16 *v41; // r8
  PVOID v42; // rdx
  ARI::CreateProcessExtensions *v43; // rcx
  int ContextForChildProcess; // eax
  struct _APPX_PROCESS_CONTEXT **v45; // rcx
  struct _APPX_PROCESS_CONTEXT *v46; // rcx
  void *v47; // rax
  void *v48; // r13
  PVOID v49; // rcx
  HKEY v50; // rcx
  NTSTATUS v52; // r12d
  void *v53; // rcx
  signed int LastError; // eax
  __int64 v55; // rdx
  ULONG v56; // eax
  ULONG v57; // r12d
  void *v58; // rcx
  __int64 v59; // rdx
  void *v60; // rdx
  __int64 v61; // r9
  void **ReturnLength; // [rsp+20h] [rbp-E0h]
  int ReturnLengtha; // [rsp+20h] [rbp-E0h]
  void **v64; // [rsp+30h] [rbp-D0h]
  unsigned int v65[2]; // [rsp+60h] [rbp-A0h] BYREF
  int v66; // [rsp+68h] [rbp-98h]
  void **v67; // [rsp+6Ch] [rbp-94h] BYREF
  void **v68; // [rsp+74h] [rbp-8Ch] BYREF
  void *v69; // [rsp+80h] [rbp-80h]
  PVOID v70; // [rsp+88h] [rbp-78h] BYREF
  int v71; // [rsp+90h] [rbp-70h]
  int v72; // [rsp+94h] [rbp-6Ch] BYREF
  int v73; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v74; // [rsp+9Ch] [rbp-64h]
  PVOID v75; // [rsp+A0h] [rbp-60h] BYREF
  HANDLE v76; // [rsp+A8h] [rbp-58h]
  HLOCAL v77; // [rsp+B0h] [rbp-50h] BYREF
  HLOCAL hMem; // [rsp+B8h] [rbp-48h]
  HLOCAL v79; // [rsp+C0h] [rbp-40h] BYREF
  int v80; // [rsp+C8h] [rbp-38h] BYREF
  ULONG v81; // [rsp+CCh] [rbp-34h] BYREF
  char SystemInformation[4]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned int v83; // [rsp+D4h] [rbp-2Ch]
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+D8h] [rbp-28h] BYREF
  unsigned __int64 v85; // [rsp+E0h] [rbp-20h]
  HANDLE TokenHandle; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v87; // [rsp+F0h] [rbp-10h] BYREF
  int v88; // [rsp+100h] [rbp+0h]
  void *v89; // [rsp+108h] [rbp+8h] BYREF
  PVOID P; // [rsp+110h] [rbp+10h] BYREF
  void *v91; // [rsp+118h] [rbp+18h] BYREF
  char *v92; // [rsp+120h] [rbp+20h]
  struct CreateProcessExtensions::ErrorContext *v93; // [rsp+128h] [rbp+28h]
  PSID Sid; // [rsp+130h] [rbp+30h]
  ULONG v95; // [rsp+138h] [rbp+38h] BYREF
  struct _APPX_PROCESS_CONTEXT **v96; // [rsp+140h] [rbp+40h]
  int v97; // [rsp+148h] [rbp+48h] BYREF
  unsigned __int64 v98; // [rsp+150h] [rbp+50h]
  _UNICODE_STRING UnicodeString; // [rsp+158h] [rbp+58h] BYREF
  PVOID v100[2]; // [rsp+168h] [rbp+68h] BYREF
  int v101; // [rsp+178h] [rbp+78h]
  _BYTE CapabilitySid[80]; // [rsp+180h] [rbp+80h] BYREF
  char CapabilityGroupSid[80]; // [rsp+1D0h] [rbp+D0h] BYREF
  PSID TokenInformation[10]; // [rsp+220h] [rbp+120h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+1C8h]

  v93 = a4;
  v76 = a1;
  v96 = a5;
  v5 = a1;
  TokenHandle = 0LL;
  *((_DWORD *)a4 + 1) = 200;
  if ( a1 )
  {
LABEL_2:
    v88 = 0;
    v101 = 0;
    v65[0] = 0;
    LOBYTE(v65[1]) = 0;
    v87 = 0LL;
    *(_OWORD *)v100 = 0LL;
    EffectivePackageMoniker = VerifyParametersAndGetEffectivePackageMoniker(
                                v5,
                                (__int64)v100,
                                (__int64)v65 + 2,
                                (__int64)v65 + 3,
                                (__int64)&v65[1],
                                (__int64)v65 + 1,
                                (__int64)v65);
    v7 = EffectivePackageMoniker;
    if ( EffectivePackageMoniker < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x29A,
        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
        (const char *)(unsigned int)EffectivePackageMoniker,
        (int)ReturnLength);
    }
    else
    {
      if ( (_DWORD)v87 )
      {
        v70 = 0LL;
        Sid = 0LL;
        v97 = 0;
        v85 = 0LL;
        v8 = 0LL;
        v98 = 0LL;
        v9 = 0LL;
        v75 = 0LL;
        v10 = 0LL;
        v66 = 0;
        v73 = 0;
        v72 = 0;
        v77 = 0LL;
        v67 = 0LL;
        v79 = 0LL;
        hMem = 0LL;
        v68 = 0LL;
        v71 = 0;
        v89 = 0LL;
        Common::GlobalHeap::Alloc(0x60uLL, &v89);
        v11 = v89;
        if ( !v89 )
        {
          v11 = 0LL;
          v7 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2B9,
            (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
            (const char *)0x8007000ELL,
            (int)ReturnLength);
          v48 = (void *)*((_QWORD *)&v87 + 1);
          goto LABEL_57;
        }
        memset_0(v89, 0, 0x60uLL);
        P = 0LL;
        Common::GlobalHeap::Alloc(0x18uLL, &P);
        v13 = P;
        v14 = *((_QWORD *)&v87 + 1);
        v69 = (void *)*((_QWORD *)&v87 + 1);
        if ( !P )
        {
          v59 = 700LL;
          goto LABEL_116;
        }
        *(_OWORD *)P = 0LL;
        v13[2] = 0LL;
        v15 = AppXMiniRepository::Open(v76, v12, (struct AppXMiniRepository **)&v75);
        v7 = v15;
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2BF,
            (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
            (const char *)(unsigned int)v15,
            (int)ReturnLength);
        }
        else
        {
          v10 = (PVOID *)v75;
          BYTE1(v65[1]) = v65[0];
          if ( LOBYTE(v65[0]) )
            goto LABEL_12;
          PackageStatusForUser = GetPackageStatusForUser(v76, v14, &v72);
          if ( !PackageStatusForUser )
          {
            Process = AppXMiniRepository::GetPackageInformationForCreateProcess(
                        (AppXMiniRepository *)v10,
                        (const struct Common::COMMON_STRING *)&v87,
                        (struct Common::COMMON_STRING *)&v97,
                        (void **)v13,
                        (int *)&v68 + 1,
                        (struct _SID_AND_ATTRIBUTES **)v13 + 1,
                        (unsigned int *)v13 + 4);
            v7 = Process;
            if ( Process < 0 )
            {
              v55 = 714LL;
            }
            else
            {
              Process = AppXMiniRepository::GetDevelopmentMode(
                          (AppXMiniRepository *)v10,
                          (const struct Common::COMMON_STRING *)&v87,
                          &v73);
              v7 = Process;
              if ( Process >= 0 )
              {
                v85 = v98;
                v66 = HIDWORD(v68);
LABEL_12:
                v18 = (void *)*((_QWORD *)&v87 + 1);
                v69 = (void *)*((_QWORD *)&v87 + 1);
                v64 = (void **)&v68;
                ReturnLength = (void **)((char *)&v67 + 4);
                v19 = QueryApplicationCapabilitiesEx(*((_QWORD *)&v87 + 1), &v77, &v67, &v79);
                v7 = v19;
                if ( v19 != -2147024444 )
                {
                  if ( v19 < 0 )
                  {
LABEL_118:
                    v48 = v69;
LABEL_56:
                    Common::GlobalHeap::Free(v13);
LABEL_57:
                    Common::GlobalHeap::Free(v11);
                    LocalFree(hMem);
                    LocalFree(v79);
                    LocalFree(v77);
                    if ( v10 )
                    {
                      Common::GlobalHeap::Free(v10[1]);
                      v49 = v10[3];
                      v10[1] = 0LL;
                      Common::GlobalHeap::Free(v49);
                      v50 = (HKEY)*v10;
                      v10[3] = 0LL;
                      *((_DWORD *)v10 + 4) = 0;
                      if ( (unsigned __int64)v50 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                        RegCloseKey(v50);
                      Common::GlobalHeap::Free(v10);
                    }
                    Common::GlobalHeap::Free(v9);
                    Common::GlobalHeap::Free(v8);
                    if ( Sid )
                      RtlFreeSid(Sid);
                    Common::GlobalHeap::Free(v70);
                    goto LABEL_64;
                  }
                  v20 = (PVOID *)(v13 + 1);
                  v21 = (void *)v13[1];
                  if ( v21 )
                  {
                    Common::GlobalHeap::Free(v21);
                    *v20 = 0LL;
                  }
                  v22 = v66;
                  if ( v71 == 2 )
                    v22 = 1;
                  v23 = (_DWORD)v67 + HIDWORD(v67) + (_DWORD)v68 == 0;
                  *((_DWORD *)v13 + 4) = (_DWORD)v67 + HIDWORD(v67) + (_DWORD)v68;
                  v66 = v22;
                  HIDWORD(v68) = v22;
                  if ( !v23 )
                  {
                    LODWORD(v64) = (_DWORD)v68;
                    LODWORD(ReturnLength) = HIDWORD(v67);
                    v7 = ReservedForLocalUse::ReallocateCapabilityArray(
                           (ReservedForLocalUse *)(v13 + 1),
                           (struct _SID_AND_ATTRIBUTES **)v77,
                           (void **)(unsigned int)v67,
                           (unsigned int)v79,
                           ReturnLength,
                           (unsigned int)hMem,
                           v64,
                           0);
                    ReservedForLocalUse::FreeSidsInSidArray(
                      (ReservedForLocalUse *)v77,
                      (void **)(unsigned int)v67,
                      v24,
                      v25);
                    ReservedForLocalUse::FreeSidsInSidArray((ReservedForLocalUse *)v79, (void **)HIDWORD(v67), v26, v27);
                    ReservedForLocalUse::FreeSidsInSidArray(
                      (ReservedForLocalUse *)hMem,
                      (void **)(unsigned int)v68,
                      v28,
                      v29);
                    if ( v7 < 0 )
                    {
                      if ( *v20 )
                        Common::GlobalHeap::Free(*v20);
                      if ( *v13 )
                        Common::GlobalHeap::Free((PVOID)*v13);
                      goto LABEL_118;
                    }
                  }
                  v18 = v69;
                }
                if ( !BYTE1(v65[1]) )
                {
                  v30 = (void *)v85;
                  if ( v85 )
                  {
                    Common::GlobalHeap::Free(0LL);
                    v9 = v30;
                  }
                  Common::AutoPtr<_SID,&void Common::AutoPtrDeallocate<_SID>(_SID *)>::operator=(&v70, *v13);
                  v31 = (char *)v13[1];
                  if ( v31 )
                  {
                    Common::GlobalHeap::Free(0LL);
                    v8 = v31;
                  }
                }
                v32 = v93;
                v33 = v72;
                *((_DWORD *)v93 + 1) = 300;
                if ( (v33 & 0x20) == 0 )
                {
                  if ( (v33 & 0x800) != 0 )
                    goto LABEL_98;
                  if ( (v33 & 0x4000307) != 0 )
                    goto LABEL_99;
                  if ( (v33 & 0x98) != 0 )
                    goto LABEL_100;
                  *((_DWORD *)v32 + 1) = 400;
                  PackageStatus = GetPackageStatus(v18, &v80);
                  if ( PackageStatus )
                  {
                    v7 = wil::details::in1diag3::Return_Win32(
                           retaddr,
                           (void *)0x34B,
                           (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                           (const char *)PackageStatus,
                           (unsigned int)ReturnLength);
                    goto LABEL_118;
                  }
                  if ( (v80 & 0x80000) == 0 )
                  {
                    if ( (v80 & 0x400000) == 0 )
                    {
                      if ( (v80 & 0x4000347) == 0 )
                      {
                        if ( (v80 & 0x98) == 0 )
                        {
                          *((_DWORD *)v32 + 1) = 500;
                          if ( !BYTE1(v65[0]) )
                            goto LABEL_36;
                          v81 = 76;
                          v52 = NtQueryInformationToken(v76, TokenAppContainerSid, TokenInformation, 0x4Cu, &v81);
                          if ( v52 >= 0 )
                          {
                            v52 = RtlGetAppContainerSidType(TokenInformation[0], &AppContainerSidType);
                            if ( v52 >= 0 )
                            {
                              v53 = (void *)*v13;
                              if ( AppContainerSidType != ChildAppContainerSidType )
                              {
                                if ( !RtlEqualSid(v53, TokenInformation[0]) )
                                {
                                  v7 = -2147024809;
                                  goto LABEL_118;
                                }
LABEL_36:
                                *((_BYTE *)v11 + 80) &= ~1u;
                                v35 = v11;
                                if ( *v13 )
                                {
                                  v36 = v66;
                                  if ( v66 )
                                    goto LABEL_71;
                                  v37 = v13;
                                  if ( !v8 )
                                    goto LABEL_46;
                                  if ( v73
                                    && NtQuerySystemInformation(
                                         SystemSecurityModelInformation,
                                         SystemInformation,
                                         4u,
                                         &v95) >= 0
                                    && (SystemInformation[0] & 2) != 0
                                    || (*(_DWORD *)&UnicodeString.Length = 1703960,
                                        UnicodeString.Buffer = L"protectedApp",
                                        RtlDeriveCapabilitySidsFromName(
                                          &UnicodeString,
                                          CapabilityGroupSid,
                                          CapabilitySid) < 0)
                                    || (v38 = *((_DWORD *)v13 + 4), v74 = 0, (v83 = v38) == 0) )
                                  {
LABEL_45:
                                    v36 = v66;
                                    goto LABEL_46;
                                  }
                                  v39 = (PSID *)v8;
                                  v92 = v8;
                                  while ( !EqualSid(*v39, CapabilitySid) )
                                  {
                                    v39 = (PSID *)(v92 + 16);
                                    ++v74;
                                    v92 += 16;
                                    if ( v74 >= v83 )
                                      goto LABEL_45;
                                  }
                                  *((_BYTE *)v11 + 80) |= 1u;
                                }
                                else
                                {
                                  v37 = v13;
                                }
                                v36 = v66;
                                if ( !v66 )
                                {
LABEL_46:
                                  if ( BYTE2(v65[0]) )
                                    goto LABEL_47;
                                }
LABEL_71:
                                v37 = 0LL;
LABEL_47:
                                *v11 = v37;
                                v11[2] = v85 & -(__int64)(HIBYTE(v65[0]) != 0);
                                if ( v36 || LOBYTE(v65[1]) )
                                  v40 = 4;
                                else
                                  v40 = 0;
                                *((_BYTE *)v11 + 80) &= ~4u;
                                *((_BYTE *)v11 + 80) |= v40;
                                v41 = (const unsigned __int16 *)BYTE1(v65[1]);
                                v42 = v100[1];
                                v43 = (ARI::CreateProcessExtensions *)v76;
                                v11[3] = v69;
                                *((_DWORD *)v93 + 1) = 600;
                                ContextForChildProcess = ARI::CreateProcessExtensions::LoadContextForChildProcess(
                                                           v43,
                                                           v42,
                                                           v41,
                                                           (int)v11,
                                                           (struct _APPX_PROCESS_CONTEXT *)ReturnLength);
                                v7 = ContextForChildProcess;
                                if ( ContextForChildProcess >= 0 )
                                {
                                  v45 = v96;
                                  v11 = 0LL;
                                  *v96 = (struct _APPX_PROCESS_CONTEXT *)v35;
                                  _InterlockedAdd((volatile signed __int32 *)v35 + 12, 1u);
                                  v46 = *v45;
                                  if ( *(_QWORD *)v46 )
                                  {
                                    v70 = 0LL;
                                    v8 = 0LL;
                                    v13 = 0LL;
                                  }
                                  v47 = 0LL;
                                  v10 = (PVOID *)v75;
                                  v48 = 0LL;
                                  if ( !*((_QWORD *)v46 + 2) )
                                    v47 = v9;
                                  v7 = 0;
                                  v9 = v47;
                                  goto LABEL_56;
                                }
                                v61 = (unsigned int)ContextForChildProcess;
                                v59 = 984LL;
                                goto LABEL_117;
                              }
                              if ( !RtlIsParentOfChildAppContainer(v53, TokenInformation[0]) )
                              {
                                v7 = -2147418113;
                                goto LABEL_118;
                              }
                              *((_DWORD *)v13 + 4) = 0;
                              v13[1] = 0LL;
                              Common::GlobalHeap::Free(v8);
                              v8 = 0LL;
                              v56 = RtlLengthSid(TokenInformation[0]);
                              v91 = 0LL;
                              v57 = v56;
                              Common::GlobalHeap::Alloc(v56, &v91);
                              v58 = v91;
                              *v13 = v91;
                              if ( !v58 )
                              {
                                v59 = 912LL;
LABEL_116:
                                v7 = -2147024882;
                                v61 = 2147942414LL;
LABEL_117:
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  (void *)v59,
                                  (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                                  (const char *)v61,
                                  (int)ReturnLength);
                                goto LABEL_118;
                              }
                              Common::GlobalHeap::Free(v70);
                              v60 = (void *)*v13;
                              v70 = 0LL;
                              Common::AutoPtr<_SID,&void Common::AutoPtrDeallocate<_SID>(_SID *)>::operator=(&v70, v60);
                              v52 = RtlCopySid(v57, (PSID)*v13, TokenInformation[0]);
                              if ( v52 >= 0 )
                                goto LABEL_36;
                            }
                          }
                          v7 = v52 | 0x10000000;
                          goto LABEL_118;
                        }
LABEL_100:
                        v7 = -2147009190;
                        goto LABEL_118;
                      }
LABEL_99:
                      v7 = -2147009284;
                      goto LABEL_118;
                    }
LABEL_98:
                    v7 = -2147009265;
                    goto LABEL_118;
                  }
                }
                v7 = -2147009280;
                goto LABEL_118;
              }
              v55 = 718LL;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v55,
              (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
              (const char *)(unsigned int)Process,
              ReturnLengtha);
            v69 = (void *)*((_QWORD *)&v87 + 1);
            goto LABEL_118;
          }
          v7 = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0x2C2,
                 (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                 (const char *)PackageStatusForUser,
                 (unsigned int)ReturnLength);
        }
        v10 = (PVOID *)v75;
        goto LABEL_118;
      }
      *a5 = 0LL;
      v7 = 0;
    }
    v48 = (void *)*((_QWORD *)&v87 + 1);
LABEL_64:
    if ( v100[1] )
      Common::GlobalHeap::Free(v100[1]);
    if ( v48 )
      Common::GlobalHeap::Free(v48);
    goto LABEL_68;
  }
  if ( OpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0xBu, &TokenHandle) )
  {
    v5 = TokenHandle;
    v76 = TokenHandle;
    goto LABEL_2;
  }
  LastError = GetLastError();
  v7 = LastError;
  if ( LastError > 0 )
    v7 = (unsigned __int16)LastError | 0x80070000;
LABEL_68:
  if ( (char *)TokenHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(TokenHandle);
  return (unsigned int)v7;
}
