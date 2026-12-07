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
  char v6; // r12
  NTSTATUS v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  const UNICODE_STRING *k; // rdi
  PVOID *i; // rbx
  __int64 *v13; // rax
  int j; // edx
  __int64 v15; // rbx
  int v16; // edi
  PVOID **v17; // rdi
  UNICODE_STRING *v18; // rcx
  HANDLE *result; // rax
  int v20; // ecx
  _DWORD *v21; // rax
  _DWORD *v22; // rbx
  PVOID *v23; // rax
  wchar_t *v24; // rax
  wchar_t *v25; // rcx
  wchar_t *Buffer; // rax
  PVOID *v27; // rbx
  UNICODE_STRING *v28; // rbx
  unsigned int Context; // [rsp+30h] [rbp-D8h]
  PULONG ReturnLength; // [rsp+38h] [rbp-D0h]
  unsigned int v31; // [rsp+40h] [rbp-C8h]
  __int64 v32; // [rsp+50h] [rbp-B8h]
  __int64 v33; // [rsp+60h] [rbp-A8h]
  __int64 v34[2]; // [rsp+68h] [rbp-A0h] BYREF
  PVOID P; // [rsp+78h] [rbp-90h] BYREF
  PVOID *p_P; // [rsp+80h] [rbp-88h]
  ULONG v37; // [rsp+88h] [rbp-80h] BYREF
  ULONG v38; // [rsp+8Ch] [rbp-7Ch] BYREF
  UNICODE_STRING v39; // [rsp+90h] [rbp-78h] BYREF
  HANDLE DirectoryHandle; // [rsp+A0h] [rbp-68h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A8h] [rbp-60h] BYREF
  const WCHAR *v42; // [rsp+D8h] [rbp-30h]
  UNICODE_STRING *Pool2; // [rsp+E0h] [rbp-28h]
  UNICODE_STRING DestinationString; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v45; // [rsp+F8h] [rbp-10h] BYREF
  ULONG_PTR v46[8]; // [rsp+108h] [rbp+0h] BYREF
  _QWORD v47[8]; // [rsp+148h] [rbp+40h] BYREF
  _OWORD v48[3]; // [rsp+188h] [rbp+80h] BYREF

  v42 = a1;
  v1 = a1;
  v38 = 0;
  v37 = 0;
  v45 = 0LL;
  v2 = 0;
  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, 44);
  memset(v48, 0, sizeof(v48));
  memset(v46, 0, sizeof(v46));
  LODWORD(v46[7]) = -1;
  memset(v47, 0, sizeof(v47));
  LODWORD(v47[7]) = -1;
  p_P = &P;
  DirectoryHandle = 0LL;
  P = &P;
  v3 = 0LL;
  v4 = 0LL;
  v39.Buffer = (wchar_t *)&v39;
  v5 = 0;
  v6 = 0;
  *(_QWORD *)&v39.Length = &v39;
  CmpInitializeThreadInfo((__int64)&v45);
  v34[1] = (__int64)v34;
  v34[0] = (__int64)v34;
  if ( (int)CmpOpenSystemDriverHiveContext(&CmpSystemHiveNameString, (__int64)v46) >= 0 )
  {
    if ( !CmStateSeparationEnabled
      || (v20 = CmpOpenSystemDriverHiveContext(&CmpDevicesHiveNameString, (__int64)v47), (int)(v20 + 0x80000000) < 0)
      || v20 == -1073741772 )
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
          v7 = ZwQueryDirectoryObject(DirectoryHandle, Pool2, 0x400u, 1u, 1u, &v38, &v37);
          if ( v7 == STATUS_NO_MORE_ENTRIES )
          {
LABEL_12:
            v6 = CmpAcquireShutdownRundown(v9, v8, v10);
            if ( v6 )
            {
              CmpAttachToRegistryProcess((__int64)v48);
              v2 = 1;
              CmpLockRegistryExclusive();
              v5 = 1;
              if ( (int)CmpAcquireSystemDriverHiveContext((__int64)v46) >= 0
                && (!v47[4] || (int)CmpAcquireSystemDriverHiveContext((__int64)v47) >= 0) )
              {
                for ( i = (PVOID *)P; i != &P; i = (PVOID *)*i )
                {
                  if ( (int)CmpAcquireSystemDriverHiveContext((__int64)i) >= 0 )
                  {
                    v24 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x30uLL, '  MC');
                    v25 = v24;
                    if ( !v24 )
                    {
                      goto LABEL_28;
                    }
                    *((_OWORD *)v24 + 1) = *((_OWORD *)i + 1);
                    *((_QWORD *)v24 + 4) = i[6];
                    *((_DWORD *)v24 + 10) = *((_DWORD *)i + 14);
                    Buffer = v39.Buffer;
                    if ( *(UNICODE_STRING **)v39.Buffer != &v39 )
                    {
                      goto LABEL_60;
                    }
                    *((_QWORD *)v25 + 1) = v39.Buffer;
                    *(_QWORD *)v25 = &v39;
                    *(_QWORD *)Buffer = v25;
                    v39.Buffer = v25;
                  }
                }
                if ( CmpFindDrivers(
                       v46[6],
                       LODWORD(v46[7]),
                       v47[6],
                       v47[7],
                       &v39,
                       Context,
                       (__int64)ReturnLength,
                       v31,
                       (char **)v34,
                       v32,
                       v1,
                       v33)
                  && CmpSortDriverList(v46[6], LODWORD(v46[7]), (__int64 **)v34) )
                {
                  CmpUnlockRegistry();
                  v13 = (__int64 *)v34[0];
                  v5 = 0;
                  for ( j = 0; v13 != v34; ++j )
                  {
                    v13 = (__int64 *)*v13;
                  }
                  v4 = (HANDLE *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * (unsigned int)(j + 1), '28MC');
                  if ( !v4 )
                  {
                    KeBugCheckEx(0x67u, 2uLL, 1uLL, 0LL, 0LL);
                  }
                  v15 = v34[0];
                  v16 = 0;
                  if ( (__int64 *)v34[0] != v34 )
                  {
                    do
                    {
                      ObjectAttributes.Length = 48;
                      ObjectAttributes.ObjectName = (PUNICODE_STRING)(v15 + 32);
                      ObjectAttributes.RootDirectory = 0LL;
                      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
                      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
                      if ( ZwOpenKey(&v4[v16], 0x2001Fu, &ObjectAttributes) >= 0 )
                      {
                        ++v16;
                      }
                      v15 = *(_QWORD *)v15;
                    }
                    while ( (__int64 *)v15 != v34 );
                    v3 = Pool2;
                  }
                  v4[v16] = 0LL;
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
                  v21 = ExAllocatePool2(POOL_FLAG_PAGED, 0x40uLL, '  MC');
                  v22 = v21;
                  if ( !v21 )
                  {
                    goto LABEL_28;
                  }
                  memset(v21, 0, 0x40uLL);
                  v22[14] = -1;
                  if ( (int)CmpOpenSystemDriverHiveContext(k, (__int64)v22) >= 0 )
                  {
                    v23 = p_P;
                    if ( *p_P != &P )
                    {
LABEL_60:
                      __fastfail(3u);
                    }
                    *((_QWORD *)v22 + 1) = p_P;
                    *(_QWORD *)v22 = &P;
                    *v23 = v22;
                    p_P = (PVOID *)v22;
                  }
                  else
                  {
                    ExFreePoolWithTag(v22, 0);
                  }
                }
              }
              v7 = ZwQueryDirectoryObject(DirectoryHandle, v3, 0x400u, 1u, 0, &v38, &v37);
              if ( v7 == STATUS_NO_MORE_ENTRIES )
              {
                v1 = v42;
                goto LABEL_12;
              }
            }
          }
        }
      }
    }
  }
