/*
 * XREFs of sub_1800A775C @ 0x1800A775C
 * Callers:
 *     sub_1800A7380 @ 0x1800A7380 (sub_1800A7380.c)
 * Callees:
 *     AppContainerDeriveSidFromMoniker @ 0x18000E480 (AppContainerDeriveSidFromMoniker.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180015AB8 @ 0x180015AB8 (sub_180015AB8.c)
 *     sub_18001AA0C @ 0x18001AA0C (sub_18001AA0C.c)
 *     RegCreateKeyExInternalW @ 0x18002C7E0 (RegCreateKeyExInternalW.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_180152BD4 @ 0x180152BD4 (sub_180152BD4.c)
 *     sub_1801537B8 @ 0x1801537B8 (sub_1801537B8.c)
 *     sub_18015383C @ 0x18015383C (sub_18015383C.c)
 */

__int64 __fastcall sub_1800A775C(__int64 a1)
{
  HKEY *v1; // rsi
  _DWORD *v3; // rbx
  int Key; // eax
  HKEY v5; // rcx
  NTSTATUS v6; // eax
  signed int v7; // eax
  unsigned int v8; // ebx
  PSECURITY_DESCRIPTOR v9; // rbx
  NTSTATUS v10; // eax
  NTSTATUS DaclSecurityDescriptor; // eax
  NTSTATUS v12; // eax
  ULONG v13; // edi
  ACL *Heap; // rax
  ACL *v15; // rbx
  NTSTATUS Acl; // eax
  __int64 v17; // rax
  int v18; // edi
  NTSTATUS v19; // eax
  ULONG v20; // edi
  NTSTATUS v21; // eax
  NTSTATUS v22; // eax
  PVOID v23; // rax
  void *v24; // rbx
  NTSTATUS v25; // eax
  NTSTATUS v26; // eax
  NTSTATUS ControlSecurityDescriptor; // eax
  NTSTATUS v28; // eax
  NTSTATUS v29; // eax
  int v31; // edx
  unsigned int v32; // eax
  unsigned int v33; // eax
  unsigned int v34; // eax
  __int64 v35; // [rsp+30h] [rbp-41h]
  BOOLEAN DaclDefaulted; // [rsp+58h] [rbp-19h] BYREF
  BOOLEAN DaclPresent[7]; // [rsp+59h] [rbp-18h] BYREF
  PACL v38; // [rsp+60h] [rbp-11h] BYREF
  PSID pSid; // [rsp+68h] [rbp-9h] BYREF
  WORD Control[2]; // [rsp+70h] [rbp-1h] BYREF
  ULONG Length; // [rsp+74h] [rbp+3h] BYREF
  PVOID P; // [rsp+78h] [rbp+7h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+80h] [rbp+Fh] BYREF
  ULONG Revision; // [rsp+88h] [rbp+17h] BYREF
  PACL Dacl; // [rsp+90h] [rbp+1Fh] BYREF
  PVOID Ace; // [rsp+98h] [rbp+27h] BYREF
  ULONG Information; // [rsp+A0h] [rbp+2Fh] BYREF
  __int64 v48; // [rsp+A4h] [rbp+33h]
  void *retaddr; // [rsp+D0h] [rbp+5Fh]

  v1 = *(HKEY **)(a1 + 16);
  sub_18001AA0C(v1, 0LL);
  v3 = *(_DWORD **)(a1 + 24);
  Key = RegCreateKeyExInternalW(
          **(_QWORD **)a1,
          **(const WCHAR ***)(a1 + 8),
          0,
          0LL,
          0,
          0xF003Fu,
          0LL,
          v1,
          (__int64)v3,
          0LL);
  if ( Key )
    return sub_180015AB8(
             (int)retaddr,
             1310,
             (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             Key,
             "RegCreateKeyEx");
  if ( *v3 != 1 )
    return 0LL;
  v5 = *v1;
  Dacl = 0LL;
  Length = 0;
  v6 = NtQuerySecurityObject(v5, 4u, 0LL, 0, &Length);
  v7 = RtlNtStatusToDosErrorNoTeb(v6);
  v8 = v7;
  if ( v7 > 0 )
    v8 = (unsigned __int16)v7 | 0x80070000;
  if ( (v8 & 0x80000000) == 0 )
  {
    v8 = -2147023537;
    v31 = 1339;
  }
  else
  {
    if ( v8 == -2147024774 )
    {
      SecurityDescriptor = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Length);
      v9 = SecurityDescriptor;
      if ( !SecurityDescriptor )
      {
        v8 = -2147024882;
        sub_180015A00(
          (int)retaddr,
          1348,
          (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
          -2147024882,
          "RtlAllocateHeap");
        goto LABEL_60;
      }
      v10 = NtQuerySecurityObject(*v1, 4u, SecurityDescriptor, Length, &Length);
      if ( v10 < 0 )
      {
        v32 = sub_180152BD4(
                retaddr,
                1353LL,
                "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                (unsigned int)v10,
                "NtQuerySecurityObject");
      }
      else
      {
        DaclPresent[0] = 0;
        DaclDefaulted = 0;
        DaclSecurityDescriptor = RtlGetDaclSecurityDescriptor(v9, DaclPresent, &Dacl, &DaclDefaulted);
        if ( DaclSecurityDescriptor < 0 )
        {
          v32 = sub_180152BD4(
                  retaddr,
                  1359LL,
                  "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                  (unsigned int)DaclSecurityDescriptor,
                  "RtlGetDaclSecurityDescriptor");
        }
        else
        {
          if ( !Dacl )
          {
            v8 = -2147023537;
            sub_180015A00(
              (int)retaddr,
              1362,
              (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              -2147023537,
              "RtlGetDaclSecurityDescriptor");
            goto LABEL_60;
          }
          Information = 0;
          v48 = 8LL;
          v12 = RtlQueryInformationAcl(Dacl, &Information, 0xCu, AclSizeInformation);
          if ( v12 >= 0 )
          {
            v13 = v48 + 80;
            Heap = (ACL *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)(v48 + 80));
            v38 = Heap;
            v15 = Heap;
            if ( !Heap )
            {
              v8 = -2147024882;
              sub_180015A00(
                (int)retaddr,
                1380,
                (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                -2147024882,
                "RtlAllocateHeap %u",
                v13);
              goto LABEL_58;
            }
            Acl = RtlCreateAcl(Heap, v13, 2u);
            if ( Acl < 0 )
            {
              v8 = sub_180152BD4(
                     retaddr,
                     1384LL,
                     "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                     (unsigned int)Acl,
                     "RtlCreateAcl %u",
                     v13);
LABEL_58:
              sub_1801537B8(&v38);
              goto LABEL_60;
            }
            v17 = *(_QWORD *)(a1 + 32);
            pSid = 0LL;
            v18 = AppContainerDeriveSidFromMoniker(*(_QWORD *)(v17 + 24), (__int64)&pSid);
            if ( v18 >= 0 )
            {
              v19 = RtlAddAccessAllowedAceEx(v15, 2u, 0, 1u, pSid);
              if ( v19 < 0 )
              {
                v33 = sub_180152BD4(
                        retaddr,
                        1394LL,
                        "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                        (unsigned int)v19,
                        "RtlAddAccessAllowedAceEx");
LABEL_45:
                v8 = v33;
LABEL_48:
                sub_18015383C(&pSid);
                goto LABEL_58;
              }
              v20 = 0;
              if ( Information )
              {
                while ( 1 )
                {
                  Ace = 0LL;
                  v21 = RtlGetAce(Dacl, v20, &Ace);
                  if ( v21 < 0 )
                  {
                    LODWORD(v35) = v20;
                    v33 = sub_180152BD4(
                            retaddr,
                            1408LL,
                            "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                            (unsigned int)v21,
                            "RtlGetAce %lu",
                            v35);
                    goto LABEL_45;
                  }
                  v22 = RtlAddAce(v15, 2u, 0xFFFFFFFF, Ace, *((unsigned __int16 *)Ace + 1));
                  if ( v22 < 0 )
                    break;
                  if ( ++v20 >= Information )
                    goto LABEL_20;
                }
                LODWORD(v35) = v20;
                v33 = sub_180152BD4(
                        retaddr,
                        1412LL,
                        "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                        (unsigned int)v22,
                        "RtlAddAce %lu",
                        v35);
                goto LABEL_45;
              }
LABEL_20:
              v23 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x28uLL);
              P = v23;
              v24 = v23;
              if ( v23 )
              {
                v25 = RtlCreateSecurityDescriptor(v23, 1u);
                if ( v25 < 0 )
                {
                  v34 = sub_180152BD4(
                          retaddr,
                          1422LL,
                          "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                          (unsigned int)v25,
                          "RtlCreateSecurityDescriptor");
                }
                else
                {
                  v26 = RtlSetDaclSecurityDescriptor(v24, 1u, v38, 0);
                  if ( v26 < 0 )
                  {
                    v34 = sub_180152BD4(
                            retaddr,
                            1426LL,
                            "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                            (unsigned int)v26,
                            "RtlSetDaclSecurityDescriptor");
                  }
                  else
                  {
                    Control[0] = 0;
                    Revision = 0;
                    ControlSecurityDescriptor = RtlGetControlSecurityDescriptor(SecurityDescriptor, Control, &Revision);
                    if ( ControlSecurityDescriptor < 0 )
                    {
                      v34 = sub_180152BD4(
                              retaddr,
                              1434LL,
                              "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                              (unsigned int)ControlSecurityDescriptor,
                              "RtlGetControlSecurityDescriptor");
                    }
                    else
                    {
                      v28 = RtlSetControlSecurityDescriptor(v24, Control[0] & 0x500, Control[0] & 0x500);
                      if ( v28 >= 0 )
                      {
                        v29 = NtSetSecurityObject(*v1, 4u, v24);
                        if ( v29 < 0 )
                        {
                          v8 = sub_180152BD4(
                                 retaddr,
                                 1445LL,
                                 "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                                 (unsigned int)v29,
                                 "NtSetSecurityObject");
                          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
                          if ( pSid )
                            RtlFreeSid(pSid);
                          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v38);
                          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, SecurityDescriptor);
                          return v8;
                        }
                        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
                        if ( pSid )
                          RtlFreeSid(pSid);
                        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v38);
                        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, SecurityDescriptor);
                        return 0LL;
                      }
                      v34 = sub_180152BD4(
                              retaddr,
                              1441LL,
                              "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                              (unsigned int)v28,
                              "RtlSetControlSecurityDescriptor");
                    }
                  }
                }
                v8 = v34;
              }
              else
              {
                v8 = -2147024882;
                sub_180015A00(
                  (int)retaddr,
                  1418,
                  (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                  -2147024882,
                  "RtlAllocateHeap");
              }
              sub_1801537B8(&P);
              goto LABEL_48;
            }
            sub_180015A00(
              (int)retaddr,
              1389,
              (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              v18,
              "AppContainerDeriveSidFromMoniker");
            sub_18015383C(&pSid);
            sub_1801537B8(&v38);
            v8 = v18;
LABEL_60:
            sub_1801537B8(&SecurityDescriptor);
            return v8;
          }
          v32 = sub_180152BD4(
                  retaddr,
                  1371LL,
                  "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                  (unsigned int)v12,
                  "RtlQueryInformationAcl");
        }
      }
      v8 = v32;
      goto LABEL_60;
    }
    v31 = 1341;
  }
  sub_180015A00(
    (int)retaddr,
    v31,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
    v8,
    "statusNtQuerySecutiryObject");
  return v8;
}
