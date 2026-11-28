/*
 * XREFs of BasepMoveFileDelayed @ 0x180128E64
 * Callers:
 *     MoveFileWithProgressTransactedW @ 0x18007B190 (MoveFileWithProgressTransactedW.c)
 * Callees:
 *     RtlStringCchPrintfW @ 0x18003FDAC (RtlStringCchPrintfW.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 *     BasepOpenPendingRenameMutex @ 0x1801291F8 (BasepOpenPendingRenameMutex.c)
 *     BasepRegistryAppendString @ 0x180129278 (BasepRegistryAppendString.c)
 */

NTSTATUS __fastcall BasepMoveFileDelayed(const void **a1, void *a2, unsigned int a3, int a4, HANDLE a5)
{
  BOOLEAN IsStateSeparationEnabled; // al
  const WCHAR *v8; // rdx
  WCHAR *v9; // rdx
  NTSTATUS result; // eax
  const void **v11; // rsi
  unsigned int v12; // r12d
  char *Heap; // rax
  char *v14; // r14
  int appended; // ebx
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
    RtlStringCchPrintfW(SourceString, 64LL, (__int64)L"PendingFileRenameOperations%d", a3);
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
    Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v12);
    v14 = Heap;
    if ( Heap )
    {
      memcpy_0(Heap, a1[1], *(unsigned __int16 *)a1);
      v16 = &v14[*(unsigned __int16 *)a1];
      *(_WORD *)v16 = 0;
      memcpy_0(v16 + 2, v11[1], *(unsigned __int16 *)v11);
      *(_DWORD *)&v16[*(unsigned __int16 *)v11 + 2] = 0;
      appended = BasepOpenPendingRenameMutex(&Handle);
      if ( appended >= 0 )
      {
        v17 = v22;
        v18 = Handle;
        NtWaitForSingleObject(Handle, 0, 0LL);
        LODWORD(TransactionHandle) = v12;
        appended = BasepRegistryAppendString(KeyHandle, &ValueName, 0, v14, (size_t)TransactionHandle, v17);
        NtReleaseMutant(v18, 0LL);
        if ( appended == -1073741789 )
          appended = -1073741823;
        NtClose(v18);
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
    }
    else
    {
      appended = -1073741670;
    }
    NtClose(KeyHandle);
    return appended;
  }
  return result;
}
