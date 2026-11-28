/*
 * XREFs of InetInspectAcquirePort @ 0x1C013DAD8
 * Callers:
 *     TcpSelectWildcardPort @ 0x1C014B370 (TcpSelectWildcardPort.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00DC968 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     WfpAleValidateWildcardPortRange @ 0x1C01682A0 (WfpAleValidateWildcardPortRange.c)
 */

__int64 __fastcall InetInspectAcquirePort(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        unsigned __int16 a5,
        __int64 a6,
        __int64 a7)
{
  int v10; // eax
  int v11; // eax
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v15; // [rsp+30h] [rbp-58h]
  GUID v16; // [rsp+40h] [rbp-48h] BYREF

  HIDWORD(v15) = HIDWORD(a7);
  v10 = WfpAleValidateWildcardPortRange(a2, a3, a4, a5);
  if ( !v10 )
  {
    *(_QWORD *)(a3 + 472) = a4;
    *(_WORD *)(a3 + 62) = a5;
  }
  _InterlockedOr((volatile signed __int32 *)(a3 + 48), 0x100u);
  if ( !v10 )
  {
    v13 = 0;
    goto LABEL_11;
  }
  v11 = v10 - 1;
  if ( !v11 )
    goto LABEL_9;
  v12 = v11 - 1;
  if ( !v12 )
  {
    v13 = 2;
    goto LABEL_11;
  }
  if ( v12 != 1 )
  {
LABEL_9:
    v13 = 1;
    goto LABEL_11;
  }
  v13 = 3;
LABEL_11:
  if ( dword_1C021B774 && (byte_1C022270C & 4) != 0 )
  {
    LODWORD(v15) = v13;
    *(_QWORD *)v16.Data4 = 0LL;
    *(_QWORD *)&v16.Data1 = a1;
    McTemplateK0ppqqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &INET_INSPECT_PORT, &v16, a1, a3, 17, v15, 0);
  }
  return v13;
}
