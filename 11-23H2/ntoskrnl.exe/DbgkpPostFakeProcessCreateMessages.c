/*
 * XREFs of DbgkpPostFakeProcessCreateMessages
 * Callers:
 *     NtDebugActiveProcess
 * Callees:
 *     __security_check_cookie
 *     DbgkpPostFakeThreadMessages
 *     DbgkpPostModuleMessages
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     ObfDereferenceObjectWithTag
 */

__int64 __fastcall DbgkpPostFakeProcessCreateMessages(_KPROCESS *BugCheckParameter1, _KEVENT *a2, _QWORD *a3)
{
  __int64 v4; // rbx
  __int64 result; // rax
  PVOID Object; // [rsp+30h] [rbp-68h] BYREF
  __int64 v9; // [rsp+38h] [rbp-60h] BYREF
  _OWORD v10[3]; // [rsp+40h] [rbp-58h] BYREF

  v4 = 0LL;
  Object = 0LL;
  memset(v10, 0, sizeof(v10));
  v9 = 0LL;
  result = DbgkpPostFakeThreadMessages((__int64)BugCheckParameter1, a2, 0LL, &Object, &v9);
  if ( (int)result >= 0 )
  {
    KiStackAttachProcess(BugCheckParameter1, 0, (__int64)v10);
    DbgkpPostModuleMessages(BugCheckParameter1, (char *)Object, a2);
    KiUnstackDetachProcess((__int64 *)v10, 0);
    ObfDereferenceObjectWithTag(Object, 'OgbD');
    result = 0LL;
    v4 = v9;
  }
  *a3 = v4;
  return result;
}
