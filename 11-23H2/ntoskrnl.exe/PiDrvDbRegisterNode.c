/*
 * XREFs of PiDrvDbRegisterNode
 * Callers:
 *     PiDrvDbInit
 *     PiDrvDbMountNode
 *     PiDrvDbRegisterNodeCallback
 * Callees:
 *     _PnpCtxRegisterMachineNode
 *     _PnpGetObjectProperty
 *     _PnpSetObjectProperty
 *     _SysCtxRegOpenKey
 *     DrvDbRegisterDatabase
 *     DrvDbUnregisterDatabase
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PiDrvDbCreateNode
 *     PiDrvDbDestroyNode
 *     PiDrvDbDriverStoreNodesUpdated
 *     RtlDuplicateUnicodeString
 *     RtlFindUnicodeSubstring
 *     RtlFreeUnicodeString
 *     RtlInitUnicodeString
 *     RtlStringCchPrintfW
 *     ZwClose
 *     ZwCreateSymbolicLinkObject
 *     ZwOpenDirectoryObject
 */

__int64 __fastcall PiDrvDbRegisterNode(PCWSTR Source, int a2, const WCHAR *a3, const WCHAR *a4, const WCHAR *a5)
{
  const WCHAR *v6; // rsi
  wchar_t *Pool2; // r14
  char v8; // r13
  int Node; // eax
  char *v12; // rdi
  int v13; // ebx
  SIZE_T v14; // rbx
  __int64 v15; // r9
  int v16; // esi
  __int64 v17; // rcx
  __int64 v18; // rcx
  PWCHAR UnicodeSubstring; // rax
  unsigned __int16 i; // cx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // r9
  int v25; // eax
  UNICODE_STRING *v26; // [rsp+38h] [rbp-91h]
  UNICODE_STRING LinkTarget; // [rsp+68h] [rbp-61h] BYREF
  ULONG v28; // [rsp+78h] [rbp-51h] BYREF
  int v29; // [rsp+7Ch] [rbp-4Dh] BYREF
  PVOID P; // [rsp+80h] [rbp-49h] BYREF
  HANDLE Handle; // [rsp+88h] [rbp-41h] BYREF
  HANDLE DirectoryHandle; // [rsp+90h] [rbp-39h] BYREF
  HANDLE LinkHandle; // [rsp+98h] [rbp-31h] BYREF
  UNICODE_STRING DestinationString; // [rsp+A0h] [rbp-29h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B0h] [rbp-19h] BYREF
  UNICODE_STRING SearchString; // [rsp+E0h] [rbp+17h] BYREF

  P = 0LL;
  DirectoryHandle = 0LL;
  v6 = Source;
  LinkHandle = 0LL;
  Handle = 0LL;
  v29 = 0;
  v28 = 0;
  Pool2 = 0LL;
  v8 = 0;
  LinkTarget = 0LL;
  DestinationString = 0LL;
  SearchString = 0LL;
  memset(&ObjectAttributes, 0, 44);
  RtlInitUnicodeString(&DestinationString, 0LL);
  Node = PiDrvDbCreateNode(v6, a2, a4, a5, (UNICODE_STRING **)&P);
  v12 = (char *)P;
  v13 = Node;
  if ( Node >= 0 )
  {
    if ( (*((_DWORD *)P + 16) & 1) != 0 )
    {
      v16 = a2 & 8;
    }
    else
    {
      v14 = *((unsigned __int16 *)P + 16) + 32LL;
      Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v14, 'bdpP');
      if ( !Pool2 )
      {
        v13 = -1073741670;
        goto LABEL_11;
      }
      v13 = RtlStringCchPrintfW(Pool2, v14 >> 1, L"%wZ\\%ws", v12 + 32, L"DriverDatabase");
      if ( v13 < 0 )
      {
        goto LABEL_11;
      }
      v16 = a2 & 8;
      v17 = (v16 != 0 ? 2 : 0) | 1u;
      if ( (a2 & 0x40) == 0 )
      {
        v17 = (a2 & 8) != 0 ? 2 : 0;
      }
      v13 = DrvDbRegisterDatabase(v17, Source, a3, v15, Pool2, v17, v26, (wchar_t *)v12);
      if ( v13 < 0 )
      {
        goto LABEL_11;
      }
      v8 = 1;
    }
    if ( !v16 )
    {
LABEL_10:
      PiDrvDbDriverStoreNodesUpdated();
      v12 = 0LL;
LABEL_11:
      v6 = Source;
      goto LABEL_12;
    }
    v13 = PnpSetObjectProperty(
            *(__int64 *)&PiPnpRtlCtx,
            *((_QWORD *)v12 + 3),
            7u,
            *((_QWORD *)v12 + 9),
            0LL,
            (__int64)DEVPKEY_DriverDatabase_FilePath,
            18,
            *((_QWORD *)v12 + 7),
            (unsigned int)*((unsigned __int16 *)v12 + 24) + 2,
            0);
    if ( v13 < 0 )
    {
      goto LABEL_11;
    }
    LinkTarget.Buffer = (wchar_t *)*((_QWORD *)v12 + 7);
    RtlInitUnicodeString(&SearchString, L"\\System32\\config\\");
    UnicodeSubstring = RtlFindUnicodeSubstring((PCUNICODE_STRING)v12 + 3, &SearchString, 1u);
    if ( UnicodeSubstring )
    {
      i = 2 * ((__int64)(unsigned int)((_DWORD)UnicodeSubstring - *((_DWORD *)v12 + 14)) >> 1);
    }
    else
    {
      LinkTarget.Length = *((_WORD *)v12 + 24);
      for ( i = LinkTarget.Length; i > 2u; LinkTarget.Length = i )
      {
        if ( LinkTarget.Buffer[((unsigned __int64)i >> 1) - 1] == 92 )
        {
          break;
        }
        i -= 2;
      }
      if ( i <= 2u || LinkTarget.Buffer[((unsigned __int64)i >> 1) - 1] != 92 )
      {
LABEL_34:
        LinkTarget.MaximumLength = i;
        if ( (a2 & 0x10) != 0 )
        {
          RtlInitUnicodeString(&SearchString, L"\\DriverStore\\Nodes");
          ObjectAttributes.RootDirectory = 0LL;
          ObjectAttributes.ObjectName = &SearchString;
          ObjectAttributes.SecurityDescriptor = (PVOID)SePublicDefaultUnrestrictedSd;
          ObjectAttributes.Length = 48;
          ObjectAttributes.Attributes = OBJ_PERMANENT|OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
          ObjectAttributes.SecurityQualityOfService = 0LL;
          v13 = ZwOpenDirectoryObject(&DirectoryHandle, 0xF000Fu, &ObjectAttributes);
          if ( v13 < 0 )
          {
            goto LABEL_11;
          }
          ObjectAttributes.RootDirectory = DirectoryHandle;
          ObjectAttributes.Length = 48;
          ObjectAttributes.ObjectName = (PUNICODE_STRING)(v12 + 16);
          ObjectAttributes.SecurityDescriptor = (PVOID)SePublicDefaultUnrestrictedSd;
          ObjectAttributes.Attributes = OBJ_PERMANENT|OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
          ObjectAttributes.SecurityQualityOfService = 0LL;
          v13 = ZwCreateSymbolicLinkObject(&LinkHandle, 0xF0001u, &ObjectAttributes, &LinkTarget);
          if ( v13 < 0 )
          {
            goto LABEL_11;
          }
        }
        if ( (unsigned int)PnpGetObjectProperty(
                             *(__int64 *)&PiPnpRtlCtx,
                             *((_QWORD *)v12 + 3),
                             7LL,
                             *((_QWORD *)v12 + 9),
                             0LL,
                             (__int64)DEVPKEY_DriverDatabase_SystemPath,
                             &v29,
                             0LL,
                             0,
                             &v28,
                             0) == -1073741275 )
        {
          v13 = RtlDuplicateUnicodeString(1u, &LinkTarget, &DestinationString);
          if ( v13 < 0 )
          {
            goto LABEL_11;
          }
          v13 = PnpSetObjectProperty(
                  *(__int64 *)&PiPnpRtlCtx,
                  *((_QWORD *)v12 + 3),
                  7u,
                  *((_QWORD *)v12 + 9),
                  0LL,
                  (__int64)DEVPKEY_DriverDatabase_SystemPath,
                  18,
                  (__int64)DestinationString.Buffer,
                  (unsigned int)DestinationString.Length + 2,
                  0);
          if ( v13 < 0 )
          {
            goto LABEL_11;
          }
        }
        v22 = 0LL;
        if ( *(_QWORD *)&PiPnpRtlCtx )
        {
          v22 = *(_QWORD *)(*(_QWORD *)&PiPnpRtlCtx + 224LL);
        }
        v13 = SysCtxRegOpenKey(v22, 2147483650LL, *((const WCHAR **)v12 + 3), 0, 0x2000000u, &Handle);
        if ( v13 < 0 )
        {
          goto LABEL_11;
        }
        v25 = PnpCtxRegisterMachineNode(v23, *((const WCHAR **)v12 + 3), 3, v24, (__int64)Handle);
        v13 = v25;
        if ( v25 == 0x40000000 )
        {
          v13 = 0;
        }
        else if ( v25 < 0 )
        {
          goto LABEL_11;
        }
        goto LABEL_10;
      }
      i -= 2;
    }
    LinkTarget.Length = i;
    goto LABEL_34;
  }
LABEL_12:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( LinkHandle )
  {
    ZwClose(LinkHandle);
  }
  if ( DirectoryHandle )
  {
    ZwClose(DirectoryHandle);
  }
  RtlFreeUnicodeString(&DestinationString);
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  if ( v12 )
  {
    if ( v8 )
    {
      DrvDbUnregisterDatabase(v18, v6);
    }
    PiDrvDbDestroyNode(v12);
  }
  return (unsigned int)v13;
}
