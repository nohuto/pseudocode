/*
 * XREFs of ?_ValidateRecycleBinDirAces@@YAJPEAU_ACL@@@Z @ 0x180088878
 * Callers:
 *     ?_ValidateRecycleBinDirSecurity@@YAJPEBG@Z @ 0x1800B3330 (-_ValidateRecycleBinDirSecurity@@YAJPEBG@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 *     ?EqualAce@CAce@@QEBA_NPEBV1@@Z @ 0x180088E68 (-EqualAce@CAce@@QEBA_NPEBV1@@Z.c)
 *     ?CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z @ 0x1800890B4 (-CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z.c)
 *     ??1CAceList@@QEAA@XZ @ 0x18008ABAC (--1CAceList@@QEAA@XZ.c)
 *     ?_GetRecycleBinSecurityDescriptor@@YAJPEAPEAX@Z @ 0x1800B22A8 (-_GetRecycleBinSecurityDescriptor@@YAJPEAPEAX@Z.c)
 *     DPA_GetPtr @ 0x1800D2B8C (DPA_GetPtr.c)
 *     ?s_FindAce@CAceList@@AEAAPEAVCAce@@AEAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@PEAXEPEBV2@@Z @ 0x1800D431C (-s_FindAce@CAceList@@AEAAPEAVCAce@@AEAV-$CDPA@VCAce@@V-$CTContainer_PolicyUnOwned@VCAce@@@@@@PEA.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall _ValidateRecycleBinDirAces(struct _ACL *a1)
{
  signed int Instance; // ebx
  int RecycleBinSecurityDescriptor; // eax
  CAceList *v3; // rdi
  HDPA *v4; // rbp
  _DWORD *v5; // rax
  int *v6; // rcx
  int v7; // edx
  _DWORD *v8; // rcx
  INT_PTR v9; // r15
  INT_PTR i; // rsi
  CAce *Ptr; // rax
  __int64 v12; // r9
  CAce *v13; // r13
  __int64 v14; // rcx
  const struct CAce *Ace; // rax
  CAceList *v17; // [rsp+30h] [rbp-58h] BYREF
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+38h] [rbp-50h] BYREF
  PACL pDacl; // [rsp+40h] [rbp-48h] BYREF
  BOOL bDaclPresent[2]; // [rsp+48h] [rbp-40h] BYREF
  BOOL bDaclDefaulted; // [rsp+50h] [rbp-38h] BYREF

  Instance = CAceList::CreateInstance(a1, (struct CAceList **)bDaclPresent);
  if ( Instance >= 0 )
  {
    RecycleBinSecurityDescriptor = _GetRecycleBinSecurityDescriptor(&pSecurityDescriptor);
    v3 = *(CAceList **)bDaclPresent;
    Instance = RecycleBinSecurityDescriptor;
    if ( RecycleBinSecurityDescriptor >= 0 )
    {
      if ( GetSecurityDescriptorDacl(pSecurityDescriptor, bDaclPresent, &pDacl, &bDaclDefaulted)
        || (Instance = ResultFromKnownLastError(), Instance >= 0) )
      {
        Instance = CAceList::CreateInstance(pDacl, &v17);
        if ( Instance >= 0 )
        {
          v4 = (HDPA *)v17;
          v5 = (_DWORD *)*((_QWORD *)v17 + 1);
          if ( v5 )
            LODWORD(v5) = *v5;
          v6 = (int *)*((_QWORD *)v3 + 1);
          if ( v6 )
            v7 = *v6;
          else
            v7 = 0;
          if ( v7 != (_DWORD)v5
            || *(_QWORD *)v3 && **(_DWORD **)v3
            || (v8 = (_DWORD *)*((_QWORD *)v3 + 2)) != 0LL && *v8 )
          {
            Instance = 1;
          }
          else
          {
            Instance = 0;
            v9 = (int)v5;
            for ( i = 0LL; i < v9; ++i )
            {
              Instance = 1;
              Ptr = (CAce *)DPA_GetPtr(v4[1], i);
              LOBYTE(v12) = -1;
              v13 = Ptr;
              Ace = (const struct CAce *)CAceList::s_FindAce(v14, (char *)v3 + 8, *((_QWORD *)Ptr + 1), v12, 0LL);
              if ( !Ace || !CAce::EqualAce(v13, Ace) )
                break;
              Instance = 0;
            }
          }
          CAceList::~CAceList((CAceList *)v4);
          operator delete(v4, 0x20uLL);
        }
      }
      LocalFree(pSecurityDescriptor);
    }
    if ( v3 )
    {
      CAceList::~CAceList(v3);
      operator delete(v3, 0x20uLL);
    }
  }
  return (unsigned int)Instance;
}