LABEL_28:
  if ( (__int64 *)v34[0] != v34 )
  {
    CmpFreeDriverList(v46[6], v34);
  }
  if ( v5 )
  {
    CmpUnlockRegistry();
  }
  if ( v2 )
  {
    CmpDetachFromRegistryProcess((__int64 *)v48);
  }
  if ( v6 )
  {
    CmpReleaseShutdownRundown();
  }
  CmpCloseSystemDriverHiveContext((__int64)v46);
  if ( v47[4] )
  {
    CmpCloseSystemDriverHiveContext((__int64)v47);
  }
  if ( DirectoryHandle )
  {
    ZwClose(DirectoryHandle);
  }
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
  }
  v17 = (PVOID **)P;
  if ( P != &P )
  {
    do
    {
      v27 = *v17;
      CmpCloseSystemDriverHiveContext((__int64)v17);
      ExFreePoolWithTag(v17, 0);
      v17 = (PVOID **)v27;
    }
    while ( v27 != &P );
  }
  v18 = *(UNICODE_STRING **)&v39.Length;
  if ( *(UNICODE_STRING **)&v39.Length != &v39 )
  {
    do
    {
      v28 = *(UNICODE_STRING **)&v18->Length;
      ExFreePoolWithTag(v18, 0);
      v18 = v28;
    }
    while ( v28 != &v39 );
  }
  result = v4;
  *(_QWORD *)&KeGetCurrentThread()[1].ResourceIndex = v45;
  return result;
}
