/*
 * XREFs of sub_18005E970 @ 0x18005E970
 * Callers:
 *     sub_18000B8B0 @ 0x18000B8B0 (sub_18000B8B0.c)
 *     sub_18002F4C0 @ 0x18002F4C0 (sub_18002F4C0.c)
 *     sub_180030940 @ 0x180030940 (sub_180030940.c)
 *     sub_18005DE94 @ 0x18005DE94 (sub_18005DE94.c)
 *     sub_18005E5A8 @ 0x18005E5A8 (sub_18005E5A8.c)
 *     sub_18005E7BC @ 0x18005E7BC (sub_18005E7BC.c)
 *     sub_18005E910 @ 0x18005E910 (sub_18005E910.c)
 *     sub_1800B1C70 @ 0x1800B1C70 (sub_1800B1C70.c)
 *     sub_1800FF7B8 @ 0x1800FF7B8 (sub_1800FF7B8.c)
 *     sub_180183F18 @ 0x180183F18 (sub_180183F18.c)
 *     sub_18018436C @ 0x18018436C (sub_18018436C.c)
 * Callees:
 *     sub_180030E30 @ 0x180030E30 (sub_180030E30.c)
 */

__int64 __fastcall sub_18005E970(HANDLE *a1, ACCESS_MASK a2, _OWORD *a3, ULONG a4, HANDLE TransactionHandle)
{
  __int128 v6; // xmm1
  __int64 result; // rax
  NTSTATUS v10; // eax
  int v11; // ebx
  NTSTATUS v12; // edi
  int KeySetInformation; // [rsp+38h] [rbp-11h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-9h] BYREF
  PVOID P; // [rsp+48h] [rbp-1h] BYREF
  _BYTE v16[16]; // [rsp+50h] [rbp+7h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp+17h] BYREF
  bool v18; // [rsp+B8h] [rbp+6Fh] BYREF

  v6 = a3[1];
  *(_OWORD *)&ObjectAttributes.Length = *a3;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = a3[2];
  *(_OWORD *)&ObjectAttributes.ObjectName = v6;
  result = sub_180030E30(a2, (__int64)&ObjectAttributes, &KeySetInformation, (__int64)v16, &v18, (_UNICODE_STRING **)&P);
  if ( (int)result >= 0 )
  {
    if ( TransactionHandle )
      v10 = NtOpenKeyTransactedEx(&KeyHandle, a2, &ObjectAttributes, a4, TransactionHandle);
    else
      v10 = NtOpenKeyEx(&KeyHandle, a2, &ObjectAttributes, a4);
    v11 = v10;
    if ( P )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    if ( v11 >= 0 )
    {
      if ( v18 )
      {
        if ( KeySetInformation )
        {
          KeySetInformation &= 0xF01u;
          v12 = NtSetInformationKey(KeyHandle, KeySetHandleTagsInformation, &KeySetInformation, 4u);
          if ( v12 < 0 )
          {
            NtClose(KeyHandle);
            return (unsigned int)v12;
          }
        }
      }
      *a1 = KeyHandle;
    }
    return (unsigned int)v11;
  }
  return result;
}
