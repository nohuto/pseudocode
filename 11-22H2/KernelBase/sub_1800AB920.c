/*
 * XREFs of sub_1800AB920 @ 0x1800AB920
 * Callers:
 *     sub_18000DBA8 @ 0x18000DBA8 (sub_18000DBA8.c)
 *     sub_180165808 @ 0x180165808 (sub_180165808.c)
 * Callees:
 *     sub_18000C0BC @ 0x18000C0BC (sub_18000C0BC.c)
 *     sub_18000EB5C @ 0x18000EB5C (sub_18000EB5C.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180015B84 @ 0x180015B84 (sub_180015B84.c)
 *     sub_180015BBC @ 0x180015BBC (sub_180015BBC.c)
 *     sub_180019B30 @ 0x180019B30 (sub_180019B30.c)
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     CreateWellKnownSid @ 0x18005AD40 (CreateWellKnownSid.c)
 *     MakeSelfRelativeSD @ 0x180074990 (MakeSelfRelativeSD.c)
 *     InitializeAcl @ 0x180076E30 (InitializeAcl.c)
 *     InitializeSecurityDescriptor @ 0x180078750 (InitializeSecurityDescriptor.c)
 *     AddAccessAllowedAceEx @ 0x18007A490 (AddAccessAllowedAceEx.c)
 *     SetSecurityDescriptorOwner @ 0x18007C1C0 (SetSecurityDescriptorOwner.c)
 *     SetSecurityDescriptorGroup @ 0x18007C270 (SetSecurityDescriptorGroup.c)
 *     sub_180139DD0 @ 0x180139DD0 (sub_180139DD0.c)
 *     sub_180151A60 @ 0x180151A60 (sub_180151A60.c)
 *     sub_1801657C8 @ 0x1801657C8 (sub_1801657C8.c)
 */

