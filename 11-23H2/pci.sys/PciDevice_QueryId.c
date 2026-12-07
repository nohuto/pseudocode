/*
 * XREFs of PciDevice_QueryId
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     PciQueryCompatibleIDs
 *     PciQueryDeviceID
 *     PciQueryHardwareIDs
 *     PciQueryInstanceID
 */

NTSTATUS __fastcall PciDevice_QueryId(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // r8d
  NTSTATUS result; // eax
  unsigned int v7; // edi
  PVOID Pool2; // rax
  PVOID v9; // rbx
  int v10; // r8d
  SIZE_T NumberOfBytes[2]; // [rsp+20h] [rbp-228h] BYREF
  wchar_t Src[256]; // [rsp+30h] [rbp-218h] BYREF

  LODWORD(NumberOfBytes[0]) = 512;
  v4 = *(_DWORD *)(a2 + 8);
  if ( v4 == 1 )
  {
    result = PciQueryHardwareIDs(a3, Src, NumberOfBytes, a3, NumberOfBytes[0]);
  }
  else if ( v4 )
  {
    v10 = v4 - 2;
    if ( v10 )
    {
      if ( v10 != 1 )
      {
        result = STATUS_NOT_SUPPORTED;
        goto LABEL_11;
      }
      result = PciQueryInstanceID(a3, Src, NumberOfBytes);
    }
    else
    {
      result = PciQueryCompatibleIDs(a3, Src, NumberOfBytes);
    }
  }
  else
  {
    result = PciQueryDeviceID(a3, Src, NumberOfBytes);
  }
  if ( result < 0 )
  {
LABEL_11:
    *(_QWORD *)(a1 + 56) = 0LL;
    return result;
  }
  v7 = NumberOfBytes[0];
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, LODWORD(NumberOfBytes[0]), 'BicP');
  v9 = Pool2;
  if ( !Pool2 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  memmove(Pool2, Src, v7);
  result = 0;
  *(_QWORD *)(a1 + 56) = v9;
  return result;
}
