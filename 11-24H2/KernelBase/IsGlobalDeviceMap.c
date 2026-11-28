/*
 * XREFs of IsGlobalDeviceMap @ 0x180102510
 * Callers:
 *     QueryDosDeviceW @ 0x18001A050 (QueryDosDeviceW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsGlobalDeviceMap(HANDLE Handle, BOOLEAN *a2)
{
  UNICODE_STRING *Heap; // rbx
  NTSTATUS Object; // ecx
  UNICODE_STRING *P; // [rsp+30h] [rbp-48h]
  __int128 ObjectInformation; // [rsp+38h] [rbp-40h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-30h] BYREF
  SIZE_T Size; // [rsp+88h] [rbp+10h] BYREF
  unsigned int v11; // [rsp+90h] [rbp+18h]

  ObjectInformation = 0LL;
  DestinationString = 0LL;
  Heap = 0LL;
  P = 0LL;
  LODWORD(Size) = 0;
  if ( !a2 || !Handle )
    return 3221225485LL;
  LODWORD(ObjectInformation) = 0;
  *((_QWORD *)&ObjectInformation + 1) = 0LL;
  LODWORD(Size) = 0;
  Object = NtQueryObject(Handle, ObjectNameInformation, &ObjectInformation, 0, (PULONG)&Size);
  v11 = Object;
  if ( (int)(Object + 0x80000000) < 0 || Object == -1073741820 )
  {
    Heap = (UNICODE_STRING *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, (unsigned int)Size);
    P = Heap;
    if ( !Heap )
    {
      Object = -1073741801;
      goto LABEL_8;
    }
    Object = NtQueryObject(Handle, ObjectNameInformation, Heap, Size, (PULONG)&Size);
    v11 = Object;
    if ( Object >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, L"\\GLOBAL??");
      *a2 = RtlEqualUnicodeString(&DestinationString, Heap, 0);
      Object = 0;
LABEL_8:
      v11 = Object;
    }
  }
  if ( Heap )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    return v11;
  }
  return (unsigned int)Object;
}
