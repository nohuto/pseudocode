/*
 * XREFs of AslRegistryGetUInt32_UStr
 * Callers:
 *     AslRegistryGetUInt32
 *     SdbResolveDatabaseEx
 * Callees:
 *     __security_check_cookie
 *     AslLogCallPrintf
 */

__int64 __fastcall AslRegistryGetUInt32_UStr(_DWORD *a1, void *a2, _UNICODE_STRING *a3)
{
  NTSTATUS v4; // eax
  unsigned __int32 v5; // ebx
  ULONG v7; // [rsp+30h] [rbp-38h] BYREF
  _DWORD v8[6]; // [rsp+38h] [rbp-30h] BYREF

  *a1 = 0;
  v7 = 0;
  v4 = ZwQueryValueKey(a2, a3, KeyValuePartialInformation, v8, 0x14u, &v7);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( v8[1] == 4 && v8[2] == 4 )
    {
      v5 = 0;
      *a1 = v8[3];
    }
    else
    {
      AslLogCallPrintf(1LL, (__int64)"AslRegistryGetUInt32_UStr", 936LL, (__int64)"Invalid value type");
      return (unsigned __int32)-1073741788;
    }
  }
  else if ( v4 != STATUS_OBJECT_NAME_NOT_FOUND )
  {
    AslLogCallPrintf(1LL, (__int64)"AslRegistryGetUInt32_UStr", 929LL, (__int64)"Failed to query key value [%x]", v4);
  }
  return v5;
}
