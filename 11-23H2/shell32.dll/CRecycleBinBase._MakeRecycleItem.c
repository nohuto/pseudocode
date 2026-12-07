/*
 * XREFs of ?_MakeRecycleItem@CRecycleBinBase@@IEAAJPEBGK_K_NPEAPEAUIShellItem@@@Z
 * Callers:
 *     ?RecycleItem@CRecycleBinBase@@UEAAJPEBGK_KPEAPEAUIShellItem@@@Z
 * Callees:
 *     ?_GetShellItem@CRecycleBinBase@@IEAAJPEBGPEAPEAUIShellItem@@@Z
 *     ?_PreRecycleItem@CRecycleBinBase@@IEAAJPEBGK_KPEAG1@Z
 *     ?_RemoveRecycleData@CRecycleBinBase@@IEAAJPEBG@Z
 *     ?MoveFileWithUsnSourceInfo@@YAJPEBG0KK@Z
 *     __security_check_cookie
 *     ResultFromKnownLastError
 */

__int64 __fastcall CRecycleBinBase::_MakeRecycleItem(
        PCWSTR *this,
        const unsigned __int16 *a2,
        __int64 a3,
        __int64 a4,
        bool a5,
        struct IShellItem **a6)
{
  char v6; // r12
  int v9; // ebx
  signed int NamedSecurityInfoW; // eax
  signed int v11; // edi
  int v12; // r9d
  CRecycleBinBase *v13; // rcx
  int Error; // eax
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+60h] [rbp-A0h] BYREF
  PACL pDacl; // [rsp+68h] [rbp-98h] BYREF
  WORD pControl[2]; // [rsp+70h] [rbp-90h] BYREF
  DWORD dwRevision[3]; // [rsp+74h] [rbp-8Ch] BYREF
  WCHAR NewFileName[264]; // [rsp+80h] [rbp-80h] BYREF

  v6 = a3;
  if ( a6 )
  {
    *a6 = 0LL;
  }
  v9 = CRecycleBinBase::_PreRecycleItem(this, a2, a3, a4, NewFileName);
  if ( v9 >= 0 )
  {
    pControl[0] = 0;
    NamedSecurityInfoW = GetNamedSecurityInfoW(a2, SE_FILE_OBJECT, 4u, 0LL, 0LL, &pDacl, 0LL, &pSecurityDescriptor);
    v11 = NamedSecurityInfoW;
    if ( NamedSecurityInfoW > 0 )
    {
      v11 = (unsigned __int16)NamedSecurityInfoW | 0x80070000;
    }
    if ( v11 >= 0 )
    {
      GetSecurityDescriptorControl(pSecurityDescriptor, pControl, dwRevision);
    }
    v12 = *((_DWORD *)this + 34);
    if ( v12 || a5 )
    {
      Error = MoveFileWithUsnSourceInfo(a2, (char *)NewFileName, 2, v12);
    }
    else
    {
      if ( MoveFileExW(a2, NewFileName, 2u) )
      {
        v9 = 0;
        goto LABEL_15;
      }
      Error = ResultFromKnownLastError();
    }
    v9 = Error;
    if ( Error < 0 )
    {
LABEL_23:
      if ( v11 >= 0 )
      {
        LocalFree(pSecurityDescriptor);
      }
      if ( v9 < 0 )
      {
        CRecycleBinBase::_RemoveRecycleData(v13, NewFileName);
      }
      return (unsigned int)v9;
    }
LABEL_15:
    if ( v11 >= 0 )
    {
      v13 = (CRecycleBinBase *)pDacl;
      if ( pDacl )
      {
        TreeSetNamedSecurityInfoW(
          NewFileName,
          SE_FILE_OBJECT,
          (pControl[0] & 0x1000) != 0 ? -2147483644 : 536870916,
          0LL,
          0LL,
          pDacl,
          0LL,
          1u,
          (FN_PROGRESS)RBTreeSetCallback,
          ProgressInvokePrePostError,
          0LL);
      }
    }
    if ( *((_DWORD *)this + 15) )
    {
      *((_DWORD *)this + 16) = 1;
    }
    else
    {
      SHChangeNotify((v6 & 0x10) != 0 ? 8 : 2, 5u, NewFileName, 0LL);
    }
    if ( a6 )
    {
      CRecycleBinBase::_GetShellItem((CRecycleBinBase *)this, NewFileName, a6);
    }
    goto LABEL_23;
  }
  return (unsigned int)v9;
}
