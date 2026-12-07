/*
 * XREFs of NtUserGetPointerDeviceInputSpace
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInputSpaceId@Mouse@InputConfig@@SA?AU_LUID@@XZ
 *     PrivateAPI::_anonymous_namespace_::EnterSharedCritInternal
 *     ResolveMouseOrPointerDevice
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetPointerDeviceInputSpace(__int64 a1, struct _LUID *a2)
{
  int v4; // edi
  ULONG64 v5; // rcx
  struct _LUID InputSpaceId; // rax
  int v8; // [rsp+70h] [rbp+18h] BYREF
  __int64 v9; // [rsp+78h] [rbp+20h] BYREF

  PrivateAPI::_anonymous_namespace_::EnterSharedCritInternal(a1);
  v4 = 0;
  v9 = 0LL;
  v8 = 0;
  if ( (unsigned int)ResolveMouseOrPointerDevice(a1, &v9, &v8) )
  {
    if ( v8 )
    {
      InputSpaceId = InputConfig::Mouse::GetInputSpaceId();
    }
    else
    {
      InputSpaceId = *(struct _LUID *)(v9 + 228);
    }
    v5 = MmUserProbeAddress;
    if ( (unsigned __int64)a2 >= MmUserProbeAddress )
    {
      a2 = (struct _LUID *)MmUserProbeAddress;
    }
    *a2 = InputSpaceId;
    v4 = 1;
  }
  else
  {
    UserSetLastError(6);
  }
  UserSessionSwitchLeaveCrit(v5);
  return v4;
}
