/*
 * XREFs of ArbBuildAssignmentOrdering
 * Callers:
 *     ArbInitializeArbiterInstance
 *     PciApplyBrokenVideoHack
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     ArbAddOrdering
 *     ArbFreeOrderingList
 *     ArbInitializeOrderingList
 *     ArbpGetRegistryValue
 *     ArbPruneOrdering
 *     ZwClose_0
 *     ZwCreateKey_0
 *     ZwOpenKey_0
 */

__int64 __fastcall ArbBuildAssignmentOrdering(__int64 a1, __int64 a2, const WCHAR *a3)
{
  _DWORD *v3; // r14
  int v6; // edi
  int RegistryValue; // eax
  char *v8; // rsi
  char *v9; // rbx
  int v10; // ecx
  int v11; // eax
  int v12; // eax
  const WCHAR *v13; // rdx
  unsigned __int64 v14; // rax
  char *v15; // rsi
  char *v16; // rbx
  _WORD *v17; // r13
  int v18; // ecx
  int v19; // eax
  _KEVENT *v20; // rcx
  const WCHAR *v22; // rdx
  unsigned __int64 v23; // rax
  void *v24; // rcx
  void *v25; // rcx
  PVOID P; // [rsp+40h] [rbp-79h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-71h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp-69h] BYREF
  __int128 v29; // [rsp+58h] [rbp-61h] BYREF
  unsigned __int64 v30; // [rsp+68h] [rbp-51h] BYREF
  unsigned __int64 v31; // [rsp+70h] [rbp-49h] BYREF
  __int64 v32; // [rsp+78h] [rbp-41h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-39h] BYREF
  __int128 v34; // [rsp+B0h] [rbp-9h] BYREF
  __int128 v35; // [rsp+C0h] [rbp+7h]

  KeyHandle = 0LL;
  Handle = 0LL;
  v3 = 0LL;
  v29 = 0LL;
  P = 0LL;
  v32 = 0LL;
  v31 = 0LL;
  v30 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  v34 = 0LL;
  v35 = 0LL;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(*(PVOID *)(a1 + 8), Executive, 0, 0, 0LL);
  ArbFreeOrderingList(a1 + 56);
  ArbFreeOrderingList(a1 + 72);
  v6 = ArbInitializeOrderingList(a1 + 56);
  if ( v6 < 0 )
  {
    goto LABEL_41;
  }
  v6 = ArbInitializeOrderingList(a1 + 72);
  if ( v6 < 0 )
  {
    goto LABEL_41;
  }
  LODWORD(v29) = 7733366;
  *((_QWORD *)&v29 + 1) = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Arbiters";
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&v29;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v6 = ZwOpenKey_0(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( v6 < 0 )
  {
    goto LABEL_41;
  }
  LODWORD(v29) = 1966110;
  *((_QWORD *)&v29 + 1) = L"AllocationOrder";
  ObjectAttributes.RootDirectory = KeyHandle;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&v29;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v6 = ZwOpenKey_0(&Handle, KEY_READ, &ObjectAttributes);
  if ( v6 < 0 )
  {
    goto LABEL_41;
  }
  RegistryValue = ArbpGetRegistryValue(Handle, L"Pci", &P);
  v3 = P;
  v6 = RegistryValue;
  if ( RegistryValue < 0 || !P )
  {
    goto LABEL_41;
  }
  if ( *((_DWORD *)P + 1) == 1 )
  {
    v22 = (const WCHAR *)((char *)P + *((unsigned int *)P + 2));
    v23 = (unsigned __int64)*((unsigned int *)P + 3) >> 1;
    P = 0LL;
    if ( v22[v23 - 1] )
    {
      goto LABEL_40;
    }
    v6 = ArbpGetRegistryValue(Handle, v22, &P);
    if ( v6 < 0 )
    {
      goto LABEL_41;
    }
    ExFreePoolWithTag(v3, 0);
    v3 = P;
  }
  ZwClose_0(Handle);
  Handle = 0LL;
  if ( v3[1] != 10 )
  {
LABEL_40:
    v6 = -1073741811;
    goto LABEL_41;
  }
  v8 = (char *)v3 + (unsigned int)v3[2] + 32;
  v9 = v8 + 8;
  if ( v8 + 8 < &v8[32 * *((unsigned int *)v8 + 1) + 8] )
  {
    while ( 1 )
    {
      v10 = (unsigned __int8)BYTE1(*(_OWORD *)v9);
      v11 = *(_DWORD *)(a1 + 32);
      v34 = *(_OWORD *)v9;
      v35 = *((_OWORD *)v9 + 1);
      if ( v10 == v11 || (_BYTE)v10 == 7 && v11 == 3 )
      {
        v6 = (*(__int64 (__fastcall **)(__int128 *, unsigned __int64 *, unsigned __int64 *, __int64 *, __int64 *))(a1 + 120))(
               &v34,
               &v31,
               &v30,
               &v32,
               &v32);
        if ( v6 < 0 )
        {
          break;
        }
        v6 = ArbAddOrdering((unsigned __int16 *)(a1 + 56), v31, v30);
        if ( v6 < 0 )
        {
          break;
        }
      }
      v9 += 32;
      if ( v9 >= &v8[32 * *((unsigned int *)v8 + 1) + 8] )
      {
        goto LABEL_13;
      }
    }
    v17 = (_WORD *)(a1 + 72);
    goto LABEL_42;
  }
LABEL_13:
  ExFreePoolWithTag(v3, 0);
  LODWORD(v29) = 2228258;
  *((_QWORD *)&v29 + 1) = L"ReservedResources";
  ObjectAttributes.RootDirectory = KeyHandle;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&v29;
  P = 0LL;
  v3 = 0LL;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v6 = ZwCreateKey_0(&Handle, KEY_READ, &ObjectAttributes, 0, 0LL, 0, 0LL);
  if ( v6 < 0 )
  {
    goto LABEL_41;
  }
  v12 = ArbpGetRegistryValue(Handle, a3, &P);
  v3 = P;
  v6 = v12;
  if ( v12 < 0 )
  {
    goto LABEL_41;
  }
  if ( *((_DWORD *)P + 1) == 1 )
  {
    v13 = (const WCHAR *)((char *)P + *((unsigned int *)P + 2));
    v14 = (unsigned __int64)*((unsigned int *)P + 3) >> 1;
    P = 0LL;
    if ( !v13[v14 - 1] )
    {
      v6 = ArbpGetRegistryValue(Handle, v13, &P);
      if ( v6 >= 0 )
      {
        ExFreePoolWithTag(v3, 0);
        v3 = P;
        goto LABEL_19;
      }
LABEL_41:
      v17 = (_WORD *)(a1 + 72);
      goto LABEL_42;
    }
    goto LABEL_40;
  }
LABEL_19:
  ZwClose_0(Handle);
  Handle = 0LL;
  v15 = (char *)v3 + (unsigned int)v3[2] + 32;
  v16 = v15 + 8;
  if ( v15 + 8 >= &v15[32 * *((unsigned int *)v15 + 1) + 8] )
  {
LABEL_24:
    ExFreePoolWithTag(v3, 0);
    ZwClose_0(KeyHandle);
    v20 = *(_KEVENT **)(a1 + 8);
    KeyHandle = 0LL;
    KeSetEvent(v20, 0, 0);
    KeLeaveCriticalRegion();
    return 0LL;
  }
  v17 = (_WORD *)(a1 + 72);
  while ( 1 )
  {
    v18 = (unsigned __int8)BYTE1(*(_OWORD *)v16);
    v19 = *(_DWORD *)(a1 + 32);
    v34 = *(_OWORD *)v16;
    v35 = *((_OWORD *)v16 + 1);
    if ( v18 == v19 || (_BYTE)v18 == 7 && v19 == 3 )
    {
      v6 = (*(__int64 (__fastcall **)(__int128 *, unsigned __int64 *, unsigned __int64 *, __int64 *, __int64 *))(a1 + 120))(
             &v34,
             &v31,
             &v30,
             &v32,
             &v32);
      if ( v6 < 0 )
      {
        break;
      }
      v6 = ArbAddOrdering((unsigned __int16 *)(a1 + 72), v31, v30);
      if ( v6 < 0 )
      {
        break;
      }
      v6 = ArbPruneOrdering((unsigned __int16 *)(a1 + 56), v31, v30);
      if ( v6 < 0 )
      {
        break;
      }
    }
    v16 += 32;
    if ( v16 >= &v15[32 * *((unsigned int *)v15 + 1) + 8] )
    {
      goto LABEL_24;
    }
  }
LABEL_42:
  if ( KeyHandle )
  {
    ZwClose_0(KeyHandle);
  }
  if ( Handle )
  {
    ZwClose_0(Handle);
  }
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
  }
  v24 = *(void **)(a1 + 64);
  if ( v24 )
  {
    ExFreePoolWithTag(v24, 0);
    *(_DWORD *)(a1 + 56) = 0;
  }
  v25 = *(void **)(a1 + 80);
  if ( v25 )
  {
    ExFreePoolWithTag(v25, 0);
    *v17 = 0;
    *(_WORD *)(a1 + 74) = 0;
  }
  KeSetEvent(*(PRKEVENT *)(a1 + 8), 0, 0);
  KeLeaveCriticalRegion();
  return (unsigned int)v6;
}
