/*
 * XREFs of PipUnprotectDevice
 * Callers:
 *     PiProcessDriversLoadedOnSecureDevice
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset
 *     PnpQueryInterface
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall PipUnprotectDevice(__int64 a1)
{
  _QWORD *v1; // rcx
  __int64 result; // rax
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int128 v5; // [rsp+30h] [rbp-B8h] BYREF
  __int128 v6; // [rsp+40h] [rbp-A8h]
  __int64 (__fastcall *v7)(_QWORD); // [rsp+50h] [rbp-98h]
  _QWORD v8[14]; // [rsp+60h] [rbp-88h] BYREF

  v1 = *(_QWORD **)(a1 + 32);
  v7 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  result = PnpQueryInterface(v1, (ULONG_PTR)&GUID_SDEV_IDENTIFIER_INTERFACE, 1u, 0x28u, 0LL, (USHORT *)&v5);
  if ( (int)result >= 0 )
  {
    v3 = v7(*((_QWORD *)&v5 + 1));
    (*((void (__fastcall **)(_QWORD))&v6 + 1))(*((_QWORD *)&v5 + 1));
    memset(v8, 0, 0x68uLL);
    v8[1] = v3;
    LOBYTE(v4) = 2;
    return VslpEnterIumSecureMode(v4, 68LL, 0LL, v8);
  }
  return result;
}
