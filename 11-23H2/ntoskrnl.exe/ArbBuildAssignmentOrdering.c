/*
 * XREFs of ArbBuildAssignmentOrdering
 * Callers:
 *     ArbInitializeArbiterInstance
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ArbAddOrdering
 *     ArbFreeOrderingList
 *     ArbInitializeOrderingList
 *     ArbpGetRegistryValue
 *     ArbPruneOrdering
 *     ExFreePoolWithTag
 *     KeLeaveCriticalRegionThread
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     ZwClose
 *     ZwCreateKey
 *     ZwOpenKey
 */

__int64 __fastcall ArbBuildAssignmentOrdering(
        __int64 a1,
        const WCHAR *a2,
        const WCHAR *a3,
        __int64 (__fastcall *a4)(__int128 *, char *))
{
  unsigned int v4; // ebx
  struct _KTHREAD *CurrentThread; // rax
  int v9; // edi
  int RegistryValue; // eax
  _DWORD *v11; // rsi
  char *v12; // r13
  char *i; // r14
  int v14; // eax
  int v15; // eax
  const WCHAR *v16; // rdx
  unsigned __int64 v17; // rax
  char *v18; // r13
  char *j; // r14
  int v20; // eax
  const WCHAR *v22; // rdx
  unsigned __int64 v23; // rax
  void *v24; // rcx
  void *v25; // rcx
  PVOID P; // [rsp+40h] [rbp-89h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-81h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp-79h] BYREF
  __int128 v29; // [rsp+58h] [rbp-71h] BYREF
  unsigned __int64 v30; // [rsp+68h] [rbp-61h] BYREF
  unsigned __int64 v31; // [rsp+70h] [rbp-59h] BYREF
  __int64 v32; // [rsp+78h] [rbp-51h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-49h] BYREF
  const WCHAR *v34; // [rsp+B0h] [rbp-19h]
  __int128 v35; // [rsp+B8h] [rbp-11h] BYREF
  __int128 v36; // [rsp+C8h] [rbp-1h]

  v4 = 0;
  v34 = a3;
  KeyHandle = 0LL;
  Handle = 0LL;
  v29 = 0LL;
  v32 = 0LL;
  v31 = 0LL;
  v30 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  v35 = 0LL;
  P = 0LL;
  v36 = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  KeWaitForSingleObject(*(PVOID *)(a1 + 8), Executive, 0, 0, 0LL);
  ArbFreeOrderingList(a1 + 56);
  ArbFreeOrderingList(a1 + 72);
  v9 = ArbInitializeOrderingList(a1 + 56);
  if ( v9 < 0 )
  {
    goto LABEL_49;
  }
  v9 = ArbInitializeOrderingList(a1 + 72);
  if ( v9 < 0 )
  {
    goto LABEL_49;
  }
  LODWORD(v29) = 7733366;
  *((_QWORD *)&v29 + 1) = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Arbiters";
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&v29;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v9 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( v9 < 0 )
  {
    goto LABEL_49;
  }
  LODWORD(v29) = 1966110;
  *((_QWORD *)&v29 + 1) = L"AllocationOrder";
  ObjectAttributes.RootDirectory = KeyHandle;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&v29;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v9 = ZwOpenKey(&Handle, KEY_READ, &ObjectAttributes);
  if ( v9 < 0 )
  {
LABEL_49:
    v11 = P;
    goto LABEL_50;
  }
  RegistryValue = ArbpGetRegistryValue(Handle, a2, &P);
  v11 = P;
  v9 = RegistryValue;
  if ( RegistryValue < 0 || !P )
  {
    goto LABEL_50;
  }
  if ( *((_DWORD *)P + 1) == 1 )
  {
    v22 = (const WCHAR *)((char *)P + *((unsigned int *)P + 2));
    v23 = (unsigned __int64)*((unsigned int *)P + 3) >> 1;
    P = 0LL;
    if ( v22[v23 - 1] )
    {
      goto LABEL_44;
    }
    v9 = ArbpGetRegistryValue(Handle, v22, &P);
    if ( v9 < 0 )
    {
      goto LABEL_50;
    }
    ExFreePoolWithTag(v11, 0);
    v11 = P;
  }
  ZwClose(Handle);
  Handle = 0LL;
  if ( v11[1] != 10 )
  {
    goto LABEL_44;
  }
  v12 = (char *)v11 + (unsigned int)v11[2] + 32;
  for ( i = v12 + 8; i < &v12[32 * *((unsigned int *)v12 + 1) + 8]; i += 32 )
  {
    if ( a4 )
    {
      v9 = a4(&v35, i);
      if ( v9 < 0 )
      {
        goto LABEL_50;
      }
    }
    else
    {
      v35 = *(_OWORD *)i;
      v36 = *((_OWORD *)i + 1);
    }
    v14 = *(_DWORD *)(a1 + 32);
    if ( BYTE1(v35) == v14 || BYTE1(v35) == 7 && v14 == 3 )
    {
      v9 = (*(__int64 (__fastcall **)(__int128 *, unsigned __int64 *, unsigned __int64 *, __int64 *, __int64 *))(a1 + 120))(
             &v35,
             &v31,
             &v30,
             &v32,
             &v32);
      if ( v9 < 0 )
      {
        goto LABEL_50;
      }
      v9 = ArbAddOrdering((unsigned __int16 *)(a1 + 56), v31, v30);
      if ( v9 < 0 )
      {
        goto LABEL_50;
      }
    }
  }
  ExFreePoolWithTag(v11, 0);
  *((_QWORD *)&v29 + 1) = L"ReservedResources";
  ObjectAttributes.RootDirectory = KeyHandle;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&v29;
  P = 0LL;
  v11 = 0LL;
  LODWORD(v29) = 2228258;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v9 = ZwCreateKey(&Handle, KEY_READ, &ObjectAttributes, 0, 0LL, 0, 0LL);
  if ( v9 < 0 || (v15 = ArbpGetRegistryValue(Handle, v34, &P), v11 = P, v9 = v15, v15 < 0) )
  {
LABEL_50:
    if ( KeyHandle )
    {
      ZwClose(KeyHandle);
    }
    if ( Handle )
    {
      ZwClose(Handle);
    }
    if ( v11 )
    {
      ExFreePoolWithTag(v11, 0);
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
      *(_DWORD *)(a1 + 72) = 0;
    }
    v4 = v9;
    goto LABEL_40;
  }
  if ( *((_DWORD *)P + 1) != 1 )
  {
    goto LABEL_21;
  }
  v16 = (const WCHAR *)((char *)P + *((unsigned int *)P + 2));
  v17 = (unsigned __int64)*((unsigned int *)P + 3) >> 1;
  P = 0LL;
  if ( v16[v17 - 1] )
  {
LABEL_44:
    v9 = -1073741811;
    goto LABEL_50;
  }
  v9 = ArbpGetRegistryValue(Handle, v16, &P);
  if ( v9 < 0 )
  {
    goto LABEL_50;
  }
  ExFreePoolWithTag(v11, 0);
  v11 = P;
LABEL_21:
  ZwClose(Handle);
  Handle = 0LL;
  v18 = (char *)v11 + (unsigned int)v11[2] + 32;
  for ( j = v18 + 8; j < &v18[32 * *((unsigned int *)v18 + 1) + 8]; j += 32 )
  {
    if ( a4 )
    {
      v9 = a4(&v35, j);
      if ( v9 < 0 )
      {
        goto LABEL_50;
      }
    }
    else
    {
      v35 = *(_OWORD *)j;
      v36 = *((_OWORD *)j + 1);
    }
    v20 = *(_DWORD *)(a1 + 32);
    if ( BYTE1(v35) == v20 || BYTE1(v35) == 7 && v20 == 3 )
    {
      v9 = (*(__int64 (__fastcall **)(__int128 *, unsigned __int64 *, unsigned __int64 *, __int64 *, __int64 *))(a1 + 120))(
             &v35,
             &v31,
             &v30,
             &v32,
             &v32);
      if ( v9 < 0 )
      {
        goto LABEL_50;
      }
      v9 = ArbAddOrdering((unsigned __int16 *)(a1 + 72), v31, v30);
      if ( v9 < 0 )
      {
        goto LABEL_50;
      }
      v9 = ArbPruneOrdering((unsigned __int16 *)(a1 + 56), v31, v30);
      if ( v9 < 0 )
      {
        goto LABEL_50;
      }
    }
  }
  ExFreePoolWithTag(v11, 0);
  ZwClose(KeyHandle);
  KeyHandle = 0LL;
LABEL_40:
  KeSetEvent(*(PRKEVENT *)(a1 + 8), 0, 0);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return v4;
}
