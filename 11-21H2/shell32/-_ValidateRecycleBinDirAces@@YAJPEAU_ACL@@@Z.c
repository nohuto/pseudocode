/*
 * XREFs of ?_ValidateRecycleBinDirAces@@YAJPEAU_ACL@@@Z @ 0x18009AC30
 * Callers:
 *     ?_ValidateRecycleBinDirSecurity@@YAJPEBG@Z @ 0x180072E44 (-_ValidateRecycleBinDirSecurity@@YAJPEBG@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     ?_GetRecycleBinSecurityDescriptor@@YAJPEAPEAX@Z @ 0x1800732F0 (-_GetRecycleBinSecurityDescriptor@@YAJPEAPEAX@Z.c)
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     ?EqualAce@CAce@@QEBA_NPEBV1@@Z @ 0x18009ADE4 (-EqualAce@CAce@@QEBA_NPEBV1@@Z.c)
 *     ??1CAceList@@QEAA@XZ @ 0x18009AE74 (--1CAceList@@QEAA@XZ.c)
 *     ?CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z @ 0x18009AEF8 (-CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z.c)
 *     ?s_FindAce@CAceList@@AEAAPEAVCAce@@AEAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@PEAXEPEBV2@@Z @ 0x1800D9C80 (-s_FindAce@CAceList@@AEAAPEAVCAce@@AEAV-$CDPA@VCAce@@V-$CTContainer_PolicyUnOwned@VCAce@@@@@@PEA.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall _ValidateRecycleBinDirAces(struct _ACL *a1)
{
  int Instance; // ebx
  int RecycleBinSecurityDescriptor; // eax
  CAceList *v3; // rdi
  HDPA *v4; // rbp
  int *v5; // rax
  int v6; // eax
  int *v7; // rcx
  int v8; // edx
  _DWORD *v9; // rcx
  INT_PTR v10; // r15
  INT_PTR v11; // rsi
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
        || (Instance = ResultFromKnownLastError(), Instance >= 0) )
      {
        Instance = CAceList::CreateInstance(pDacl, &v18);
        if ( Instance >= 0 )
        {
          v4 = (HDPA *)v18;
          v5 = (int *)*((_QWORD *)v18 + 1);
          if ( v5 )
            v6 = *v5;
          else
            v6 = 0;
          v7 = (int *)*((_QWORD *)v3 + 1);
          if ( v7 )
            v8 = *v7;
          else
            v8 = 0;
          if ( v8 != v6 || *(_QWORD *)v3 && **(_DWORD **)v3 || (v9 = (_DWORD *)*((_QWORD *)v3 + 2)) != 0LL && *v9 )
          {
            Instance = 1;
          }
          else
          {
            Instance = 0;
            v10 = v6;
            v11 = 0LL;
            do
            {
              if ( v11 >= v10 )
                break;
              Instance = 1;
              Ptr = (CAce *)DPA_GetPtr(v4[1], v11);
              LOBYTE(v13) = -1;
              v14 = Ptr;
              Ace = (const struct CAce *)CAceList::s_FindAce(v15, (char *)v3 + 8, *((_QWORD *)Ptr + 1), v13, 0LL);
              if ( Ace )
                Instance = !CAce::EqualAce(v14, Ace);
              ++v11;
            }
            while ( !Instance );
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
