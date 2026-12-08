/*
 * XREFs of CmGetSystemDriverList
 * Callers:
 *     IopInitializeSystemDrivers
 * Callees:
 *     __security_check_cookie
 *     CmpAcquireShutdownRundown
 *     CmpAcquireSystemDriverHiveContext
 *     CmpAttachToRegistryProcess
 *     CmpCloseSystemDriverHiveContext
 *     CmpDetachFromRegistryProcess
 *     CmpFindDrivers
 *     CmpFreeDriverList
 *     CmpInitializeThreadInfo
 *     CmpLockRegistryExclusive
 *     CmpOpenSystemDriverHiveContext
 *     CmpReleaseShutdownRundown
 *     CmpSortDriverList
 *     CmpUnlockRegistry
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeBugCheckEx
 *     memset
 *     RtlEqualUnicodeString
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwOpenDirectoryObject
 *     ZwOpenKey
 *     ZwQueryDirectoryObject
 */

HANDLE *__fastcall CmGetSystemDriverList(const WCHAR *a1)
{
  const WCHAR *v1; // rdi
  char v2; // r13
  UNICODE_STRING *v3; // rsi
  HANDLE *v4; // r14
  char v5; // r15
  BOOLEAN v6; // r12
  NTSTATUS v7; // eax
  const UNICODE_STRING *k; // rdi
  PVOID *i; // rbx
  __int64 *v10; // rax
  int j; // edx
  __int64 v12; // rbx
  int v13; // edi
  PVOID **v14; // rdi
  UNICODE_STRING *v15; // rcx
  HANDLE *result; // rax
  int v17; // ecx
  _DWORD *v18; // rax
  _DWORD *v19; // rbx
  PVOID *v20; // rax
  wchar_t *v21; // rax
  wchar_t *v22; // rcx
  wchar_t *Buffer; // rax
  PVOID *v24; // rbx
  UNICODE_STRING *v25; // rbx
  unsigned int Context; // [rsp+30h] [rbp-D8h]
  PULONG ReturnLength; // [rsp+38h] [rbp-D0h]
  unsigned int v28; // [rsp+40h] [rbp-C8h]
  __int64 v29; // [rsp+50h] [rbp-B8h]
  __int64 v30; // [rsp+60h] [rbp-A8h]
  __int64 v31[2]; // [rsp+68h] [rbp-A0h] BYREF
  PVOID P; // [rsp+78h] [rbp-90h] BYREF
  PVOID *p_P; // [rsp+80h] [rbp-88h]
  ULONG v34; // [rsp+88h] [rbp-80h] BYREF
  ULONG v35; // [rsp+8Ch] [rbp-7Ch] BYREF
  UNICODE_STRING v36; // [rsp+90h] [rbp-78h] BYREF
  HANDLE DirectoryHandle; // [rsp+A0h] [rbp-68h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A8h] [rbp-60h] BYREF
  const WCHAR *v39; // [rsp+D8h] [rbp-30h]
  UNICODE_STRING *Pool2; // [rsp+E0h] [rbp-28h]
  UNICODE_STRING DestinationString; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v42; // [rsp+F8h] [rbp-10h] BYREF
  ULONG_PTR v43[8]; // [rsp+108h] [rbp+0h] BYREF
  _QWORD v44[8]; // [rsp+148h] [rbp+40h] BYREF
  _OWORD v45[3]; // [rsp+188h] [rbp+80h] BYREF

  v39 = a1;
  v1 = a1;
  v35 = 0;
  v34 = 0;
  v42 = 0LL;
  v2 = 0;
  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, 44);
  memset(v45, 0, sizeof(v45));
  memset(v43, 0, sizeof(v43));
  LODWORD(v43[7]) = -1;
  memset(v44, 0, sizeof(v44));
  LODWORD(v44[7]) = -1;
  p_P = &P;
  DirectoryHandle = 0LL;
  P = &P;
  v3 = 0LL;
  v4 = 0LL;
  v36.Buffer = (wchar_t *)&v36;
  v5 = 0;
  v6 = 0;
  *(_QWORD *)&v36.Length = &v36;
  CmpInitializeThreadInfo((__int64)&v42);
  v31[1] = (__int64)v31;
  v31[0] = (__int64)v31;
  if ( (int)CmpOpenSystemDriverHiveContext(&CmpSystemHiveNameString, (__int64)v43) >= 0 )
  {
    if ( !CmStateSeparationEnabled
      || (v17 = CmpOpenSystemDriverHiveContext(&CmpDevicesHiveNameString, (__int64)v44), (int)(v17 + 0x80000000) < 0)
      || v17 == -1073741772 )
    {
      RtlInitUnicodeString(&DestinationString, L"\\DriverStore\\Nodes");
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      if ( ZwOpenDirectoryObject(&DirectoryHandle, 1u, &ObjectAttributes) >= 0 )
      {
        Pool2 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_PAGED, 0x400uLL, '  MC');
        v3 = Pool2;
        if ( Pool2 )
        {
          v7 = ZwQueryDirectoryObject(DirectoryHandle, Pool2, 0x400u, 1u, 1u, &v35, &v34);
          if ( v7 == STATUS_NO_MORE_ENTRIES )
          {
LABEL_12:
            v6 = CmpAcquireShutdownRundown();
            if ( v6 )
            {
              CmpAttachToRegistryProcess((__int64)v45);
              v2 = 1;
              CmpLockRegistryExclusive();
              v5 = 1;
              if ( (int)CmpAcquireSystemDriverHiveContext((__int64)v43) >= 0
                && (!v44[4] || (int)CmpAcquireSystemDriverHiveContext((__int64)v44) >= 0) )
              {
                for ( i = (PVOID *)P; i != &P; i = (PVOID *)*i )
                {
                  if ( (int)CmpAcquireSystemDriverHiveContext((__int64)i) >= 0 )
                  {
                    v21 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x30uLL, '  MC');
                    v22 = v21;
                    if ( !v21 )
                    {
                      goto LABEL_28;
                    }
                    *((_OWORD *)v21 + 1) = *((_OWORD *)i + 1);
                    *((_QWORD *)v21 + 4) = i[6];
                    *((_DWORD *)v21 + 10) = *((_DWORD *)i + 14);
                    Buffer = v36.Buffer;
                    if ( *(UNICODE_STRING **)v36.Buffer != &v36 )
                    {
                      goto LABEL_60;
                    }
                    *((_QWORD *)v22 + 1) = v36.Buffer;
                    *(_QWORD *)v22 = &v36;
                    *(_QWORD *)Buffer = v22;
                    v36.Buffer = v22;
                  }
                }
                if ( CmpFindDrivers(
                       v43[6],
                       LODWORD(v43[7]),
                       v44[6],
                       v44[7],
                       &v36,
                       Context,
                       (__int64)ReturnLength,
                       v28,
                       (char **)v31,
                       v29,
                       v1,
                       v30)
                  && CmpSortDriverList(v43[6], LODWORD(v43[7]), (__int64 **)v31) )
                {
                  CmpUnlockRegistry();
                  v10 = (__int64 *)v31[0];
                  v5 = 0;
                  for ( j = 0; v10 != v31; ++j )
                  {
                    v10 = (__int64 *)*v10;
                  }
                  v4 = (HANDLE *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * (unsigned int)(j + 1), '28MC');
                  if ( !v4 )
                  {
                    KeBugCheckEx(0x67u, 2uLL, 1uLL, 0LL, 0LL);
                  }
                  v12 = v31[0];
                  v13 = 0;
                  if ( (__int64 *)v31[0] != v31 )
                  {
                    do
                    {
                      ObjectAttributes.Length = 48;
                      ObjectAttributes.ObjectName = (PUNICODE_STRING)(v12 + 32);
                      ObjectAttributes.RootDirectory = 0LL;
                      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
                      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
                      if ( ZwOpenKey(&v4[v13], 0x2001Fu, &ObjectAttributes) >= 0 )
                      {
                        ++v13;
                      }
                      v12 = *(_QWORD *)v12;
                    }
                    while ( (__int64 *)v12 != v31 );
                    v3 = Pool2;
                  }
                  v4[v13] = 0LL;
                }
              }
            }
          }
          else
          {
            while ( v7 >= 0 )
            {
              for ( k = v3; k->Length; k += 2 )
              {
                if ( !RtlEqualUnicodeString(k, &CmpSystemFileName, 1u) )
                {
                  v18 = ExAllocatePool2(POOL_FLAG_PAGED, 0x40uLL, '  MC');
                  v19 = v18;
                  if ( !v18 )
                  {
                    goto LABEL_28;
                  }
                  memset(v18, 0, 0x40uLL);
                  v19[14] = -1;
                  if ( (int)CmpOpenSystemDriverHiveContext(k, (__int64)v19) >= 0 )
                  {
                    v20 = p_P;
                    if ( *p_P != &P )
                    {
LABEL_60:
                      __fastfail(3u);
                    }
                    *((_QWORD *)v19 + 1) = p_P;
                    *(_QWORD *)v19 = &P;
                    *v20 = v19;
                    p_P = (PVOID *)v19;
                  }
                  else
                  {
                    ExFreePoolWithTag(v19, 0);
                  }
                }
              }
              v7 = ZwQueryDirectoryObject(DirectoryHandle, v3, 0x400u, 1u, 0, &v35, &v34);
              if ( v7 == STATUS_NO_MORE_ENTRIES )
              {
                v1 = v39;
                goto LABEL_12;
              }
            }
          }
        }
      }
    }
  }
