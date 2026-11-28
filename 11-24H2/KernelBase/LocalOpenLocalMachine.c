/*
 * XREFs of LocalOpenLocalMachine @ 0x18004C8A0
 * Callers:
 *     <none>
 * Callees:
 *     ConstructKernelKeyPath @ 0x18004BE80 (ConstructKernelKeyPath.c)
 */

ULONG __fastcall LocalOpenLocalMachine(__int64 a1, ACCESS_MASK a2, HANDLE *a3)
{
  NTSTATUS v5; // edi
  NTSTATUS v6; // ebx
  int KeySetInformation; // [rsp+30h] [rbp-39h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-31h] BYREF
  PVOID P; // [rsp+40h] [rbp-29h] BYREF
  __int64 v11; // [rsp+48h] [rbp-21h] BYREF
  __int16 v12; // [rsp+50h] [rbp-19h]
  char v13; // [rsp+52h] [rbp-17h]
  __int128 v14; // [rsp+58h] [rbp-11h]
  __int128 v15; // [rsp+68h] [rbp-1h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp+1Fh] BYREF
  bool v17; // [rsp+E8h] [rbp+7Fh] BYREF

  v14 = 0x30uLL;
  *(_QWORD *)&v15 = L"\"\"";
  P = 0LL;
  v11 = 0LL;
  v12 = 0;
  v13 = 0;
  v17 = 0;
  KeySetInformation = 0;
  KeyHandle = 0LL;
  *((_QWORD *)&v15 + 1) = 64LL;
  *(_OWORD *)&ObjectAttributes.Length = 0x30uLL;
  *(_OWORD *)&ObjectAttributes.ObjectName = v15;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v5 = ConstructKernelKeyPath(
         a2,
         (__int64)&ObjectAttributes,
         &KeySetInformation,
         (__int64)&v11,
         &v17,
         (_UNICODE_STRING **)&P);
  if ( v5 >= 0 )
  {
    v6 = NtOpenKeyEx(&KeyHandle, a2, &ObjectAttributes, 0);
    if ( P )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    if ( v6 >= 0 )
    {
      if ( v17 )
      {
        if ( KeySetInformation )
        {
          KeySetInformation &= 0xF01u;
          v5 = NtSetInformationKey(KeyHandle, KeySetHandleTagsInformation, &KeySetInformation, 4u);
          if ( v5 < 0 )
          {
            NtClose(KeyHandle);
            return RtlNtStatusToDosError(v5);
          }
        }
      }
      *a3 = KeyHandle;
    }
    v5 = v6;
  }
  return RtlNtStatusToDosError(v5);
}
