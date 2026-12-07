/*
 * XREFs of RIMRegOpenKey
 * Callers:
 *     RIMPopulateExtendedMouseDeviceProperties
 *     RIMPopulateExtendedPointerDeviceProperties
 *     RIMRegQueryDWord
 * Callees:
 *     <none>
 */

HANDLE __fastcall RIMRegOpenKey(UNICODE_STRING *a1)
{
  __int64 v1; // rbx
  OBJECT_ATTRIBUTES v3; // [rsp+20h] [rbp-38h] BYREF
  HANDLE v4; // [rsp+60h] [rbp+8h] BYREF

  v1 = 0LL;
  v3.ObjectName = a1;
  v4 = 0LL;
  v3.RootDirectory = 0LL;
  *(_QWORD *)&v3.Length = 48LL;
  *(_QWORD *)&v3.Attributes = 576LL;
  *(_OWORD *)&v3.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&v4, KEY_READ, &v3) >= 0 )
  {
    return v4;
  }
  return (HANDLE)v1;
}
