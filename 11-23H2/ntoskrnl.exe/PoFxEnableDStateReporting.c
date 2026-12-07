/*
 * XREFs of PoFxEnableDStateReporting
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset
 *     PoFxStartDevicePowerManagement
 *     PopFxRegisterDevice
 */

__int64 __fastcall PoFxEnableDStateReporting(_QWORD *Object, _QWORD *a2)
{
  int v4; // ebx
  __int128 v6[5]; // [rsp+40h] [rbp-59h] BYREF
  __int128 v7; // [rsp+90h] [rbp-9h] BYREF
  __int128 v8; // [rsp+A0h] [rbp+7h]
  __int128 v9; // [rsp+B0h] [rbp+17h]
  __int64 v10; // [rsp+C0h] [rbp+27h]
  __int128 v11; // [rsp+C8h] [rbp+2Fh] BYREF
  __int64 v12; // [rsp+D8h] [rbp+3Fh]

  if ( Object && a2 )
  {
    memset(v6, 0, sizeof(v6));
    v10 = 0LL;
    v12 = 0LL;
    v8 = 0LL;
    HIDWORD(v8) = 1;
    v9 = (unsigned __int64)&v11;
    v7 = 0LL;
    v11 = 0LL;
    v4 = PopFxRegisterDevice(Object, v6, (__int64)&v7, 1u, 0LL, 0LL, a2);
    if ( v4 >= 0 )
    {
      *(_DWORD *)(*a2 + 824LL) |= 1u;
      PoFxStartDevicePowerManagement((POHANDLE)*a2);
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v4;
}
