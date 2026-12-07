/*
 * XREFs of NtUserGetPointerDeviceOrientation
 * Callers:
 *     <none>
 * Callees:
 *     _anonymous_namespace_::GetMouseProcessor
 *     PrivateAPI::_anonymous_namespace_::EnterSharedCritInternal
 *     ResolveMouseOrPointerDevice
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetPointerDeviceOrientation(__int64 a1, _DWORD *a2)
{
  int v4; // esi
  int v5; // edi
  __int64 v6; // rcx
  ULONG64 v7; // rcx
  __int64 MouseProcessor; // rax
  _QWORD v10[5]; // [rsp+30h] [rbp-28h] BYREF
  int v11; // [rsp+70h] [rbp+18h] BYREF
  int v12; // [rsp+78h] [rbp+20h]

  PrivateAPI::_anonymous_namespace_::EnterSharedCritInternal(a1);
  v4 = 1;
  v12 = 1;
  v5 = 0;
  v10[0] = 0LL;
  v11 = 0;
  if ( (unsigned int)ResolveMouseOrPointerDevice(a1, v10, &v11) )
  {
    if ( v11 || *(_DWORD *)(v10[0] + 24LL) == 7 )
    {
      MouseProcessor = anonymous_namespace_::GetMouseProcessor(v6);
      if ( MouseProcessor )
      {
        v4 = *(_DWORD *)(MouseProcessor + 2784);
      }
      v12 = v4;
    }
    v7 = MmUserProbeAddress;
    if ( (unsigned __int64)a2 >= MmUserProbeAddress )
    {
      a2 = (_DWORD *)MmUserProbeAddress;
    }
    *a2 = v4;
    v5 = 1;
  }
  else
  {
    UserSetLastError(6);
  }
  UserSessionSwitchLeaveCrit(v7);
  return v5;
}
