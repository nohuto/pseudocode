/*
 * XREFs of SepRmVerifyLsaProtectionLevel
 * Callers:
 *     SepRmLsaConnectRequest
 * Callees:
 *     __security_check_cookie
 *     KeBugCheckEx
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     RtlInitUnicodeString
 *     ZwQuerySystemEnvironmentValueEx
 */

int __fastcall SepRmVerifyLsaProtectionLevel(void **a1)
{
  int result; // eax
  void *v3; // rcx
  NTSTATUS v4; // eax
  char v5; // bl
  int Buffer; // [rsp+30h] [rbp-40h] BYREF
  ULONG BufferLength; // [rsp+34h] [rbp-3Ch] BYREF
  PVOID Object; // [rsp+38h] [rbp-38h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-30h] BYREF
  GUID VendorGuid; // [rsp+50h] [rbp-20h] BYREF

  Buffer = 0;
  BufferLength = 4;
  VendorGuid.Data1 = 2012912317;
  *(_DWORD *)&VendorGuid.Data2 = 1295123289;
  DestinationString = 0LL;
  *(_DWORD *)VendorGuid.Data4 = -198680387;
  *(_DWORD *)&VendorGuid.Data4[4] = 1266192359;
  RtlInitUnicodeString(&DestinationString, L"Kernel_Lsa_Ppl_Config");
  result = ZwQuerySystemEnvironmentValueEx(&DestinationString, &VendorGuid, &Buffer, &BufferLength, 0LL);
  if ( Buffer == 4 )
  {
    v3 = *a1;
    Object = 0LL;
    v4 = ObReferenceObjectByHandle(v3, 0x2000000u, 0LL, 0, &Object, 0LL);
    if ( v4 >= 0 )
    {
      v5 = *((_BYTE *)Object + 2170);
      result = ObfDereferenceObject(Object);
      if ( v5 == 65 )
      {
        return result;
      }
      v4 = STATUS_ACCESS_DENIED;
    }
    KeBugCheckEx(0x29u, v4, (ULONG_PTR)"minkernel\\ntos\\se\\rmmain.c", 0x295uLL, 0LL);
  }
  return result;
}
