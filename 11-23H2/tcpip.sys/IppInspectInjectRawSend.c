/*
 * XREFs of IppInspectInjectRawSend
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IppDereferenceCompartment
 *     IppFindCompartmentById
 *     IppInitializeSessionState
 *     IppSendDatagramsCommon
 *     IppUninitializeSessionState
 *     McTemplateK0pqqqq_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall IppInspectInjectRawSend(int a1, int a2, __int64 a3, _BYTE *a4, __int64 a5, char a6)
{
  int *v10; // r14
  bool v11; // di
  volatile signed __int32 *CompartmentById; // rbx
  _BYTE *v14; // rax
  _QWORD v15[26]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v16[128]; // [rsp+110h] [rbp+10h] BYREF

  memset(v15, 0, 0xC8uLL);
  memset(v16, 0, sizeof(v16));
  v10 = &Ipv4Global;
  v11 = 1;
  if ( a1 )
  {
    v10 = &Ipv6Global;
  }
  if ( unk_1C0222702 < 0 )
  {
    McTemplateK0pqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &IP_INJECT_NBL_RAW_SEND,
      &MICROSOFT_TCPIP_PROVIDER,
      a5,
      *((unsigned __int16 *)v10 + 14),
      a2,
      0,
      0);
  }
  if ( a4 )
  {
    v11 = (a4[44] & 1) == 0;
  }
  CompartmentById = IppFindCompartmentById((__int64)v10, a2);
  if ( CompartmentById )
  {
    if ( v11 )
    {
      IppInitializeSessionState((__int64)v16);
      v16[44] |= 1u;
    }
    *(_DWORD *)(a5 + 136) |= 0x1000000u;
    v14 = v16;
    v15[0] = a5;
    if ( !v11 )
    {
      v14 = a4;
    }
    v15[19] = CompartmentById;
    v15[3] = v14;
    LOWORD(v15[6]) = -1;
    IppSendDatagramsCommon(0LL, 32 * (a6 & 1), (__int64)v10, a3, v15);
    if ( v11 )
    {
      IppUninitializeSessionState((__int64)v16);
    }
    return IppDereferenceCompartment((PVOID)CompartmentById);
  }
  else
  {
    *(_DWORD *)(a5 + 140) = -1073741275;
    return NetioDereferenceNetBufferList(a5, 0LL);
  }
}
