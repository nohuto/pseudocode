/*
 * XREFs of ?_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z @ 0x180088A18
 * Callers:
 *     ?CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z @ 0x1800890B4 (-CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 *     DPA_InsertPtr @ 0x180088D54 (DPA_InsertPtr.c)
 *     ?EqualAce@CAce@@QEBA_NPEBV1@@Z @ 0x180088E68 (-EqualAce@CAce@@QEBA_NPEBV1@@Z.c)
 *     DPA_Create @ 0x180088EF8 (DPA_Create.c)
 *     DPA_GetPtr @ 0x1800D2B8C (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCAce@@QEAAPEAXI@Z @ 0x1802F0774 (--_GCAce@@QEAAPEAXI@Z.c)
 *     ?AppendPtr@?$CDPA_Base@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@QEAAJPEAVCAce@@PEAH@Z @ 0x1802F0894 (-AppendPtr@-$CDPA_Base@VCAce@@V-$CTContainer_PolicyUnOwned@VCAce@@@@@@QEAAJPEAVCAce@@PEAH@Z.c)
 *     ?_AddExplicitAceToDpa@CAceList@@AEAAJAEAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@PEAVCAce@@@Z @ 0x1802F2AE4 (-_AddExplicitAceToDpa@CAceList@@AEAAJAEAV-$CDPA@VCAce@@V-$CTContainer_PolicyUnOwned@VCAce@@@@@@P.c)
 *     ?_Init@CAce@@AEAAJPEAXKEEG0@Z @ 0x1802F9CC4 (-_Init@CAce@@AEAAJPEAXKEEG0@Z.c)
 */

