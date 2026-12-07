/*
 * XREFs of ?_ValidateRecycleBinDirAces@@YAJPEAU_ACL@@@Z
 * Callers:
 *     ?_ValidateRecycleBinDirSecurity@@YAJPEBG@Z
 * Callees:
 *     ??1CAceList@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?_GetRecycleBinSecurityDescriptor@@YAJPEAPEAX@Z
 *     ?CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z
 *     ?EqualAce@CAce@@QEBA_NPEBV1@@Z
 *     ?s_FindAce@CAceList@@AEAAPEAVCAce@@AEAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@PEAXEPEBV2@@Z
 *     __security_check_cookie
 *     DPA_GetPtr
 *     ResultFromKnownLastError
 */

__int64 __fastcall _ValidateRecycleBinDirAces(struct _ACL *a1)
{
  int Instance; // ebx
  int RecycleBinSecurityDescriptor; // eax
  __int64 v3; // rdi
  struct _DPA **v4; // rbp
  _DWORD *v5; // rax
  int *v6; // rcx
  int v7; // edx
  _DWORD *v8; // rcx
  INT_PTR v9; // r15
  INT_PTR i; // rsi
  void **Ptr; // r13
  __int64 v12; // rcx
  PSID *Ace; // rax
  CAceList *v15; // [rsp+30h] [rbp-58h] BYREF
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+38h] [rbp-50h] BYREF
  PACL pDacl; // [rsp+40h] [rbp-48h] BYREF
  BOOL bDaclPresent[2]; // [rsp+48h] [rbp-40h] BYREF
  BOOL bDaclDefaulted; // [rsp+50h] [rbp-38h] BYREF

  Instance = CAceList::CreateInstance(a1, (struct _DPA ***)bDaclPresent);
  if ( Instance >= 0 )
  {
    RecycleBinSecurityDescriptor = _GetRecycleBinSecurityDescriptor(&pSecurityDescriptor);
    v3 = *(_QWORD *)bDaclPresent;
    Instance = RecycleBinSecurityDescriptor;
    if ( RecycleBinSecurityDescriptor >= 0 )
    {
      if ( GetSecurityDescriptorDacl(pSecurityDescriptor, bDaclPresent, &pDacl, &bDaclDefaulted)
        || (Instance = ResultFromKnownLastError(), Instance >= 0) )
      {
        Instance = CAceList::CreateInstance(pDacl, (struct _DPA ***)&v15);
        if ( Instance >= 0 )
        {
          v4 = (struct _DPA **)v15;
          v5 = (_DWORD *)*((_QWORD *)v15 + 1);
          if ( v5 )
          {
            LODWORD(v5) = *v5;
          }
          v6 = *(int **)(v3 + 8);
          if ( v6 )
          {
            v7 = *v6;
          }
          else
          {
            v7 = 0;
          }
          if ( v7 != (_DWORD)v5 || *(_QWORD *)v3 && **(_DWORD **)v3 || (v8 = *(_DWORD **)(v3 + 16)) != 0LL && *v8 )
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
              Ptr = (void **)DPA_GetPtr(v4[1], i);
              Ace = CAceList::s_FindAce(v12, (HDPA *)(v3 + 8), Ptr[1], 255, 0LL);
              if ( !Ace || !CAce::EqualAce((CAce *)Ptr, (const struct CAce *)Ace) )
              {
                break;
              }
              Instance = 0;
            }
          }
          CAceList::~CAceList(v4);
          operator delete(v4);
        }
      }
      LocalFree(pSecurityDescriptor);
    }
    if ( v3 )
    {
      CAceList::~CAceList((struct _DPA **)v3);
      operator delete((void *)v3);
    }
  }
  return (unsigned int)Instance;
}
