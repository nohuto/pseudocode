/*
 * XREFs of CmFcpChangeSubscriptionWrapper
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     MmAttachSession
 *     MmDetachSession
 *     MmGetSessionById
 *     ObfDereferenceObject
 */

_KPROCESS *__fastcall CmFcpChangeSubscriptionWrapper(__int64 a1, __int64 a2)
{
  int v2; // eax
  _KPROCESS *v3; // rbx
  _KPROCESS *result; // rax
  _OWORD v7[3]; // [rsp+20h] [rbp-48h] BYREF

  v2 = *(_DWORD *)(a1 + 72);
  v3 = 0LL;
  memset(v7, 0, sizeof(v7));
  if ( (v2 & 1) == 0 )
  {
    goto LABEL_4;
  }
  result = (_KPROCESS *)MmGetSessionById(*(_DWORD *)(a1 + 76));
  v3 = result;
  if ( !result )
  {
    return result;
  }
  if ( (int)MmAttachSession(result, (__int64)v7) >= 0 )
  {
LABEL_4:
    result = (_KPROCESS *)(*(__int64 (__fastcall **)(__int64))(a1 + 64))(a2);
    if ( !v3 )
    {
      return result;
    }
    MmDetachSession((__int64)v3, (__int64 *)v7);
  }
  return (_KPROCESS *)ObfDereferenceObject(v3);
}
