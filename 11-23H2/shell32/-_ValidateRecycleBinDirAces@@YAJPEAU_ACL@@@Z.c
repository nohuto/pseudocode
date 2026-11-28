/*
 * XREFs of ?_ValidateRecycleBinDirAces@@YAJPEAU_ACL@@@Z @ 0x180082C78
 * Callers:
 *     ?_ValidateRecycleBinDirSecurity@@YAJPEBG@Z @ 0x18008AFD0 (-_ValidateRecycleBinDirSecurity@@YAJPEBG@Z.c)
 * Callees:
 *     ?EqualAce@CAce@@QEBA_NPEBV1@@Z @ 0x180083268 (-EqualAce@CAce@@QEBA_NPEBV1@@Z.c)
 *     ?CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z @ 0x1800834B4 (-CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z.c)
 *     ??1CAceList@@QEAA@XZ @ 0x180083B28 (--1CAceList@@QEAA@XZ.c)
 *     ?_GetRecycleBinSecurityDescriptor@@YAJPEAPEAX@Z @ 0x180089F48 (-_GetRecycleBinSecurityDescriptor@@YAJPEAPEAX@Z.c)
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 *     DPA_GetPtr @ 0x1800D377C (DPA_GetPtr.c)
 *     ?s_FindAce@CAceList@@AEAAPEAVCAce@@AEAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@PEAXEPEBV2@@Z @ 0x1800D3E1C (-s_FindAce@CAceList@@AEAAPEAVCAce@@AEAV-$CDPA@VCAce@@V-$CTContainer_PolicyUnOwned@VCAce@@@@@@PEA.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall _ValidateRecycleBinDirAces(struct _ACL *a1)
{
  int Instance; // ebx
  int RecycleBinSecurityDescriptor; // eax
  CAceList *v3; // rdi
  __int64 v4; // rcx
  HDPA *v5; // rbp
  _DWORD *v6; // rax
  int *v7; // rcx
  int v8; // edx
  _DWORD *v9; // rcx
  INT_PTR v10; // r15
  INT_PTR i; // rsi
  CAce *Ptr; // rax
  __int64 v13; // r9
  CAce *v14; // r13
  __int64 v15; // rcx
  const struct CAce *Ace; // rax
  CAceList *v18; // [rsp+30h] [rbp-58h] BYREF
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
        || (Instance = ResultFromKnownLastError(v4), Instance >= 0) )
      {
        Instance = CAceList::CreateInstance(pDacl, &v18);
        if ( Instance >= 0 )
        {
          v5 = (HDPA *)v18;
          v6 = (_DWORD *)*((_QWORD *)v18 + 1);
          if ( v6 )
            LODWORD(v6) = *v6;
          v7 = (int *)*((_QWORD *)v3 + 1);
          if ( v7 )
            v8 = *v7;
          else
            v8 = 0;
          if ( v8 != (_DWORD)v6
            || *(_QWORD *)v3 && **(_DWORD **)v3
            || (v9 = (_DWORD *)*((_QWORD *)v3 + 2)) != 0LL && *v9 )
          {
            Instance = 1;
          }
          else
          {
            Instance = 0;
            v10 = (int)v6;
            for ( i = 0LL; i < v10; ++i )
            {
              Instance = 1;
              Ptr = (CAce *)DPA_GetPtr(v5[1], i);
              LOBYTE(v13) = -1;
              v14 = Ptr;
              Ace = (const struct CAce *)CAceList::s_FindAce(v15, (char *)v3 + 8, *((_QWORD *)Ptr + 1), v13, 0LL);
              if ( !Ace || !CAce::EqualAce(v14, Ace) )
                break;
              Instance = 0;
            }
          }
          CAceList::~CAceList((CAceList *)v5);
          operator delete(v5, 0x20uLL);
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
