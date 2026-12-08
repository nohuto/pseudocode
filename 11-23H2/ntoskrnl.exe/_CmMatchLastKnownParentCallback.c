/*
 * XREFs of _CmMatchLastKnownParentCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _PnpGetObjectProperty
 *     _wcsicmp
 */

bool __fastcall CmMatchLastKnownParentCallback(__int64 a1, __int64 a2, __int64 a3, const wchar_t *a4)
{
  bool v4; // bl
  int v7; // [rsp+60h] [rbp-1B8h] BYREF
  ULONG v8[3]; // [rsp+64h] [rbp-1B4h] BYREF
  __int64 Str2[50]; // [rsp+70h] [rbp-1A8h] BYREF

  v4 = 0;
  v7 = 0;
  v8[0] = 0;
  if ( (int)PnpGetObjectProperty(a1, a2, 1LL, 0LL, 0LL, (__int64)DEVPKEY_Device_LastKnownParent, &v7, Str2, 400, v8, 0) >= 0
    && v7 == 18 )
  {
    return wcsicmp(a4, (const wchar_t *)Str2) == 0;
  }
  return v4;
}
