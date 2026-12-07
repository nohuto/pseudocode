/*
 * XREFs of ?_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z
 * Callers:
 *     ?CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GCAce@@QEAAPEAXI@Z
 *     ?_AddExplicitAceToDpa@CAceList@@AEAAJAEAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@PEAVCAce@@@Z
 *     ?_Init@CAce@@AEAAJPEAXKEEG0@Z
 *     ?AppendPtr@?$CDPA_Base@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@QEAAJPEAVCAce@@PEAH@Z
 *     ?EqualAce@CAce@@QEBA_NPEBV1@@Z
 *     __security_check_cookie
 *     DPA_Create
 *     DPA_GetPtr
 *     DPA_InsertPtr
 *     ResultFromKnownLastError
 */

__int64 __fastcall CAceList::_InitFromAcl(HDPA *this, struct _ACL *a2)
{
  ACL *v3; // rdi
  HDPA v4; // rax
  HDPA v5; // rax
  HDPA v6; // rax
  int Error; // ebx
  DWORD v8; // r12d
  char *v9; // r14
  ACCESS_MASK *v10; // rax
  ACCESS_MASK *v11; // rsi
  char *v12; // rdi
  ACCESS_MASK v13; // eax
  const struct CAce *v14; // r14
  DWORD LengthSid; // r13d
  HLOCAL v16; // rax
  void *v17; // r12
  unsigned int v18; // eax
  const struct CAce *v19; // rdi
  int v20; // eax
  __int64 v21; // rcx
  int v22; // eax
  int *v23; // rax
  int v24; // r14d
  int v25; // ebx
  CAce *Ptr; // rsi
  DWORD v28; // eax
  int appended; // eax
  unsigned __int8 v30; // [rsp+40h] [rbp-68h]
  char v31; // [rsp+41h] [rbp-67h]
  DWORD v32; // [rsp+44h] [rbp-64h]
  __int16 v33; // [rsp+48h] [rbp-60h]
  ACCESS_MASK v35; // [rsp+58h] [rbp-50h]
  LPVOID pAce; // [rsp+60h] [rbp-48h] BYREF
  __int64 pAclInformation; // [rsp+68h] [rbp-40h] BYREF
  int v38; // [rsp+70h] [rbp-38h]

  v3 = a2;
  v4 = DPA_Create(5);
  *this = v4;
  if ( v4 && (v5 = DPA_Create(5), (this[1] = v5) != 0LL) && (v6 = DPA_Create(5), (this[2] = v6) != 0LL) )
  {
    Error = 0;
    if ( v3 )
    {
      pAclInformation = 0LL;
      v38 = 0;
      GetAclInformation(v3, &pAclInformation, 0xCu, AclSizeInformation);
      v8 = 0;
      v32 = 0;
      while ( 1 )
      {
        if ( v8 >= (unsigned int)pAclInformation )
        {
          return (unsigned int)Error;
        }
        if ( GetAce(v3, v8, &pAce) )
        {
          break;
        }
        Error = ResultFromKnownLastError();
LABEL_37:
        v32 = ++v8;
        if ( Error < 0 )
        {
          return (unsigned int)Error;
        }
      }
      v9 = (char *)pAce;
      Error = -2147024882;
      v10 = (ACCESS_MASK *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
      v11 = v10;
      if ( !v10 )
      {
        return (unsigned int)Error;
      }
      *(_WORD *)v10 = 0;
      *((_QWORD *)v10 + 3) = 0LL;
      *((_WORD *)v10 + 1) = 8;
      v10[1] = 0;
      *((_QWORD *)v10 + 1) = 0LL;
      *((_QWORD *)v10 + 2) = 0LL;
      if ( v9 )
      {
        v12 = v9 + 8;
        v30 = *v9;
        if ( *v9 != 9 )
        {
          Error = -2147024809;
          v33 = *((_WORD *)v9 + 1);
          v31 = v9[1];
          v13 = *((_DWORD *)v9 + 1);
          v14 = (const struct CAce *)v11;
          v35 = v13;
          if ( !v12 )
          {
            goto LABEL_20;
          }
          *((_QWORD *)v11 + 1) = 0LL;
          if ( !IsValidSid(v12) )
          {
            goto LABEL_20;
          }
          LengthSid = GetLengthSid(v12);
          Error = -2147024882;
          v16 = LocalAlloc(0x40u, LengthSid);
          v17 = v16;
          if ( v16 )
          {
            if ( CopySid(LengthSid, v16, v12) )
            {
              Error = 0;
              goto LABEL_16;
            }
            Error = ResultFromKnownLastError();
            if ( Error >= 0 )
            {
LABEL_16:
              *((_QWORD *)v11 + 1) = v17;
              *(_BYTE *)v11 = v30;
              *((_BYTE *)v11 + 1) = v31;
              *((_WORD *)v11 + 1) = v33;
              v11[1] = v35;
              RtlMapGenericMask(v11 + 1, (PGENERIC_MAPPING)&GenericMapping);
              v18 = 0x80000000;
              v11[7] = 0x80000000;
              if ( !*(_BYTE *)v11 || *(_BYTE *)v11 == 9 )
              {
                v18 = -2147483647;
                v11[7] = -2147483647;
              }
              v8 = v32;
              if ( (*((_BYTE *)v11 + 1) & 0x10) != 0 )
              {
                v11[7] = v18 | 0x20;
              }
LABEL_20:
              v19 = v14;
              if ( Error < 0 )
              {
                CAce::`scalar deleting destructor'((HLOCAL *)v14);
                return (unsigned int)Error;
              }
              v20 = *((_DWORD *)v14 + 7);
              v21 = v20 & 0x20;
              if ( (v20 & 0x20) != 0 )
              {
                v22 = v20 & 1;
              }
              else
              {
                v22 = v20 & 1;
                if ( !v22 )
                {
                  appended = CAceList::_AddExplicitAceToDpa(v21, this, v14);
                  goto LABEL_51;
                }
              }
              if ( !(_DWORD)v21 && v22 )
              {
                v23 = (int *)this[1];
                if ( !v23 )
                {
                  goto LABEL_32;
                }
                v24 = *v23;
                v25 = 0;
                if ( *v23 <= 0 )
                {
                  goto LABEL_32;
                }
                while ( 1 )
                {
                  Ptr = (CAce *)DPA_GetPtr(this[1], v25);
                  if ( CAce::EqualAce(Ptr, v19) )
                  {
                    break;
                  }
                  if ( ++v25 >= v24 )
                  {
                    goto LABEL_32;
                  }
                }
                if ( Ptr )
                {
                  Error = 1;
                  *((_DWORD *)Ptr + 1) |= *((_DWORD *)v19 + 1);
                }
                else
                {
LABEL_32:
                  Error = -2147024882;
                  if ( DPA_InsertPtr(this[1], 0x7FFFFFFF, v19) != -1 )
                  {
                    Error = 0;
                  }
                }
                goto LABEL_34;
              }
              appended = CDPA_Base<CAce,CTContainer_PolicyUnOwned<CAce>>::AppendPtr(this + 2, v14);
LABEL_51:
              Error = appended;
LABEL_34:
              if ( Error )
              {
                CAce::`scalar deleting destructor'((HLOCAL *)v19);
              }
              v3 = a2;
              goto LABEL_37;
            }
            LocalFree(v17);
          }
          v8 = v32;
          goto LABEL_20;
        }
        v28 = GetLengthSid(v9 + 8);
        Error = CAce::_Init((CAce *)v11, v9 + 8, *((_DWORD *)v9 + 1), v9[1], *v9, *((_WORD *)v9 + 1), &v12[v28]);
      }
      else
      {
        Error = -2147024809;
      }
      v14 = (const struct CAce *)v11;
      goto LABEL_20;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)Error;
}
