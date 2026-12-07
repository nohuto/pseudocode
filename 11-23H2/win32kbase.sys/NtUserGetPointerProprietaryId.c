/*
 * XREFs of NtUserGetPointerProprietaryId
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPointerProprietaryId@CTouchProcessor@@QEAA_NIPEAU_GUID@@@Z
 *     __security_check_cookie
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetPointerProprietaryId(__int64 a1, struct _GUID *a2)
{
  unsigned __int16 v3; // bx
  __int64 v4; // rax
  char PointerProprietaryId; // al
  int v6; // ebx
  struct _GUID v8; // [rsp+38h] [rbp-20h] BYREF

  v3 = a1;
  v8 = 0LL;
  v4 = SGDGetUserSessionState(a1);
  PointerProprietaryId = CTouchProcessor::GetPointerProprietaryId(*(struct _KTHREAD ***)(v4 + 3424), v3, &v8);
  v6 = 0;
  if ( PointerProprietaryId )
  {
    if ( (unsigned __int64)a2 >= MmUserProbeAddress )
    {
      a2 = (struct _GUID *)MmUserProbeAddress;
    }
    *a2 = v8;
    return 1;
  }
  else
  {
    UserSetLastError(232);
  }
  return v6;
}
