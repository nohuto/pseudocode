/*
 * XREFs of _CmGetInstallerClassMappedPropertyFromRegProp
 * Callers:
 *     _CmGetInstallerClassCompoundFilters
 *     _CmGetInstallerClassCompoundFiltersWorker
 *     _CmGetInstallerClassMappedProperty
 *     _CmGetInstallerClassMappedPropertyKeys
 * Callees:
 *     _CmGetInstallerClassRegProp
 *     _PnpParseIndirectInfString
 *     _PnpParseIndirectResourceString
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall CmGetInstallerClassMappedPropertyFromRegProp(
        __int64 a1,
        __int64 a2,
        void *a3,
        const DEVPROPKEY *a4,
        _DWORD *a5,
        __int64 a6,
        unsigned int a7,
        unsigned int *a8)
{
  _DWORD *v8; // r13
  unsigned int *v9; // r15
  __int64 v11; // rsi
  unsigned int v13; // r14d
  unsigned int pid; // r11d
  DEVPROPKEY **v15; // rdx
  unsigned int i; // r8d
  DEVPROPKEY *v17; // r9
  DEVPROPKEY **v18; // rdi
  __int64 v19; // rcx
  int v20; // r12d
  unsigned int v21; // eax
  unsigned int InstallerClassRegProp; // ebx
  int v24; // eax
  SIZE_T v25; // rax
  PVOID Pool2; // rdi
  int v27; // eax
  int v28; // [rsp+40h] [rbp-10h] BYREF
  int v29; // [rsp+44h] [rbp-Ch] BYREF
  int v30; // [rsp+48h] [rbp-8h] BYREF

  v8 = a5;
  v9 = a8;
  v11 = a6;
  v28 = 0;
  *a5 = 0;
  *v9 = 0;
  v30 = 0;
  v29 = 0;
  if ( v11 )
  {
    v13 = a7;
    v11 &= -(__int64)(a7 != 0);
  }
  else
  {
    v13 = 0;
  }
  pid = a4->pid;
  v15 = &CmClassRegPropMap;
  for ( i = 0; i < 9; ++i )
  {
    v17 = *v15;
    v18 = v15;
    if ( pid == (*v15)->pid )
    {
      v19 = *(_QWORD *)&a4->fmtid.Data1 - *(_QWORD *)&v17->fmtid.Data1;
      if ( *(_QWORD *)&a4->fmtid.Data1 == *(_QWORD *)&v17->fmtid.Data1 )
      {
        v19 = *(_QWORD *)a4->fmtid.Data4 - *(_QWORD *)v17->fmtid.Data4;
      }
      if ( !v19 )
      {
        break;
      }
    }
    v15 += 3;
    v18 = 0LL;
  }
  if ( !v18 )
  {
    return (unsigned int)-1073741264;
  }
  v20 = *((_DWORD *)v18 + 3);
  if ( v20 == 25 )
  {
    return (unsigned int)-1073741637;
  }
  if ( v20 == 27 )
  {
    LODWORD(a5) = 4;
    InstallerClassRegProp = CmGetInstallerClassRegProp(a1, a2, a3, 27, &v28, &v29, &a5);
    if ( (InstallerClassRegProp & 0x80000000) != 0 )
    {
      return InstallerClassRegProp;
    }
    if ( v28 == *((_DWORD *)v18 + 4) )
    {
      *v9 = 1;
      *v8 = *((_DWORD *)v18 + 2);
      if ( v13 >= *v9 )
      {
        *(_BYTE *)v11 = -(v29 != 0);
      }
      else
      {
        return (unsigned int)-1073741789;
      }
      return InstallerClassRegProp;
    }
    return (unsigned int)-1073741811;
  }
  *v9 = v13;
  v21 = CmGetInstallerClassRegProp(a1, a2, a3, v20, &v28, (void *)v11, v9);
  InstallerClassRegProp = v21;
  if ( v21 && v21 != -1073741789 )
  {
    return InstallerClassRegProp;
  }
  if ( v28 != *((_DWORD *)v18 + 4) )
  {
    return (unsigned int)-1073741811;
  }
  v24 = *((_DWORD *)v18 + 2);
  *v8 = v24;
  if ( v24 != 18 )
  {
    return InstallerClassRegProp;
  }
  v25 = *v9;
  LODWORD(a5) = *v9;
  if ( InstallerClassRegProp )
  {
    if ( InstallerClassRegProp != -1073741789 )
    {
      return InstallerClassRegProp;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v25, 'RPNP');
    if ( !Pool2 )
    {
      return (unsigned int)-1073741801;
    }
    v27 = CmGetInstallerClassRegProp(a1, a2, a3, v20, &v30, Pool2, &a5);
    if ( v27 >= 0 )
    {
      if ( (unsigned int)a5 >= 2 )
      {
        v11 = (__int64)Pool2;
        goto LABEL_33;
      }
    }
    else
    {
      InstallerClassRegProp = v27;
    }
LABEL_37:
    ExFreePoolWithTag(Pool2, 0);
    return InstallerClassRegProp;
  }
  if ( v13 < 2 )
  {
    return InstallerClassRegProp;
  }
  Pool2 = 0LL;
  if ( !v11 )
  {
    return InstallerClassRegProp;
  }
LABEL_33:
  if ( PnpParseIndirectInfString((const wchar_t *)v11) || PnpParseIndirectResourceString((const wchar_t *)v11) )
  {
    *v8 = 25;
  }
  if ( Pool2 )
  {
    goto LABEL_37;
  }
  return InstallerClassRegProp;
}
