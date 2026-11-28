/*
 * XREFs of ?_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z @ 0x180082E18
 * Callers:
 *     ?CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z @ 0x1800834B4 (-CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x180083154 (DPA_InsertPtr.c)
 *     ?EqualAce@CAce@@QEBA_NPEBV1@@Z @ 0x180083268 (-EqualAce@CAce@@QEBA_NPEBV1@@Z.c)
 *     DPA_Create @ 0x1800832F8 (DPA_Create.c)
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 *     DPA_GetPtr @ 0x1800D377C (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCAce@@QEAAPEAXI@Z @ 0x1802EFF84 (--_GCAce@@QEAAPEAXI@Z.c)
 *     ?AppendPtr@?$CDPA_Base@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@QEAAJPEAVCAce@@PEAH@Z @ 0x1802F00A4 (-AppendPtr@-$CDPA_Base@VCAce@@V-$CTContainer_PolicyUnOwned@VCAce@@@@@@QEAAJPEAVCAce@@PEAH@Z.c)
 *     ?_AddExplicitAceToDpa@CAceList@@AEAAJAEAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@PEAVCAce@@@Z @ 0x1802F22F4 (-_AddExplicitAceToDpa@CAceList@@AEAAJAEAV-$CDPA@VCAce@@V-$CTContainer_PolicyUnOwned@VCAce@@@@@@P.c)
 *     ?_Init@CAce@@AEAAJPEAXKEEG0@Z @ 0x1802F94D4 (-_Init@CAce@@AEAAJPEAXKEEG0@Z.c)
 */

