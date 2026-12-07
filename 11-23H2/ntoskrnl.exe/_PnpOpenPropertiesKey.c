/*
 * XREFs of _PnpOpenPropertiesKey
 * Callers:
 *     _CmDeleteInstallerClassMappedPropertyFromRegValue
 *     _CmDeleteInterfaceClassMappedPropertyFromRegValue
 *     _CmGetInstallerClassMappedPropertyFromRegValue
 *     _CmGetInstallerClassRegPropWorker
 *     _CmGetInterfaceClassMappedPropertyFromRegValue
 *     _CmSetInstallerClassMappedPropertyFromRegValue
 *     _CmSetInstallerClassRegPropWorker
 *     _CmSetInterfaceClassMappedPropertyFromRegValue
 *     _PnpDeletePropertyWorker
 *     _PnpGetGenericStoreProperty
 *     _PnpGetGenericStorePropertyKeys
 *     _PnpGetGenericStorePropertyLocales
 *     _PnpSetPropertyWorker
 * Callees:
 *     __security_check_cookie
 *     _PnpCtxRegCreateKey
 *     _PnpCtxRegCreateTree
 *     _PnpGetPropertiesSecurityDescriptor
 *     _SysCtxRegOpenKey
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlStringCchPrintfExW
 *     RtlUnalignedStringCchLengthW
 *     RtlValidSecurityDescriptor
 *     ZwClose
 */

__int64 __fastcall PnpOpenPropertiesKey(
        __int64 a1,
        __int64 a2,
        const wchar_t *a3,
        ACCESS_MASK a4,
        char a5,
        __int64 a6,
        HANDLE *a7)
{
  NTSTATUS v7; // ebx
  void *v9; // rbp
  wchar_t *Pool2; // rsi
  HANDLE v11; // r12
  ACCESS_MASK v12; // eax
  unsigned int v14; // ebx
  __int64 v15; // rcx
  NTSTATUS v16; // eax
  __int64 v18; // rcx
  int Key; // eax
  void *PropertiesSecurityDescriptor; // rax
  HANDLE v21; // rdx
  int Tree; // eax
  __int64 v24; // [rsp+48h] [rbp-E0h]
  size_t pcchLength[2]; // [rsp+50h] [rbp-D8h] BYREF
  wchar_t pszDest[64]; // [rsp+60h] [rbp-C8h] BYREF

  v7 = 0;
  pcchLength[0] = 0LL;
  v9 = 0LL;
  v24 = a2;
  Pool2 = 0LL;
  *a7 = 0LL;
  v11 = 0LL;
  v12 = a4;
  if ( a3 )
  {
    v7 = RtlUnalignedStringCchLengthW(a3, 0x200uLL, pcchLength);
    if ( v7 < 0 )
    {
      return (unsigned int)v7;
    }
    if ( pcchLength[0] >= 0x30 )
    {
      v14 = LODWORD(pcchLength[0]) + 12;
      Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 2LL * (unsigned int)(LODWORD(pcchLength[0]) + 12), 'RPNP');
      if ( !Pool2 )
      {
        return (unsigned int)-1073741801;
      }
    }
    else
    {
      Pool2 = pszDest;
      v14 = 59;
    }
    v7 = RtlStringCchPrintfExW(Pool2, v14, 0LL, 0LL, 0x800u, L"%s\\%s", L"Properties", a3);
    if ( v7 < 0 )
    {
      goto LABEL_11;
    }
    if ( a1 )
    {
      v15 = *(_QWORD *)(a1 + 224);
    }
    else
    {
      v15 = 0LL;
    }
    v16 = SysCtxRegOpenKey(v15, v24, Pool2, 0, a4, a7);
    if ( v16 == STATUS_KEY_DELETED )
    {
      v7 = STATUS_OBJECT_NAME_NOT_FOUND;
      goto LABEL_11;
    }
    if ( !a5 || v16 != STATUS_OBJECT_NAME_NOT_FOUND )
    {
      v7 = v16;
      goto LABEL_11;
    }
    v12 = a4;
    a2 = v24;
  }
  if ( a1 )
  {
    v18 = *(_QWORD *)(a1 + 224);
  }
  else
  {
    v18 = 0LL;
  }
  Key = SysCtxRegOpenKey(v18, a2, L"Properties", 0, v12, a7);
  if ( Key != -1073741772 )
  {
    goto LABEL_27;
  }
  if ( !a5 )
  {
LABEL_23:
    v7 = Key;
    goto LABEL_30;
  }
  PropertiesSecurityDescriptor = PnpGetPropertiesSecurityDescriptor();
  v9 = PropertiesSecurityDescriptor;
  if ( PropertiesSecurityDescriptor )
  {
    if ( !RtlValidSecurityDescriptor(PropertiesSecurityDescriptor) )
    {
      v7 = STATUS_INTERNAL_ERROR;
LABEL_31:
      ExFreePoolWithTag(v9, 0);
      goto LABEL_11;
    }
    Key = PnpCtxRegCreateKey(a1, v24, L"Properties", 0, a4, v9, a7, 0LL);
LABEL_27:
    if ( Key != -1073741444 )
    {
      if ( Key < 0 )
      {
        goto LABEL_23;
      }
      if ( !a3 )
      {
LABEL_30:
        if ( !v9 )
        {
          goto LABEL_11;
        }
        goto LABEL_31;
      }
      v11 = *a7;
      v21 = *a7;
      *a7 = 0LL;
      Tree = PnpCtxRegCreateTree(a1, v21, a3, 0, a4, 0LL, a7, 0LL);
      if ( Tree != -1073741444 )
      {
        if ( Tree < 0 )
        {
          v7 = Tree;
        }
        goto LABEL_30;
      }
    }
    v7 = STATUS_OBJECT_NAME_NOT_FOUND;
    goto LABEL_30;
  }
  v7 = STATUS_INTERNAL_ERROR;
LABEL_11:
  if ( Pool2 && Pool2 != pszDest )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  if ( v11 )
  {
    ZwClose(v11);
  }
  return (unsigned int)v7;
}
