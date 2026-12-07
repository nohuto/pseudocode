/*
 * XREFs of LocalGetAclForString
 * Callers:
 *     LocalConvertStringSDToSD_Rev1
 * Callees:
 *     __security_check_cookie
 *     _wcsnicmp
 *     ExFreePoolWithTag
 *     LocalGetAceCount
 *     LocalGetConditionForString
 *     LocalGetRelativeAttributeForString
 *     LocalGetSDDLDeliminator
 *     LocalGetSidForString
 *     LookupAccessMaskInTable
 *     LookupAceFlagsInTable
 *     LookupAceTypeInTable
 *     memmove
 *     RtlAddAccessAllowedObjectAce
 *     RtlAddAccessDeniedObjectAce
 *     RtlAddAce
 *     RtlAddAuditAccessObjectAce
 *     RtlCopySid
 *     RtlGetAce
 *     RtlLengthSid
 *     RtlNtStatusToDosError
 *     RtlpAddKnownAce
 *     SddlAddAccessFilterAce
 *     SddlAddMandatoryAce
 *     SddlAddProcessTrustLabelAce
 *     SddlAddScopedPolicyIDAce
 *     SddlpAlloc
 *     SddlpUuidFromString
 *     wcsncpy_s
 *     wcstoul
 */

__int64 __fastcall LocalGetAclForString(wchar_t *Str, char a2, ACL **a3, wchar_t **a4)
{
  wchar_t *v7; // r12
  unsigned int AceCount; // esi
  __int64 result; // rax
  wchar_t *v10; // rax
  __int64 v11; // rax
  wchar_t *v12; // rdx
  unsigned int v13; // r15d
  unsigned int v14; // edi
  ACL *v15; // rax
  __int16 v16; // cx
  ACL *v17; // rax
  PVOID v18; // r13
  ACCESS_MASK v19; // edi
  wchar_t **v20; // rax
  unsigned int v21; // r15d
  __int64 v22; // rax
  wchar_t *v23; // rbx
  wchar_t *v24; // rbx
  wchar_t **v25; // r12
  wchar_t v26; // ax
  int v27; // r8d
  wchar_t **v28; // rax
  __int64 v29; // rax
  unsigned int v30; // edi
  PGUID i; // rdi
  unsigned int SidForString; // eax
  wchar_t *v33; // rcx
  wchar_t *j; // rbx
  int v35; // edx
  unsigned int v36; // r15d
  unsigned int v37; // edx
  unsigned int v38; // ebx
  unsigned int v39; // edi
  ULONG v40; // r13d
  ULONG v41; // eax
  __int64 v42; // rdx
  int v43; // r8d
  int v44; // eax
  int v45; // ebx
  PVOID v46; // rdi
  ACL *v47; // rax
  wchar_t **v48; // rax
  ACL *v49; // rax
  unsigned int v50; // eax
  bool v51; // cf
  int v52; // edx
  unsigned __int64 v53; // rcx
  unsigned int v54; // edi
  ACL *v55; // rax
  ACL *v56; // rcx
  ACL *v57; // r15
  unsigned int v58; // ebx
  unsigned int v59; // ebx
  unsigned int v60; // ebx
  unsigned int v61; // ebx
  unsigned int v62; // ebx
  int v63; // edx
  unsigned int v64; // ebx
  unsigned int v65; // ebx
  unsigned int v66; // ebx
  unsigned int v67; // ebx
  unsigned int v68; // ebx
  unsigned int v69; // ebx
  int v70; // eax
  int v71; // ecx
  char *v72; // rdi
  char v73; // al
  PVOID v74; // r15
  PVOID v75; // rcx
  ULONG v76; // eax
  size_t v77; // rbx
  ULONG v78; // eax
  PVOID v79; // rdx
  ACCESS_MASK v80; // r9d
  PVOID v81; // r15
  PVOID v82; // rcx
  ULONG v83; // eax
  _WORD *v84; // r15
  char v85; // al
  size_t v86; // rbx
  int v87; // edi
  ULONG v88; // eax
  ULONG v89; // eax
  bool v90; // zf
  ULONG v91; // eax
  int ObjectTypeGuid; // [rsp+20h] [rbp-E0h]
  UCHAR InheritedObjectTypeGuid; // [rsp+28h] [rbp-D8h]
  __int64 AuditSuccess; // [rsp+38h] [rbp-C8h]
  __int64 AuditFailure; // [rsp+40h] [rbp-C0h]
  unsigned __int8 v96; // [rsp+50h] [rbp-B0h]
  char v97; // [rsp+51h] [rbp-AFh] BYREF
  unsigned __int8 v98; // [rsp+52h] [rbp-AEh]
  ACCESS_MASK AccessMask; // [rsp+54h] [rbp-ACh]
  PVOID P; // [rsp+58h] [rbp-A8h]
  size_t v101; // [rsp+60h] [rbp-A0h] BYREF
  int v102; // [rsp+68h] [rbp-98h]
  PVOID Src; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v104; // [rsp+78h] [rbp-88h] BYREF
  PGUID v105; // [rsp+80h] [rbp-80h]
  wchar_t *v106; // [rsp+88h] [rbp-78h] BYREF
  PGUID p_Guid; // [rsp+90h] [rbp-70h]
  int v108; // [rsp+98h] [rbp-68h]
  unsigned int Size; // [rsp+9Ch] [rbp-64h]
  int Size_4; // [rsp+A0h] [rbp-60h]
  PVOID v111; // [rsp+A8h] [rbp-58h] BYREF
  PSID Sid; // [rsp+B0h] [rbp-50h] BYREF
  wchar_t *EndPtr; // [rsp+B8h] [rbp-48h] BYREF
  PVOID Ace; // [rsp+C0h] [rbp-40h] BYREF
  wchar_t **v115; // [rsp+C8h] [rbp-38h]
  int v116; // [rsp+D0h] [rbp-30h]
  unsigned __int16 v117; // [rsp+D4h] [rbp-2Ch]
  GUID Guid; // [rsp+D8h] [rbp-28h] BYREF
  GUID v119; // [rsp+E8h] [rbp-18h] BYREF
  wchar_t Dst[40]; // [rsp+100h] [rbp+0h] BYREF

  v115 = a4;
  v104 = 0;
  EndPtr = 0LL;
  v97 = 0;
  P = 0LL;
  v7 = Str;
  Sid = 0LL;
  AceCount = 0;
  Src = 0LL;
  v101 = 0LL;
  v111 = 0LL;
  Ace = 0LL;
  v106 = 0LL;
  v116 = 0;
  v117 = 256;
  if ( !Str || !a3 || !a4 )
  {
    return 87LL;
  }
  if ( !wcsnicmp(Str, L"NO_ACCESS_CONTROL", 0x11uLL) )
  {
    *a3 = 0LL;
    *a4 = v7 + 17;
    goto LABEL_80;
  }
  v108 = 2 - (a2 != 0);
  result = LocalGetSDDLDeliminator(v7, a4);
  if ( (_DWORD)result )
  {
    return result;
  }
  v10 = *a4;
  if ( *a4 == v7 )
  {
    return 87LL;
  }
  if ( v10 )
  {
    v12 = v10 - 1;
  }
  else
  {
    v11 = -1LL;
    do
    {
      ++v11;
    }
    while ( v7[v11] );
    v12 = &v7[v11];
  }
  *a4 = v12;
  AceCount = LocalGetAceCount(v7, v12, &v104);
  if ( AceCount )
  {
    goto LABEL_80;
  }
  v13 = v104;
  if ( !v104 )
  {
    v49 = (ACL *)SddlpAlloc(8uLL);
    *a3 = v49;
    if ( v49 )
    {
      v49->AclRevision = 2;
      (*a3)->Sbz1 = 0;
      (*a3)->AclSize = 8;
      (*a3)->AceCount = 0;
      (*a3)->Sbz2 = 0;
    }
    else
    {
      return 8;
    }
    return AceCount;
  }
  v14 = 84 * v104 + 8;
  if ( v14 > 0xFFFF )
  {
    v14 = 0xFFFF;
  }
  Size = v14;
  v15 = (ACL *)SddlpAlloc(v14);
  *a3 = v15;
  if ( !v15 )
  {
    AceCount = 8;
    goto LABEL_80;
  }
  v15->AclRevision = 2;
  v16 = 8;
  v17 = *a3;
  Size_4 = 0;
  v102 = 8;
  v17->Sbz1 = 0;
  (*a3)->AclSize = v14;
  (*a3)->AceCount = 0;
  (*a3)->Sbz2 = 0;
  v18 = P;
  if ( !v13 )
  {
LABEL_77:
    v47 = *a3;
    if ( AceCount )
    {
      goto LABEL_233;
    }
    v47->AclSize = v16;
    goto LABEL_79;
  }
  while ( 1 )
  {
    v96 = 0;
    AccessMask = 0;
    Guid = 0LL;
    v19 = 0;
    p_Guid = 0LL;
    v119 = 0LL;
    v105 = 0LL;
    while ( *v7 == 32 )
    {
      ++v7;
    }
    if ( *v7 == 40 )
    {
      do
      {
        ++v7;
      }
      while ( *v7 == 32 );
    }
    v20 = LookupAceTypeInTable(v7, 0, v108);
    if ( !v20 )
    {
      AceCount = 1804;
      goto LABEL_232;
    }
    v21 = *((unsigned __int8 *)v20 + 12);
    v22 = *((unsigned int *)v20 + 2);
    v98 = v21;
    v23 = &v7[v22];
    if ( *v23 != 59 && *v23 != 32 )
    {
LABEL_103:
      AceCount = 1336;
LABEL_232:
      v47 = *a3;
      goto LABEL_233;
    }
    v24 = v23 + 1;
    if ( (unsigned __int8)(v21 - 5) <= 3u || (_BYTE)v21 == 11 )
    {
      (*a3)->AclRevision = 4;
    }
    while ( *v24 == 32 )
    {
      ++v24;
    }
    v25 = v115;
    while ( v24 != *v25 )
    {
      if ( *v24 == 59 )
      {
        goto LABEL_29;
      }
      for ( ; *v24 == 32; ++v24 )
      {
        ;
      }
      v48 = LookupAceFlagsInTable(v24, 0, v108, v21);
      if ( !v48 )
      {
        AceCount = 1004;
        goto LABEL_232;
      }
      v96 |= *((_BYTE *)v48 + 12);
      v24 += *((unsigned int *)v48 + 2);
    }
    while ( 1 )
    {
      v26 = *v24;
      if ( *v24 != 32 )
      {
        break;
      }
LABEL_29:
      ++v24;
    }
    while ( v26 != 59 )
    {
      if ( v26 == 32 )
      {
        do
        {
          ++v24;
        }
        while ( *v24 == 32 );
      }
      v27 = v108;
      if ( (_BYTE)v21 == 17 )
      {
        v27 = 4;
      }
      v28 = LookupAccessMaskInTable(v24, 0, v27);
      if ( v28 )
      {
        v19 |= *((_DWORD *)v28 + 3);
        v29 = *((unsigned int *)v28 + 2);
        AccessMask = v19;
        v24 += v29;
      }
      else
      {
        v19 |= wcstoul(v24, &EndPtr, 0);
        AccessMask = v19;
        if ( EndPtr == v24 )
        {
          goto LABEL_237;
        }
        v24 = EndPtr;
      }
      v26 = *v24;
    }
    v30 = 0;
LABEL_39:
    ++v24;
    do
    {
      if ( *v24 != 59 )
      {
        if ( *v24 == 32 )
        {
          goto LABEL_39;
        }
        if ( (unsigned __int8)(v21 - 5) > 3u && (_BYTE)v21 != 11 )
        {
          goto LABEL_237;
        }
        wcsncpy_s(Dst, 0x25uLL, v24, 0x24uLL);
        Dst[36] = 0;
        if ( v30 )
        {
          if ( !(unsigned int)SddlpUuidFromString(Dst, &v119) )
          {
            goto LABEL_120;
          }
          v105 = &v119;
        }
        else
        {
          if ( !(unsigned int)SddlpUuidFromString(Dst, &Guid) )
          {
            goto LABEL_120;
          }
          p_Guid = &Guid;
        }
        v24 += 36;
        if ( *v24 != 59 && *v24 != 32 )
        {
LABEL_120:
          AceCount = 1705;
          goto LABEL_240;
        }
      }
      ++v24;
      ++v30;
    }
    while ( v30 < 2 );
    for ( i = p_Guid; *v24 == 32; ++v24 )
    {
      ;
    }
    SidForString = LocalGetSidForString(v24, &Sid, &v106, &v97);
    v18 = Sid;
    AceCount = SidForString;
    if ( SidForString )
    {
      goto LABEL_76;
    }
    v33 = v106;
    if ( !v106 )
    {
      goto LABEL_237;
    }
    P = Sid;
    if ( !Sid )
    {
      goto LABEL_237;
    }
    for ( j = v106; *j == 32; ++j )
    {
      ;
    }
    if ( (unsigned __int8)v21 > 0x15u || (v35 = 2371072, !_bittest(&v35, v21)) )
    {
      v36 = v101;
      v37 = HIDWORD(v101);
      goto LABEL_50;
    }
    if ( *j == 59 )
    {
      do
      {
        ++j;
      }
      while ( *j == 32 );
      if ( *j == 40 )
      {
        if ( Src )
        {
          ExFreePoolWithTag(Src, 0);
          Src = 0LL;
        }
        LODWORD(v101) = 0;
        if ( v111 )
        {
          ExFreePoolWithTag(v111, 0);
          v111 = 0LL;
        }
        HIDWORD(v101) = 0;
        if ( (_BYTE)v21 == 18 )
        {
          AceCount = LocalGetRelativeAttributeForString(j, &v106, &v111, (unsigned int *)&v101 + 1, 0LL, 0, 0, 0);
          if ( AceCount )
          {
            goto LABEL_240;
          }
        }
        else
        {
          LOBYTE(AuditFailure) = 0;
          LOBYTE(AuditSuccess) = 0;
          AceCount = LocalGetConditionForString(
                       j,
                       (__int64)&v106,
                       (const void **)&Src,
                       (unsigned int *)&v101,
                       0LL,
                       0LL,
                       0LL,
                       AuditSuccess,
                       AuditFailure);
        }
        v33 = v106;
      }
      else
      {
        v33 = j;
        v106 = j;
      }
    }
    v36 = v101;
    v37 = HIDWORD(v101);
    if ( !v101 )
    {
      goto LABEL_237;
    }
    if ( AceCount )
    {
      goto LABEL_240;
    }
LABEL_50:
    while ( *v33 == 32 )
    {
      v106 = ++v33;
    }
    if ( *v33 != 41 )
    {
LABEL_237:
      AceCount = 1336;
      goto LABEL_240;
    }
    v38 = v98;
    v7 = v33 + 1;
    if ( v98 > 9u )
    {
      if ( v98 != 10 )
      {
        if ( v98 == 11 )
        {
          v52 = i != 0LL ? 48 : 32;
          if ( !v105 )
          {
            v52 = i != 0LL ? 32 : 16;
          }
          if ( v36 > 0xFFFFFFFC )
          {
LABEL_241:
            AceCount = 534;
            goto LABEL_80;
          }
          v50 = (v36 + 3) & 0xFFFFFFFC;
          v39 = v50 + v52;
          goto LABEL_160;
        }
        if ( v98 != 13 )
        {
          switch ( v98 )
          {
            case 0x11u:
              goto LABEL_55;
            case 0x12u:
              v39 = v37 + 12;
              v51 = v37 + 12 < v37;
LABEL_161:
              if ( v51 )
              {
                AceCount = 534;
                goto LABEL_232;
              }
              goto LABEL_56;
            case 0x13u:
            case 0x14u:
LABEL_55:
              v39 = 12;
              goto LABEL_56;
          }
          if ( v98 != 21 )
          {
            goto LABEL_103;
          }
        }
      }
LABEL_158:
      if ( v36 > 0xFFFFFFFC )
      {
        goto LABEL_241;
      }
      v50 = (v36 + 3) & 0xFFFFFFFC;
      v39 = v50 + 12;
LABEL_160:
      v51 = v39 < v50;
      goto LABEL_161;
    }
    if ( v98 == 9 )
    {
      goto LABEL_158;
    }
    if ( !v98 || v98 == 1 || v98 == 2 || v98 == 3 )
    {
      goto LABEL_55;
    }
    if ( v98 != 5 && v98 != 6 && (unsigned int)v98 - 7 > 1 )
    {
      goto LABEL_103;
    }
    v39 = i != 0LL ? 32 : 16;
    if ( v105 )
    {
      v39 += 16;
    }
LABEL_56:
    v40 = v39 + RtlLengthSid(v18) - 4;
    if ( v40 < v39 || (v41 = v40 + v102, v102 = v41, v41 < v40) )
    {
LABEL_231:
      v18 = P;
      AceCount = 534;
      goto LABEL_232;
    }
    v42 = Size;
    if ( v41 > Size )
    {
      break;
    }
LABEL_59:
    if ( v38 <= 0xA )
    {
      if ( v38 != 10 )
      {
        if ( !v38 )
        {
          InheritedObjectTypeGuid = 0;
LABEL_63:
          v43 = v96;
LABEL_64:
          v44 = RtlpAddKnownAce(*a3, 2u, v43, AccessMask, (unsigned __int8 *)P, InheritedObjectTypeGuid);
LABEL_65:
          v45 = v44;
LABEL_66:
          if ( v45 < 0 )
          {
            goto LABEL_249;
          }
          v46 = P;
          goto LABEL_68;
        }
        v58 = v38 - 1;
        if ( !v58 )
        {
          InheritedObjectTypeGuid = 1;
          goto LABEL_63;
        }
        v59 = v58 - 1;
        if ( !v59 )
        {
          InheritedObjectTypeGuid = 2;
          v63 = v96 & 0x3F | 0x40;
          if ( (v96 & 0x40) == 0 )
          {
            v63 = v96 & 0x3F;
          }
          v43 = v63 | 0x80;
          if ( (v96 & 0x80u) == 0 )
          {
            v43 = v63;
          }
          goto LABEL_64;
        }
        v60 = v59 - 3;
        if ( !v60 )
        {
          v44 = RtlAddAccessAllowedObjectAce(*a3, 4u, v96, AccessMask, p_Guid, v105, P);
          goto LABEL_65;
        }
        v61 = v60 - 1;
        if ( !v61 )
        {
          v44 = RtlAddAccessDeniedObjectAce(*a3, 4u, v96, AccessMask, p_Guid, v105, P);
          goto LABEL_65;
        }
        v62 = v61 - 1;
        if ( !v62 )
        {
          v44 = RtlAddAuditAccessObjectAce(*a3, 4u, v96, AccessMask, p_Guid, v105, P, v96 & 0x40, v96 & 0x80);
          goto LABEL_65;
        }
        if ( v62 != 2 )
        {
          goto LABEL_180;
        }
      }
LABEL_216:
      if ( v40 >= 0xFFFF )
      {
        goto LABEL_248;
      }
      v72 = (char *)SddlpAlloc(v40);
      if ( v72 )
      {
        v80 = AccessMask;
        v81 = P;
        v82 = P;
        *v72 = v98;
        v72[1] = v96;
        *((_WORD *)v72 + 1) = v40;
        *((_DWORD *)v72 + 1) = v80;
        v83 = RtlLengthSid(v82);
        RtlCopySid(v83, v72 + 8, v81);
        if ( !(_DWORD)v101 )
        {
          goto LABEL_215;
        }
        v77 = (unsigned int)v101;
        v78 = RtlLengthSid(v81);
        v79 = Src;
        goto LABEL_214;
      }
      goto LABEL_220;
    }
    v64 = v38 - 11;
    if ( v64 )
    {
      v65 = v64 - 2;
      if ( !v65 )
      {
        goto LABEL_216;
      }
      v66 = v65 - 4;
      if ( v66 )
      {
        v67 = v66 - 1;
        if ( !v67 )
        {
          if ( v40 < 0xFFFF && (v96 & 0xE0) == 0 && !AccessMask )
          {
            v71 = *(_DWORD *)((char *)P + 2) - v116;
            if ( !v71 )
            {
              v71 = *((unsigned __int16 *)P + 3) - v117;
            }
            if ( !v71 && *((_BYTE *)P + 1) == 1 && !*((_DWORD *)P + 2) )
            {
              v72 = (char *)SddlpAlloc(v40);
              if ( v72 )
              {
                v73 = v98;
                *((_DWORD *)v72 + 1) = 0;
                v74 = P;
                v75 = P;
                *v72 = v73;
                v72[1] = v96;
                *((_WORD *)v72 + 1) = v40;
                v76 = RtlLengthSid(v75);
                RtlCopySid(v76, v72 + 8, v74);
                if ( !HIDWORD(v101) )
                {
LABEL_215:
                  v45 = RtlAddAce(*a3, 2u, 0xFFFFFFFF, v72, v40);
                  ExFreePoolWithTag(v72, 0);
                  goto LABEL_66;
                }
                v77 = HIDWORD(v101);
                v78 = RtlLengthSid(v74);
                v79 = v111;
LABEL_214:
                memmove(&v72[v78 + 8], v79, v77);
                goto LABEL_215;
              }
LABEL_220:
              v45 = -1073741801;
              goto LABEL_66;
            }
          }
LABEL_248:
          v45 = -1073741705;
          goto LABEL_249;
        }
        v68 = v67 - 1;
        if ( v68 )
        {
          v69 = v68 - 1;
          if ( v69 )
          {
            if ( v69 == 1 )
            {
              if ( v36 >= 0xFFFF )
              {
                goto LABEL_248;
              }
              v70 = SddlAddAccessFilterAce(*a3, v42, v96, (__int64)P, ObjectTypeGuid, AccessMask, Src, v36);
              goto LABEL_213;
            }
LABEL_180:
            v45 = -1073741811;
LABEL_249:
            v91 = RtlNtStatusToDosError(v45);
            v18 = P;
            AceCount = v91;
LABEL_76:
            v16 = v102;
            goto LABEL_77;
          }
          v70 = SddlAddProcessTrustLabelAce(*a3, v42, v96, (__int64)P, ObjectTypeGuid, AccessMask);
        }
        else
        {
          v70 = SddlAddScopedPolicyIDAce(*a3, v42, v96, AccessMask, (char *)P);
        }
      }
      else
      {
        v70 = SddlAddMandatoryAce(*a3, v42, v96, (__int64)P, ObjectTypeGuid, AccessMask);
      }
LABEL_213:
      v45 = v70;
      goto LABEL_66;
    }
    if ( v40 >= 0xFFFF )
    {
      goto LABEL_248;
    }
    v46 = P;
    v45 = RtlAddAccessAllowedObjectAce(*a3, 4u, v96, AccessMask, p_Guid, v105, P);
    if ( v45 < 0 )
    {
      goto LABEL_249;
    }
    v45 = RtlGetAce(*a3, (*a3)->AceCount - 1, &Ace);
    if ( v45 < 0 )
    {
      goto LABEL_249;
    }
    v84 = Ace;
    v85 = 9;
    if ( *(_BYTE *)Ace == 5 )
    {
      v85 = 11;
    }
    *(_BYTE *)Ace = v85;
    v84[1] = v40;
    if ( (_DWORD)v101 )
    {
      v86 = (unsigned int)v101;
      if ( *(_BYTE *)v84 == 11 )
      {
        v87 = *((_DWORD *)v84 + 2);
        v88 = RtlLengthSid(P);
        memmove((char *)&v84[8 * (v87 & 1) + 6 + 4 * (v87 & 2)] + v88, Src, (unsigned int)v86);
        v46 = P;
      }
      else
      {
        v89 = RtlLengthSid(v46);
        memmove((char *)v84 + v89 + 8, Src, v86);
      }
    }
LABEL_68:
    if ( v97 == 1 && v46 )
    {
      ExFreePoolWithTag(v46, 0);
    }
    v18 = 0LL;
    Sid = 0LL;
    if ( Src )
    {
      ExFreePoolWithTag(Src, 0);
      Src = 0LL;
    }
    LODWORD(v101) = 0;
    if ( v111 )
    {
      ExFreePoolWithTag(v111, 0);
      v111 = 0LL;
    }
    HIDWORD(v101) = 0;
    if ( *v7 == 40 )
    {
      ++v7;
    }
    if ( ++Size_4 >= v104 )
    {
      goto LABEL_76;
    }
  }
  v53 = v40 * (unsigned __int64)(v104 - Size_4);
  if ( v53 > 0xFFFFFFFF )
  {
    goto LABEL_231;
  }
  v54 = v53 + Size;
  if ( (unsigned int)v53 + Size < (unsigned int)v53 )
  {
    goto LABEL_231;
  }
  v55 = (ACL *)SddlpAlloc(v54);
  v56 = *a3;
  v57 = v55;
  if ( v55 )
  {
    memmove(v55, *a3, Size);
    v57->AclSize = v54;
    if ( *a3 )
    {
      ExFreePoolWithTag(*a3, 0);
    }
    *a3 = v57;
    v36 = v101;
    Size = v54;
    goto LABEL_59;
  }
  if ( v56 )
  {
    ExFreePoolWithTag(v56, 0);
  }
  v90 = v97 == 1;
  *a3 = 0LL;
  if ( v90 )
  {
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
    }
    v18 = 0LL;
    v97 = 0;
  }
  else
  {
    v18 = P;
  }
  AceCount = 8;
LABEL_240:
  v47 = *a3;
LABEL_233:
  if ( v47 )
  {
    ExFreePoolWithTag(v47, 0);
  }
  *a3 = 0LL;
LABEL_79:
  if ( v97 && v18 )
  {
    ExFreePoolWithTag(v18, 0);
  }
LABEL_80:
  if ( Src )
  {
    ExFreePoolWithTag(Src, 0);
  }
  if ( v111 )
  {
    ExFreePoolWithTag(v111, 0);
  }
  return AceCount;
}
