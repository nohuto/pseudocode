/*
 * XREFs of IppInspectInjectRawSend @ 0x1C017AE40
 * Callers:
 *     <none>
 * Callees:
 *     IppSendDatagramsCommon @ 0x1C0031AE0 (IppSendDatagramsCommon.c)
 *     IppUninitializeSessionState @ 0x1C006A8BC (IppUninitializeSessionState.c)
 *     IppDereferenceCompartment @ 0x1C006BB94 (IppDereferenceCompartment.c)
 *     IppFindCompartmentById @ 0x1C0071160 (IppFindCompartmentById.c)
 *     IppInitializeSessionState @ 0x1C00AF814 (IppInitializeSessionState.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 */

__int64 __fastcall IppInspectInjectRawSend(int a1, int a2, __int64 a3, _BYTE *a4, __int64 a5, char a6)
{
  bool v10; // bl
  int *v11; // r14
  volatile signed __int32 *CompartmentById; // rsi
  _BYTE *v14; // rax
  _QWORD v15[26]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v16[128]; // [rsp+100h] [rbp+0h] BYREF

  memset(v15, 0, 0xC8uLL);
  memset(v16, 0, sizeof(v16));
  v10 = 1;
  if ( a4 )
    v10 = (a4[44] & 1) == 0;
  v11 = &Ipv4Global;
  if ( a1 )
    v11 = &Ipv6Global;
  CompartmentById = IppFindCompartmentById((__int64)v11, a2);
  if ( CompartmentById )
  {
    if ( v10 )
    {
      IppInitializeSessionState((__int64)v16);
      v16[44] |= 1u;
    }
    *(_DWORD *)(a5 + 136) |= 0x1000000u;
    v14 = v16;
    v15[0] = a5;
    if ( !v10 )
      v14 = a4;
    v15[19] = CompartmentById;
    v15[3] = v14;
    LOWORD(v15[6]) = -1;
    IppSendDatagramsCommon(0LL, 32 * (a6 & 1), (__int64)v11, a3, v15);
    if ( v10 )
      IppUninitializeSessionState((__int64)v16);
    return IppDereferenceCompartment((PVOID)CompartmentById);
  }
  else
  {
    *(_DWORD *)(a5 + 140) = -1073741275;
    return NetioDereferenceNetBufferList(a5, 0LL);
  }
}
