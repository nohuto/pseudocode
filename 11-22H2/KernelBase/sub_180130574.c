/*
 * XREFs of sub_180130574 @ 0x180130574
 * Callers:
 *     MoveFileWithProgressTransactedW @ 0x18007B2A0 (MoveFileWithProgressTransactedW.c)
 * Callees:
 *     sub_18003FDAC @ 0x18003FDAC (sub_18003FDAC.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 *     sub_180130908 @ 0x180130908 (sub_180130908.c)
 *     sub_180130988 @ 0x180130988 (sub_180130988.c)
 */

NTSTATUS __fastcall sub_180130574(const void **a1, void *a2, unsigned int a3, int a4, HANDLE a5)
{
  BOOLEAN IsStateSeparationEnabled; // al
  const WCHAR *v8; // rdx
  WCHAR *v9; // rdx
  NTSTATUS result; // eax
  const void **v11; // rsi
  unsigned int v12; // r12d
  char *Heap; // rax
  char *v14; // r14
  int v15; // ebx
  char *v16; // rbx
  int v17; // r13d
  HANDLE v18; // rsi
  HANDLE TransactionHandle; // [rsp+30h] [rbp-D0h]
  HANDLE KeyHandle; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-B0h] BYREF
  int v22; // [rsp+58h] [rbp-A8h]
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-A0h] BYREF
  _UNICODE_STRING ValueName; // [rsp+70h] [rbp-90h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-80h] BYREF
  WCHAR SourceString[64]; // [rsp+B0h] [rbp-50h] BYREF

  v22 = a4;
  Handle = a2;
  IsStateSeparationEnabled = RtlIsStateSeparationEnabled();
  v8 = L"\\REGISTRY\\MACHINE\\OSDATA\\Session Manager";
  if ( !IsStateSeparationEnabled )
    v8 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Session Manager";
  RtlInitUnicodeString(&DestinationString, v8);
  if ( a3 == 1 )
  {
    v9 = L"PendingFileRenameOperations";
  }
  else
  {
    sub_18003FDAC(SourceString, 64LL, (__int64)L"PendingFileRenameOperations%d", a3);
    v9 = SourceString;
  }
  RtlInitUnicodeString(&ValueName, v9);
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 192;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( a5 )
    result = NtCreateKeyTransacted(&KeyHandle, 0xC0000000, &ObjectAttributes, 0, 0LL, 0, a5, 0LL);
  else
    result = NtCreateKey(&KeyHandle, 0xC0000000, &ObjectAttributes, 0, 0LL, 0, 0LL);
  if ( result == -1073741790 )
  {
    if ( a5 )
      result = NtCreateKeyTransacted(&KeyHandle, 0xC0000000, &ObjectAttributes, 0, 0LL, 4u, a5, 0LL);
    else
      result = NtCreateKey(&KeyHandle, 0xC0000000, &ObjectAttributes, 0, 0LL, 4u, 0LL);
  }
  if ( result >= 0 )
  {
    v11 = (const void **)Handle;
    v12 = *(unsigned __int16 *)a1 + *(unsigned __int16 *)Handle + 6;
    Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, Flags, v12);
    v14 = Heap;
    if ( Heap )
    {
      memcpy(Heap, a1[1], *(unsigned __int16 *)a1);
      v16 = &v14[*(unsigned __int16 *)a1];
      *(_WORD *)v16 = 0;
      memcpy(v16 + 2, v11[1], *(unsigned __int16 *)v11);
      *(_DWORD *)&v16[*(unsigned __int16 *)v11 + 2] = 0;
      v15 = sub_180130908(&Handle);
      if ( v15 >= 0 )
      {
        v17 = v22;
        v18 = Handle;
        NtWaitForSingleObject(Handle, 0, 0LL);
        LODWORD(TransactionHandle) = v12;
        v15 = sub_180130988(KeyHandle, &ValueName, 0, v14, (size_t)TransactionHandle, v17);
        NtReleaseMutant(v18, 0LL);
        if ( v15 == -1073741789 )
          v15 = -1073741823;
        NtClose(v18);
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
    }
    else
    {
      v15 = -1073741670;
    }
    NtClose(KeyHandle);
    return v15;
  }
  return result;
}
