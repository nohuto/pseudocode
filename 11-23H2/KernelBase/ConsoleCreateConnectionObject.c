/*
 * XREFs of ConsoleCreateConnectionObject @ 0x18006BFD4
 * Callers:
 *     ConsoleInitialize @ 0x18006BC90 (ConsoleInitialize.c)
 *     ConsoleAllocate @ 0x18006C400 (ConsoleAllocate.c)
 *     ConsoleAttachOrAllocate @ 0x1800AB5A8 (ConsoleAttachOrAllocate.c)
 * Callees:
 *     ConsoleInitializeServerData @ 0x18006C204 (ConsoleInitializeServerData.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 */

__int64 __fastcall ConsoleCreateConnectionObject(HANDLE *a1, void *a2, _BYTE *a3, const void *a4, unsigned __int16 a5)
{
  unsigned int v7; // edi
  int v8; // ebx
  ULONG EaLength; // r15d
  char *Heap; // rax
  char *EaBuffer; // rsi
  const WCHAR *v12; // rdx
  NTSTATUS v13; // ebx
  __int64 v15; // rax
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-90h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-80h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE Src[1344]; // [rsp+C0h] [rbp-40h] BYREF

  ConsoleInitializeServerData(Src);
  v7 = 0;
  if ( a3 )
  {
    v15 = -1LL;
    do
      ++v15;
    while ( a3[v15] );
    v8 = (unsigned __int8)(v15 + 1);
    EaLength = v8 + a5 + 1364;
  }
  else
  {
    LOBYTE(v8) = 0;
    EaLength = 1355;
  }
  Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, EaLength);
  EaBuffer = Heap;
  if ( !Heap )
    return 3221225626LL;
  *((_DWORD *)Heap + 1) = 87819776;
  *(_DWORD *)Heap = 0;
  strcpy(Heap + 8, "server");
  memcpy_0(Heap + 15, Src, 0x53CuLL);
  if ( a3 )
  {
    *(_DWORD *)EaBuffer = 1356;
    EaBuffer[1360] = 0;
    EaBuffer[1361] = v8 - 1;
    *((_WORD *)EaBuffer + 681) = a5;
    *((_DWORD *)EaBuffer + 339) = 0;
    memcpy_0(EaBuffer + 1364, a3, (unsigned __int8)v8);
    memcpy_0(&EaBuffer[(unsigned __int8)v8 + 1364], a4, a5);
  }
  v12 = L"\\Connect";
  if ( !a2 )
    v12 = L"\\Device\\ConDrv\\Connect";
  RtlInitUnicodeString(&DestinationString, v12);
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = a2;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v13 = NtCreateFile(a1, 0x12019Fu, &ObjectAttributes, &IoStatusBlock, 0LL, 0, 7u, 2u, 0x20u, EaBuffer, EaLength);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, EaBuffer);
  if ( v13 < 0 )
    return (unsigned int)v13;
  return v7;
}
