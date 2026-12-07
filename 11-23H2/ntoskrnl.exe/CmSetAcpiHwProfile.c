/*
 * XREFs of CmSetAcpiHwProfile
 * Callers:
 *     CmpCreateHardwareProfiles
 *     IopExecuteHardwareProfileChange
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     CmpAddAcpiAliasEntry
 *     CmpCloneHwProfile
 *     CmpFilterAcpiDockingState
 *     CmpGetAcpiProfileInformation
 *     CmpMoveBiosAliasTable
 *     CmpOpenDevicesControlSet
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlInitUnicodeString
 *     RtlUnicodeStringPrintf
 *     swprintf_s
 *     ZwClose
 *     ZwCreateKey
 *     ZwOpenKey
 *     ZwQueryValueKey
 *     ZwSetValueKey
 */

__int64 __fastcall CmSetAcpiHwProfile(
        unsigned __int16 *a1,
        __int64 (__fastcall *a2)(PVOID, unsigned int *, _QWORD),
        __int64 a3,
        HANDLE *a4,
        _BYTE *a5)
{
  PVOID Pool2; // rdi
  int AcpiProfileInformation; // ebx
  HANDLE v9; // r12
  int v10; // ebx
  unsigned int v11; // esi
  int v12; // eax
  __int64 v13; // rcx
  int v14; // r14d
  int v15; // edx
  _DWORD *v16; // rcx
  unsigned int v17; // edx
  __int64 v18; // rax
  __int64 v19; // rax
  _DWORD *v20; // rcx
  unsigned int v21; // edx
  __int64 v22; // rax
  __int64 v23; // rax
  HANDLE v25; // rcx
  int v26; // eax
  ULONG Length; // [rsp+20h] [rbp-E0h]
  PULONG ResultLength; // [rsp+28h] [rbp-D8h]
  PULONG ResultLengtha; // [rsp+28h] [rbp-D8h]
  PULONG Disposition; // [rsp+30h] [rbp-D0h]
  int v31; // [rsp+38h] [rbp-C8h]
  int v32; // [rsp+40h] [rbp-C0h] BYREF
  int Data; // [rsp+44h] [rbp-BCh] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-B8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE KeyHandle; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE v37; // [rsp+68h] [rbp-98h] BYREF
  ULONG v38; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v39; // [rsp+74h] [rbp-8Ch] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-88h] BYREF
  PVOID P; // [rsp+A8h] [rbp-58h] BYREF
  ULONG v42; // [rsp+B0h] [rbp-50h] BYREF
  HANDLE v43; // [rsp+B8h] [rbp-48h] BYREF
  PVOID v44; // [rsp+C0h] [rbp-40h] BYREF
  HANDLE v45; // [rsp+C8h] [rbp-38h] BYREF
  HANDLE v46; // [rsp+D0h] [rbp-30h] BYREF
  HANDLE *v47; // [rsp+D8h] [rbp-28h]
  UNICODE_STRING v48; // [rsp+E0h] [rbp-20h] BYREF
  int KeyValueInformation; // [rsp+F0h] [rbp-10h] BYREF
  int v50; // [rsp+F4h] [rbp-Ch]
  unsigned int v51; // [rsp+F8h] [rbp-8h]
  SIZE_T NumberOfBytes; // [rsp+FCh] [rbp-4h]
  wchar_t Dst[128]; // [rsp+1F0h] [rbp+F0h] BYREF

  v46 = 0LL;
  KeyHandle = 0LL;
  v37 = 0LL;
  Handle = 0LL;
  v45 = 0LL;
  v43 = 0LL;
  Pool2 = 0LL;
  v38 = 0;
  Data = 0;
  v39 = 0;
  v32 = 0;
  v42 = 0;
  v44 = 0LL;
  P = 0LL;
  *a5 = 0;
  v47 = a4;
  v48 = 0LL;
  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, 44);
  AcpiProfileInformation = CmpOpenDevicesControlSet((__int64)a1, &v46, &v48);
  if ( AcpiProfileInformation >= 0 )
  {
    v9 = v46;
    ObjectAttributes.RootDirectory = v46;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)L"$&";
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    ObjectAttributes.Length = 48;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    AcpiProfileInformation = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
    if ( AcpiProfileInformation < 0 )
    {
      KeyHandle = 0LL;
      goto LABEL_68;
    }
    AcpiProfileInformation = CmpGetAcpiProfileInformation(
                               KeyHandle,
                               (__int64 *)&P,
                               (__int64 *)&v44,
                               (__int64)Dst,
                               (unsigned __int16 *)&KeyValueInformation);
    if ( AcpiProfileInformation < 0 )
    {
      goto LABEL_68;
    }
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)L"24";
    ObjectAttributes.RootDirectory = v9;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    AcpiProfileInformation = ZwOpenKey(&v37, KEY_READ, &ObjectAttributes);
    if ( AcpiProfileInformation < 0 )
    {
      v37 = 0LL;
      goto LABEL_68;
    }
    RtlInitUnicodeString(&DestinationString, L"CurrentDockInfo");
    ObjectAttributes.RootDirectory = KeyHandle;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    AcpiProfileInformation = ZwOpenKey(&Handle, KEY_READ, &ObjectAttributes);
    if ( AcpiProfileInformation < 0 )
    {
      Handle = 0LL;
      goto LABEL_68;
    }
    RtlInitUnicodeString(&DestinationString, L"DockingState");
    if ( ZwQueryValueKey(Handle, &DestinationString, KeyValueFullInformation, &KeyValueInformation, 0x100u, &v38) < 0
      || v50 != 4 )
    {
      goto LABEL_67;
    }
    v10 = *(int *)((char *)&KeyValueInformation + v51);
    RtlInitUnicodeString(&DestinationString, L"AcpiSerialNumber");
    if ( ZwQueryValueKey(Handle, &DestinationString, KeyValueFullInformation, &KeyValueInformation, 0x100u, &v38) >= 0
      && v50 == 3 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, '  MC');
      if ( !Pool2 )
      {
        AcpiProfileInformation = -1073741670;
        goto LABEL_68;
      }
      memmove(Pool2, (char *)&KeyValueInformation + v51, (unsigned int)NumberOfBytes);
    }
    RtlInitUnicodeString(&DestinationString, L"CurrentConfig");
    if ( ZwQueryValueKey(KeyHandle, &DestinationString, KeyValueFullInformation, &KeyValueInformation, 0x100u, &v38) < 0
      || v50 != 4 )
    {
LABEL_67:
      AcpiProfileInformation = -1073741492;
      goto LABEL_68;
    }
    v11 = *(int *)((char *)&KeyValueInformation + v51);
    AcpiProfileInformation = CmpFilterAcpiDockingState(a1, v10, (__int64)Pool2, v11, (__int64)P, (__int64)v44);
    if ( AcpiProfileInformation < 0 )
    {
      goto LABEL_68;
    }
    v12 = a2(P, &v39, 0LL);
    AcpiProfileInformation = v12;
    if ( v39 != -1 )
    {
      if ( v12 < 0 )
      {
        goto LABEL_68;
      }
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)L"\"$";
      ObjectAttributes.RootDirectory = v9;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      AcpiProfileInformation = ZwOpenKey(&v43, KEY_READ, &ObjectAttributes);
      if ( AcpiProfileInformation < 0 )
      {
        v43 = 0LL;
        goto LABEL_68;
      }
      v13 = 32LL * v39;
      v14 = *(_DWORD *)((char *)P + v13 + 32);
      v15 = *(_DWORD *)((char *)P + v13 + 28);
      v32 = v15;
      if ( (v14 & 8) != 0 )
      {
        AcpiProfileInformation = CmpMoveBiosAliasTable(
                                   KeyHandle,
                                   Handle,
                                   v11,
                                   v15,
                                   Dst,
                                   (__int64)ResultLength,
                                   (unsigned __int16 *)&KeyValueInformation);
        if ( AcpiProfileInformation < 0 )
        {
          goto LABEL_68;
        }
        v15 = v32;
      }
      if ( (v14 & 4) != 0 || v15 != v11 )
      {
        v25 = Handle;
        *a5 = 1;
        ZwClose(v25);
        Handle = 0LL;
        if ( (v14 & 4) != 0 )
        {
          v26 = CmpCloneHwProfile(KeyHandle, v43, v37, v32, *a1, &v37, (unsigned int *)&v32);
        }
        else
        {
          ZwClose(v37);
          swprintf_s(Dst, 0x80uLL, L"%04d", (unsigned int)v32);
          RtlInitUnicodeString(&DestinationString, Dst);
          ObjectAttributes.RootDirectory = v43;
          ObjectAttributes.Length = 48;
          ObjectAttributes.ObjectName = &DestinationString;
          ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          v26 = ZwOpenKey(&v37, KEY_READ, &ObjectAttributes);
        }
        AcpiProfileInformation = v26;
        if ( v26 < 0 )
        {
          v37 = 0LL;
          goto LABEL_68;
        }
        RtlInitUnicodeString(&DestinationString, L"CurrentDockInfo");
        ObjectAttributes.RootDirectory = KeyHandle;
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        AcpiProfileInformation = ZwCreateKey(&Handle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 1u, &v42);
        if ( AcpiProfileInformation < 0 )
        {
          Handle = 0LL;
          goto LABEL_68;
        }
        RtlInitUnicodeString(&DestinationString, L"CurrentConfig");
        if ( ZwSetValueKey(KeyHandle, &DestinationString, 0, 4u, &v32, 4u) < 0 )
        {
          goto LABEL_67;
        }
      }
      Data = *a1;
      RtlInitUnicodeString(&DestinationString, L"DockingState");
      ZwSetValueKey(Handle, &DestinationString, 0, 4u, &Data, 4u);
      RtlInitUnicodeString(&DestinationString, L"AcpiSerialNumber");
      AcpiProfileInformation = ZwSetValueKey(Handle, &DestinationString, 0, 3u, a1 + 2, a1[1]);
      if ( (v14 & 2) == 0 )
      {
        AcpiProfileInformation = CmpAddAcpiAliasEntry(
                                   KeyHandle,
                                   a1,
                                   v32,
                                   Dst,
                                   Length,
                                   ResultLengtha,
                                   (__int64)Disposition,
                                   v31);
      }
      if ( v32 != v11 )
      {
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = (PUNICODE_STRING)L"24";
        ObjectAttributes.RootDirectory = v9;
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_OPENLINK|OBJ_KERNEL_HANDLE;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        ZwCreateKey(&v45, KEY_CREATE_LINK, &ObjectAttributes, 0, 0LL, 8u, &v42);
        *(_QWORD *)&DestinationString.Length = 0x1000000LL;
        DestinationString.Buffer = Dst;
        RtlUnicodeStringPrintf(
          &DestinationString,
          L"\\Registry\\Machine\\%wZ\\CurrentControlSet\\Hardware Profiles\\%04d",
          &v48,
          (unsigned int)v32);
        AcpiProfileInformation = ZwSetValueKey(
                                   v45,
                                   &CmSymbolicLinkValueName,
                                   0,
                                   6u,
                                   DestinationString.Buffer,
                                   DestinationString.Length);
      }
    }
    if ( AcpiProfileInformation >= 0 )
    {
      *v47 = v37;
      goto LABEL_24;
    }
  }