__int64 __fastcall sub_1800AB920(
        __int64 a1,
        void *a2,
        void *a3,
        void *a4,
        DWORD AccessMask,
        _DWORD *a6,
        _QWORD *a7,
        char *a8)
{
  int v10; // ebx
  int v11; // eax
  PSID v12; // r12
  signed int v13; // r15d
  int v14; // eax
  PSID v15; // rdi
  int v16; // eax
  PSID v17; // r14
  ULONG v18; // eax
  ULONG v19; // eax
  ULONG v20; // eax
  ULONG v21; // eax
  ULONG v22; // ebx
  ULONG v23; // eax
  DWORD v24; // ebx
  bool v25; // zf
  DWORD v26; // esi
  int v27; // eax
  int v28; // eax
  PSID v29; // rbx
  int v30; // eax
  ACL *v31; // rsi
  PSID v32; // r15
  int v33; // eax
  signed int LastError; // eax
  int v35; // eax
  PSECURITY_DESCRIPTOR v36; // r15
  PSID v38; // rcx
  PSID v39; // rcx
  ULONG v40; // eax
  PSID v41; // rcx
  PSID v42; // rcx
  signed int v43; // eax
  __int64 v44; // rdx
  int v45; // edx
  signed int v46; // r13d
  DWORD cbSid; // [rsp+48h] [rbp-51h] BYREF
  PSID Sid; // [rsp+50h] [rbp-49h] BYREF
  PSID pSid; // [rsp+58h] [rbp-41h] BYREF
  _QWORD v50[2]; // [rsp+60h] [rbp-39h] BYREF
  _BYTE v51[24]; // [rsp+70h] [rbp-29h] BYREF
  int v52; // [rsp+88h] [rbp-11h]
  void *retaddr; // [rsp+E0h] [rbp+47h]
  __int64 v54; // [rsp+E8h] [rbp+4Fh] BYREF
  PSID pOwner; // [rsp+F0h] [rbp+57h]
  PSECURITY_DESCRIPTOR pSelfRelativeSecurityDescriptor; // [rsp+F8h] [rbp+5Fh] BYREF
  PSID v57; // [rsp+100h] [rbp+67h]

  v57 = a4;
  pSelfRelativeSecurityDescriptor = a3;
  pOwner = a2;
  v54 = a1;
  v50[0] = &off_1801B61F8;
  v50[1] = &v54;
  sub_180015B84((__int64)v51, (__int64)v50, 0LL, 1);
  pSid = 0LL;
  cbSid = 68;
  v10 = (a4 != 0LL) + 5;
  if ( !a3 )
    v10 = (a4 != 0LL) + 4;
  v11 = sub_18000EB5C(68LL, &pSid);
  v12 = pSid;
  v13 = v11;
  if ( v11 < 0 )
  {
    sub_180013598(
      (int)retaddr,
      388,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      v11);
LABEL_71:
    AppXFreeMemory_0(v12);
    sub_1801657C8(v50);
    return (unsigned int)v13;
  }
  if ( !CreateWellKnownSid(WinLocalSystemSid, 0LL, pSid, &cbSid) )
  {
    v13 = sub_180139DD0(
            retaddr,
            393LL,
            "onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp");
    goto LABEL_71;
  }
  cbSid = 68;
  Sid = 0LL;
  v14 = sub_18000EB5C(68LL, &Sid);
  v13 = v14;
  if ( v14 < 0 )
  {
    sub_180013598(
      (int)retaddr,
      397,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      v14);
    v38 = Sid;
LABEL_39:
    AppXFreeMemory_0(v38);
    goto LABEL_71;
  }
  v15 = Sid;
  if ( !CreateWellKnownSid(WinBuiltinAdministratorsSid, 0LL, Sid, &cbSid) )
  {
    v13 = sub_180139DD0(
            retaddr,
            402LL,
            "onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp");
LABEL_38:
    v38 = v15;
    goto LABEL_39;
  }
  Sid = 0LL;
  cbSid = 68;
  v16 = sub_18000EB5C(68LL, &Sid);
  v13 = v16;
  if ( v16 < 0 )
  {
    sub_180013598(
      (int)retaddr,
      406,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      v16);
    v39 = Sid;
LABEL_43:
    AppXFreeMemory_0(v39);
    goto LABEL_38;
  }
  v17 = Sid;
  if ( !CreateWellKnownSid(WinCreatorOwnerSid, 0LL, Sid, &cbSid) )
  {
    v13 = sub_180139DD0(
            retaddr,
            411LL,
            "onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp");
LABEL_42:
    v39 = v17;
    goto LABEL_43;
  }
  pSid = 0LL;
  cbSid = 12 * v10 + 8;
  v18 = RtlLengthSid(v15);
  cbSid += v18;
  v19 = RtlLengthSid(v17);
  cbSid += v19;
  v20 = RtlLengthSid(v12);
  cbSid += v20;
  v21 = RtlLengthSid(pOwner);
  v22 = v21 + cbSid;
  cbSid += v21;
  if ( a4 )
  {
    v23 = RtlLengthSid(a4);
    v22 = v23 + cbSid;
    cbSid += v23;
  }
  if ( a3 )
  {
    v40 = RtlLengthSid(a3);
    v22 = v40 + cbSid;
  }
  v24 = (v22 + 3) & 0xFFFFFFFC;
  cbSid = v24;
  v25 = a3 == 0LL;
  v26 = AccessMask;
  v27 = sub_18000C0BC(a8, 260LL, "CreateAppContainerKeySD %ul mask 0x%0x %d %d ", v24, AccessMask, !v25, a4 != 0LL);
  sub_180019B30(
    (int)retaddr,
    435,
    (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
    v27,
    "StringCchPrintf %ul 0x%0x",
    v24,
    v26);
  Sid = 0LL;
  v28 = sub_18000EB5C(40LL, &Sid);
  v13 = v28;
  if ( v28 < 0 )
  {
    sub_180013598(
      (int)retaddr,
      438,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      v28);
    v41 = Sid;
LABEL_46:
    AppXFreeMemory_0(v41);
    v42 = 0LL;
LABEL_50:
    AppXFreeMemory_0(v42);
    goto LABEL_42;
  }
  v29 = Sid;
  if ( !InitializeSecurityDescriptor(Sid, 1u) )
  {
    v13 = sub_180139DD0(
            retaddr,
            439LL,
            "onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp");
    v41 = v29;
    goto LABEL_46;
  }
  v30 = sub_18000EB5C(cbSid, &pSid);
  v13 = v30;
  if ( v30 < 0 )
  {
    sub_180015A00(
      (int)retaddr,
      442,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      v30,
      "Size %u",
      cbSid);
    AppXFreeMemory_0(v29);
    v42 = pSid;
    goto LABEL_50;
  }
  v31 = (ACL *)pSid;
  if ( !InitializeAcl((PACL)pSid, cbSid, 2u) )
  {
    v43 = sub_180151A60(
            retaddr,
            443LL,
            "onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
            "Size %u",
            cbSid);
LABEL_48:
    v13 = v43;
LABEL_49:
    AppXFreeMemory_0(v29);
    v42 = v31;
    goto LABEL_50;
  }
  if ( !AddAccessAllowedAceEx(v31, 2u, 3u, 0xF003Fu, v12) )
  {
    v44 = 450LL;
LABEL_54:
    v43 = sub_180139DD0(retaddr, v44, "onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp");
    goto LABEL_48;
  }
  if ( !AddAccessAllowedAceEx(v31, 2u, 3u, 0x20019u, v17) )
  {
    v44 = 457LL;
    goto LABEL_54;
  }
  if ( !AddAccessAllowedAceEx(v31, 2u, 3u, 0xF003Fu, v15) )
  {
    v44 = 464LL;
    goto LABEL_54;
  }
  v32 = pOwner;
  if ( !AddAccessAllowedAceEx(v31, 2u, 3u, 0xF003Fu, pOwner) )
  {
    v44 = 471LL;
    goto LABEL_54;
  }
  if ( pSelfRelativeSecurityDescriptor && !AddAccessAllowedAceEx(v31, 2u, 3u, 0xF003Fu, pSelfRelativeSecurityDescriptor) )
  {
    v44 = 480LL;
    goto LABEL_54;
  }
  if ( v57 && !AddAccessAllowedAceEx(v31, 2u, 3u, AccessMask, v57) )
  {
    v44 = 490LL;
    goto LABEL_54;
  }
  v33 = RtlSetDaclSecurityDescriptor(v29, 1u, v31, 0);
  if ( v33 < 0 )
  {
    sub_18002BF60(v33);
    v44 = 494LL;
    goto LABEL_54;
  }
  if ( !SetSecurityDescriptorOwner(v29, v32, 0) )
  {
    v44 = 495LL;
    goto LABEL_54;
  }
  if ( !SetSecurityDescriptorGroup(v29, v32, 0) )
  {
    v44 = 496LL;
    goto LABEL_54;
  }
  cbSid = 0;
  if ( MakeSelfRelativeSD(v29, 0LL, &cbSid) )
  {
    v13 = -2147024895;
    v45 = 503;
LABEL_64:
    sub_180013598(
      (int)retaddr,
      v45,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      v13);
    goto LABEL_49;
  }
  LastError = GetLastError();
  v13 = LastError;
  if ( LastError != 122 )
  {
    if ( LastError > 0 )
      v13 = (unsigned __int16)LastError | 0x80070000;
    if ( v13 >= 0 )
      goto LABEL_49;
    v45 = 505;
    goto LABEL_64;
  }
  pSelfRelativeSecurityDescriptor = 0LL;
  v35 = sub_18000EB5C(cbSid, &pSelfRelativeSecurityDescriptor);
  v13 = v35;
  if ( v35 < 0 )
  {
    sub_180015A00(
      (int)retaddr,
      508,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      v35,
      "Size %u",
      cbSid);
    AppXFreeMemory_0(pSelfRelativeSecurityDescriptor);
    goto LABEL_49;
  }
  v36 = pSelfRelativeSecurityDescriptor;
  if ( !MakeSelfRelativeSD(v29, pSelfRelativeSecurityDescriptor, &cbSid) )
  {
    v46 = sub_180151A60(
            retaddr,
            509LL,
            "onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
            "Size %u",
            cbSid);
    AppXFreeMemory_0(v36);
    AppXFreeMemory_0(v29);
    AppXFreeMemory_0(v31);
    AppXFreeMemory_0(v17);
    AppXFreeMemory_0(v15);
    v13 = v46;
    goto LABEL_71;
  }
  *a6 = -2147483641;
  *a7 = v36;
  AppXFreeMemory_0(0LL);
  AppXFreeMemory_0(v29);
  AppXFreeMemory_0(v31);
  AppXFreeMemory_0(v17);
  AppXFreeMemory_0(v15);
  AppXFreeMemory_0(v12);
  if ( v52 )
    sub_180015BBC((__int64)v51);
  return 0LL;
}
