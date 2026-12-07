/*
 * XREFs of DrvDbCreateDatabaseNode
 * Callers:
 *     DrvDbOpenContext
 *     DrvDbOpenDriverDatabaseRegKey
 *     DrvDbRegisterDatabase
 * Callees:
 *     DrvDbDestroyDatabaseNode
 *     DrvDbOpenObjectRegKey
 *     DrvDbSetDriverDatabaseMappedProperty
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExInitializeResourceLite
 *     RtlCreateUnicodeString
 *     RtlStringCchPrintfExW
 *     ZwClose
 */

__int64 __fastcall DrvDbCreateDatabaseNode(
        __int64 a1,
        const wchar_t *a2,
        __int64 a3,
        int a4,
        PCWSTR SourceString,
        int a6,
        __int64 a7,
        wchar_t *a8,
        UNICODE_STRING **a9)
{
  int v10; // ebx
  UNICODE_STRING *v12; // rdi
  UNICODE_STRING **v13; // r14
  wchar_t *Pool2; // rbp
  UNICODE_STRING *v15; // rax
  _ERESOURCE *v16; // rax
  int v17; // ebx
  UNICODE_STRING **v18; // rcx
  bool v19; // zf
  UNICODE_STRING *v21; // rax
  __int64 v22; // rax
  SIZE_T v23; // rbx
  const UNICODE_STRING *v24; // rdx
  __int64 dwFlags; // [rsp+20h] [rbp-78h]
  NTSTRSAFE_PCWSTR pszFormat; // [rsp+28h] [rbp-70h]
  int v27; // [rsp+50h] [rbp-48h] BYREF
  HANDLE Handle[8]; // [rsp+58h] [rbp-40h] BYREF

  v10 = a4;
  Handle[0] = 0LL;
  v27 = 0;
  v12 = 0LL;
  *a9 = 0LL;
  if ( (a6 & 0x30) == 0x30 )
  {
    return (unsigned int)-1073741811;
  }
  v13 = (UNICODE_STRING **)(a1 + 32);
  if ( (a6 & 1) != 0 )
  {
    if ( *v13 )
    {
      return (unsigned int)-1073741811;
    }
  }
  if ( (a6 & 0x20) != 0 && (v21 = *(UNICODE_STRING **)(a1 + 40)) != 0LL && v21 != *v13 )
  {
    return (unsigned int)-1073741811;
  }
  if ( SourceString )
  {
    Pool2 = (wchar_t *)SourceString;
    goto LABEL_7;
  }
  v22 = -1LL;
  do
  {
    ++v22;
  }
  while ( a2[v22] );
  v23 = (unsigned int)(2 * v22 + 68);
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v23, 'BDDP');
  if ( !Pool2 )
  {
LABEL_39:
    v17 = -1073741801;
    goto LABEL_22;
  }
  v17 = RtlStringCchPrintfExW(
          Pool2,
          v23 >> 1,
          0LL,
          0LL,
          0x800u,
          L"%ws\\%ws\\%ws",
          L"\\REGISTRY\\MACHINE",
          a2,
          L"DriverDatabase");
  if ( v17 >= 0 )
  {
    v10 = a4;
LABEL_7:
    v15 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_PAGED, 0xA8uLL, 'BDDP');
    v12 = v15;
    if ( v15 )
    {
      *(_DWORD *)(&v15[4].MaximumLength + 1) = *(_DWORD *)(a1 + 8);
      *(_QWORD *)&v15[2].Length = a3;
      *(_QWORD *)&v15[5].Length = a7;
      v15[5].Buffer = a8;
      LODWORD(v15[4].Buffer) = 0x10000;
      *(_DWORD *)&v15[4].Length = a6;
      LODWORD(v15[2].Buffer) = v10;
      if ( RtlCreateUnicodeString(v15 + 1, a2)
        && RtlCreateUnicodeString(v12 + 3, Pool2)
        && (v16 = (_ERESOURCE *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x68uLL, 'BDDP'),
            (v12[9].Buffer = (wchar_t *)v16) != 0LL) )
      {
        v17 = ExInitializeResourceLite(v16);
        if ( v17 < 0 )
        {
          ExFreePoolWithTag(v12[9].Buffer, 0);
          v12[9].Buffer = 0LL;
        }
        else
        {
          if ( (a6 & 0x20) == 0 )
          {
            v18 = *(UNICODE_STRING ***)(a1 + 24);
            if ( *v18 != (UNICODE_STRING *)(a1 + 16) )
            {
              __fastfail(3u);
            }
            *(_QWORD *)&v12->Length = a1 + 16;
            v12->Buffer = (wchar_t *)v18;
            *v18 = v12;
            *(_QWORD *)(a1 + 24) = v12;
          }
          if ( (a6 & 0x10) == 0
            || (v24 = *(const UNICODE_STRING **)(a1 + 40)) == 0LL
            || (LOBYTE(pszFormat) = 1,
                LODWORD(dwFlags) = 0x2000000,
                v17 = DrvDbOpenObjectRegKey((__int64 *)a1, v24, 1, a2, dwFlags, pszFormat, Handle, &v27, 0LL),
                v17 >= 0)
            && (v27 != 1
             || (v17 = DrvDbSetDriverDatabaseMappedProperty(
                         a1,
                         a2,
                         Handle[0],
                         (__int64)&DEVPKEY_DriverDatabase_RegistryPath,
                         18,
                         (int *)v12[3].Buffer,
                         (unsigned int)v12[3].Length + 2),
                 v17 >= 0)) )
          {
            if ( (a6 & 0x20) != 0 )
            {
              *(_QWORD *)(a1 + 40) = v12;
            }
            if ( (a6 & 1) != 0 )
            {
              v19 = *(_QWORD *)(a1 + 40) == 0LL;
              *v13 = v12;
              if ( v19 )
              {
                *(_QWORD *)(a1 + 40) = v12;
              }
            }
            *a9 = v12;
            v12 = 0LL;
          }
        }
      }
      else
      {
        v17 = -1073741670;
      }
      goto LABEL_22;
    }
    goto LABEL_39;
  }
LABEL_22:
  if ( Handle[0] )
  {
    ZwClose(Handle[0]);
  }
  if ( v12 )
  {
    *(_QWORD *)&v12[5].Length = 0LL;
    DrvDbDestroyDatabaseNode(a1, v12);
  }
  if ( Pool2 && Pool2 != SourceString )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return (unsigned int)v17;
}