__int64 __fastcall CAceList::_InitFromAcl(CAceList *this, struct _ACL *a2)
{
  ACL *v3; // rdi
  HDPA v4; // rax
  HDPA v5; // rax
  HDPA v6; // rax
  signed int Error; // ebx
  DWORD v8; // r12d
  char *v9; // r14
  ACCESS_MASK *v10; // rax
  unsigned int v11; // edx
  ACCESS_MASK *v12; // rsi
  char *v13; // rdi
  ACCESS_MASK v14; // eax
  const struct CAce *v15; // r14
  DWORD LengthSid; // r13d
  HLOCAL v17; // rax
  void *v18; // r12
  unsigned int v19; // eax
  const struct CAce *v20; // rdi
  int v21; // eax
  __int64 v22; // rcx
  int v23; // eax
  int *v24; // rax
  int v25; // r14d
  int v26; // ebx
  CAce *Ptr; // rsi
  unsigned int v28; // edx
  DWORD v30; // eax
  signed int appended; // eax
  unsigned __int8 v32; // [rsp+40h] [rbp-68h]
  char v33; // [rsp+41h] [rbp-67h]
  DWORD v34; // [rsp+44h] [rbp-64h]
  __int16 v35; // [rsp+48h] [rbp-60h]
  ACCESS_MASK v37; // [rsp+58h] [rbp-50h]
  LPVOID pAce; // [rsp+60h] [rbp-48h] BYREF
  __int64 pAclInformation; // [rsp+68h] [rbp-40h] BYREF
  int v40; // [rsp+70h] [rbp-38h]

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
      v40 = 0;
      GetAclInformation(v3, &pAclInformation, 0xCu, AclSizeInformation);
      v8 = 0;
      v34 = 0;
      while ( 1 )
      {
        if ( v8 >= (unsigned int)pAclInformation )
          return (unsigned int)Error;
        if ( GetAce(v3, v8, &pAce) )
          break;
        Error = ResultFromKnownLastError();
LABEL_37:
        v34 = ++v8;
        if ( Error < 0 )
          return (unsigned int)Error;
      }
      v9 = (char *)pAce;
      Error = -2147024882;
      v10 = (ACCESS_MASK *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
      v12 = v10;
      if ( !v10 )
        return (unsigned int)Error;
      *(_WORD *)v10 = 0;
      *((_QWORD *)v10 + 3) = 0LL;
      *((_WORD *)v10 + 1) = 8;
      v10[1] = 0;
      *((_QWORD *)v10 + 1) = 0LL;
      *((_QWORD *)v10 + 2) = 0LL;
      if ( v9 )
      {
        v13 = v9 + 8;
        v32 = *v9;
        if ( *v9 != 9 )
        {
          Error = -2147024809;
          v35 = *((_WORD *)v9 + 1);
          v33 = v9[1];
          v14 = *((_DWORD *)v9 + 1);
          v15 = (const struct CAce *)v12;
          v37 = v14;
          if ( !v13 )
            goto LABEL_20;
          *((_QWORD *)v12 + 1) = 0LL;
          if ( !IsValidSid(v13) )
            goto LABEL_20;
          LengthSid = GetLengthSid(v13);
          Error = -2147024882;
          v17 = LocalAlloc(0x40u, LengthSid);
          v18 = v17;
          if ( v17 )
          {
            if ( CopySid(LengthSid, v17, v13) )
            {
              Error = 0;
              goto LABEL_16;
            }
            Error = ResultFromKnownLastError();
            if ( Error >= 0 )
            {
LABEL_16:
              *((_QWORD *)v12 + 1) = v18;
              *(_BYTE *)v12 = v32;
              *((_BYTE *)v12 + 1) = v33;
              *((_WORD *)v12 + 1) = v35;
              v12[1] = v37;
              RtlMapGenericMask(v12 + 1, (PGENERIC_MAPPING)&GenericMapping);
              v19 = 0x80000000;
              v12[7] = 0x80000000;
              if ( !*(_BYTE *)v12 || *(_BYTE *)v12 == 9 )
              {
                v19 = -2147483647;
                v12[7] = -2147483647;
              }
              v8 = v34;
              if ( (*((_BYTE *)v12 + 1) & 0x10) != 0 )
                v12[7] = v19 | 0x20;
LABEL_20:
              v20 = v15;
              if ( Error < 0 )
              {
                CAce::`scalar deleting destructor'(v15, v11);
                return (unsigned int)Error;
              }
              v21 = *((_DWORD *)v15 + 7);
              v22 = v21 & 0x20;
              if ( (v21 & 0x20) != 0 )
              {
                v23 = v21 & 1;
              }
              else
              {
                v23 = v21 & 1;
                if ( !v23 )
                {
                  appended = CAceList::_AddExplicitAceToDpa(v22, this, v15);
                  goto LABEL_51;
                }
              }
              if ( !(_DWORD)v22 && v23 )
              {
                v24 = (int *)*((_QWORD *)this + 1);
                if ( !v24 )
                  goto LABEL_32;
                v25 = *v24;
                v26 = 0;
                if ( *v24 <= 0 )
                  goto LABEL_32;
                while ( 1 )
                {
                  Ptr = (CAce *)DPA_GetPtr(*((HDPA *)this + 1), v26);
                  if ( CAce::EqualAce(Ptr, v20) )
                    break;
                  if ( ++v26 >= v25 )
                    goto LABEL_32;
                }
                if ( Ptr )
                {
                  Error = 1;
                  *((_DWORD *)Ptr + 1) |= *((_DWORD *)v20 + 1);
                }
                else
                {
LABEL_32:
                  Error = -2147024882;
                  if ( DPA_InsertPtr(*((HDPA *)this + 1), 0x7FFFFFFF, v20) != -1 )
                    Error = 0;
                }
                goto LABEL_34;
              }
              appended = CDPA_Base<CAce,CTContainer_PolicyUnOwned<CAce>>::AppendPtr((char *)this + 16, v15);
LABEL_51:
              Error = appended;
LABEL_34:
              if ( Error )
                CAce::`scalar deleting destructor'(v20, v28);
              v3 = a2;
              goto LABEL_37;
            }
            LocalFree(v18);
          }
          v8 = v34;
          goto LABEL_20;
        }
        v30 = GetLengthSid(v9 + 8);
        Error = CAce::_Init((CAce *)v12, v9 + 8, *((_DWORD *)v9 + 1), v9[1], *v9, *((_WORD *)v9 + 1), &v13[v30]);
      }
      else
      {
        Error = -2147024809;
      }
      v15 = (const struct CAce *)v12;
      goto LABEL_20;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)Error;
}