__int64 __fastcall CAceList::_InitFromAcl(CAceList *this, struct _ACL *a2)
{
  ACL *v3; // rdi
  HDPA v4; // rax
  HDPA v5; // rax
  HDPA v6; // rax
  int Error; // ebx
  DWORD v8; // r12d
  __int64 v9; // rcx
  char *v10; // r14
  ACCESS_MASK *v11; // rax
  unsigned int v12; // edx
  ACCESS_MASK *v13; // rsi
  char *v14; // rdi
  ACCESS_MASK v15; // eax
  const struct CAce *v16; // r14
  DWORD LengthSid; // r13d
  HLOCAL v18; // rax
  void *v19; // r12
  __int64 v20; // rcx
  unsigned int v21; // eax
  const struct CAce *v22; // rdi
  int v23; // eax
  __int64 v24; // rcx
  int v25; // eax
  int *v26; // rax
  int v27; // r14d
  int v28; // ebx
  CAce *Ptr; // rsi
  unsigned int v30; // edx
  DWORD v32; // eax
  int appended; // eax
  unsigned __int8 v34; // [rsp+40h] [rbp-68h]
  char v35; // [rsp+41h] [rbp-67h]
  DWORD v36; // [rsp+44h] [rbp-64h]
  __int16 v37; // [rsp+48h] [rbp-60h]
  ACCESS_MASK v39; // [rsp+58h] [rbp-50h]
  LPVOID pAce; // [rsp+60h] [rbp-48h] BYREF
  __int64 pAclInformation; // [rsp+68h] [rbp-40h] BYREF
  int v42; // [rsp+70h] [rbp-38h]

  v3 = a2;
  v4 = DPA_Create(5);
  *(_QWORD *)this = v4;
  if ( v4
    && (v5 = DPA_Create(5), (*((_QWORD *)this + 1) = v5) != 0LL)
    && (v6 = DPA_Create(5), (*((_QWORD *)this + 2) = v6) != 0LL) )
  {
    Error = 0;
    if ( v3 )
    {
      pAclInformation = 0LL;
      v42 = 0;
      GetAclInformation(v3, &pAclInformation, 0xCu, AclSizeInformation);
      v8 = 0;
      v36 = 0;
      while ( 1 )
      {
        if ( v8 >= (unsigned int)pAclInformation )
          return (unsigned int)Error;
        if ( GetAce(v3, v8, &pAce) )
          break;
        Error = ResultFromKnownLastError(v9);
LABEL_37:
        v36 = ++v8;
        if ( Error < 0 )
          return (unsigned int)Error;
      }
      v10 = (char *)pAce;
      Error = -2147024882;
      v11 = (ACCESS_MASK *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
      v13 = v11;
      if ( !v11 )
        return (unsigned int)Error;
      *(_WORD *)v11 = 0;
      *((_QWORD *)v11 + 3) = 0LL;
      *((_WORD *)v11 + 1) = 8;
      v11[1] = 0;
      *((_QWORD *)v11 + 1) = 0LL;
      *((_QWORD *)v11 + 2) = 0LL;
      if ( v10 )
      {
        v14 = v10 + 8;
        v34 = *v10;
        if ( *v10 != 9 )
        {
          Error = -2147024809;
          v37 = *((_WORD *)v10 + 1);
          v35 = v10[1];
          v15 = *((_DWORD *)v10 + 1);
          v16 = (const struct CAce *)v13;
          v39 = v15;
          if ( !v14 )
            goto LABEL_20;
          *((_QWORD *)v13 + 1) = 0LL;
          if ( !IsValidSid(v14) )
            goto LABEL_20;
          LengthSid = GetLengthSid(v14);
          Error = -2147024882;
          v18 = LocalAlloc(0x40u, LengthSid);
          v19 = v18;
          if ( v18 )
          {
            if ( CopySid(LengthSid, v18, v14) )
            {
              Error = 0;
              goto LABEL_16;
            }
            Error = ResultFromKnownLastError(v20);
            if ( Error >= 0 )
            {
LABEL_16:
              *((_QWORD *)v13 + 1) = v19;
              *(_BYTE *)v13 = v34;
              *((_BYTE *)v13 + 1) = v35;
              *((_WORD *)v13 + 1) = v37;
              v13[1] = v39;
              RtlMapGenericMask(v13 + 1, (PGENERIC_MAPPING)&GenericMapping);
              v21 = 0x80000000;
              v13[7] = 0x80000000;
              if ( !*(_BYTE *)v13 || *(_BYTE *)v13 == 9 )
              {
                v21 = -2147483647;
                v13[7] = -2147483647;
              }
              v8 = v36;
              if ( (*((_BYTE *)v13 + 1) & 0x10) != 0 )
                v13[7] = v21 | 0x20;
LABEL_20:
              v22 = v16;
              if ( Error < 0 )
              {
                CAce::`scalar deleting destructor'(v16, v12);
                return (unsigned int)Error;
              }
              v23 = *((_DWORD *)v16 + 7);
              v24 = v23 & 0x20;
              if ( (v23 & 0x20) != 0 )
              {
                v25 = v23 & 1;
              }
              else
              {
                v25 = v23 & 1;
                if ( !v25 )
                {
                  appended = CAceList::_AddExplicitAceToDpa(v24, this, v16);
                  goto LABEL_51;
                }
              }
              if ( !(_DWORD)v24 && v25 )
              {
                v26 = (int *)*((_QWORD *)this + 1);
                if ( !v26 )
                  goto LABEL_32;
                v27 = *v26;
                v28 = 0;
                if ( *v26 <= 0 )
                  goto LABEL_32;
                while ( 1 )
                {
                  Ptr = (CAce *)DPA_GetPtr(*((HDPA *)this + 1), v28);
                  if ( CAce::EqualAce(Ptr, v22) )
                    break;
                  if ( ++v28 >= v27 )
                    goto LABEL_32;
                }
                if ( Ptr )
                {
                  Error = 1;
                  *((_DWORD *)Ptr + 1) |= *((_DWORD *)v22 + 1);
                }
                else
                {
LABEL_32:
                  Error = -2147024882;
                  if ( DPA_InsertPtr(*((HDPA *)this + 1), 0x7FFFFFFF, v22) != -1 )
                    Error = 0;
                }
                goto LABEL_34;
              }
              appended = CDPA_Base<CAce,CTContainer_PolicyUnOwned<CAce>>::AppendPtr((char *)this + 16, v16);
LABEL_51:
              Error = appended;
LABEL_34:
              if ( Error )
                CAce::`scalar deleting destructor'(v22, v30);
              v3 = a2;
              goto LABEL_37;
            }
            LocalFree(v19);
          }
          v8 = v36;
          goto LABEL_20;
        }
        v32 = GetLengthSid(v10 + 8);
        Error = CAce::_Init((CAce *)v13, v10 + 8, *((_DWORD *)v10 + 1), v10[1], *v10, *((_WORD *)v10 + 1), &v14[v32]);
      }
      else
      {
        Error = -2147024809;
      }
      v16 = (const struct CAce *)v13;
      goto LABEL_20;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)Error;
}
