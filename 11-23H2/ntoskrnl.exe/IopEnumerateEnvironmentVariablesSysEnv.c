/*
 * XREFs of IopEnumerateEnvironmentVariablesSysEnv
 * Callers:
 *     <none>
 * Callees:
 *     IopIssueSystemEnvironmentRequest
 */

__int64 __fastcall IopEnumerateEnvironmentVariablesSysEnv(
        __int64 a1,
        struct _DEVICE_OBJECT *a2,
        int a3,
        __int64 a4,
        PVOID Context,
        ULONG *a6)
{
  __int64 result; // rax
  ULONG *v7; // rbx
  __int64 v8[3]; // [rsp+50h] [rbp-18h] BYREF
  bool InputBuffer; // [rsp+80h] [rbp+18h] BYREF

  LODWORD(v8[0]) = 0;
  if ( (unsigned int)(a3 - 1) > 1 )
  {
    return 3221225485LL;
  }
  v7 = a6;
  InputBuffer = a3 == 2;
  result = IopIssueSystemEnvironmentRequest(0x52000Cu, 1u, 0LL, a2, &InputBuffer, 1u, Context, *a6, v8);
  if ( (_DWORD)result == -1073741789 )
  {
    *v7 = v8[0];
  }
  return result;
}