LABEL_68:
  if ( v37 )
  {
    ZwClose(v37);
  }
LABEL_24:
  if ( v45 )
  {
    ZwClose(v45);
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v43 )
  {
    ZwClose(v43);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  v16 = P;
  if ( P )
  {
    v17 = 0;
    Data = 0;
    if ( *((_DWORD *)P + 1) )
    {
      v18 = 0LL;
      do
      {
        v19 = 8 * v18;
        if ( *(_QWORD *)&v16[v19 + 4] )
        {
          ExFreePoolWithTag(*(PVOID *)&v16[v19 + 4], 0);
          v17 = Data;
          v16 = P;
        }
        Data = ++v17;
        v18 = v17;
      }
      while ( v17 < v16[1] );
    }
    ExFreePoolWithTag(v16, 0);
  }
  v20 = v44;
  if ( v44 )
  {
    v21 = 0;
    Data = 0;
    if ( *((_DWORD *)v44 + 1) )
    {
      v22 = 0LL;
      do
      {
        v23 = 3 * (v22 + 1);
        if ( *(_QWORD *)&v20[2 * v23] )
        {
          ExFreePoolWithTag(*(PVOID *)&v20[2 * v23], 0);
          v21 = Data;
          v20 = v44;
        }
        Data = ++v21;
        v22 = v21;
      }
      while ( v21 < v20[1] );
    }
    ExFreePoolWithTag(v20, 0);
  }
  return (unsigned int)AcpiProfileInformation;
}