LABEL_28:
  if ( (__int64 *)v31[0] != v31 )
  {
    CmpFreeDriverList(v43[6], v31);
  }
  if ( v5 )
  {
    CmpUnlockRegistry();
  }
  if ( v2 )
  {
    CmpDetachFromRegistryProcess((__int64 *)v45);
  }
  if ( v6 )
  {
    CmpReleaseShutdownRundown();
  }
  CmpCloseSystemDriverHiveContext((__int64)v43);
  if ( v44[4] )
  {
    CmpCloseSystemDriverHiveContext((__int64)v44);
  }
  if ( DirectoryHandle )
  {
    ZwClose(DirectoryHandle);
  }
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
  }
  v14 = (PVOID **)P;
  if ( P != &P )
  {
    do
    {
      v24 = *v14;
      CmpCloseSystemDriverHiveContext((__int64)v14);
      ExFreePoolWithTag(v14, 0);
      v14 = (PVOID **)v24;
    }
    while ( v24 != &P );
  }
  v15 = *(UNICODE_STRING **)&v36.Length;
  if ( *(UNICODE_STRING **)&v36.Length != &v36 )
  {
    do
    {
      v25 = *(UNICODE_STRING **)&v15->Length;
      ExFreePoolWithTag(v15, 0);
      v15 = v25;
    }
    while ( v25 != &v36 );
  }
  result = v4;
  *(_QWORD *)&KeGetCurrentThread()[1].ResourceIndex = v42;
  return result;
}
