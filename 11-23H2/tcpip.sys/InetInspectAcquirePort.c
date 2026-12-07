/*
 * XREFs of InetInspectAcquirePort
 * Callers:
 *     TcpSelectWildcardPort
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     WfpAleValidateWildcardPortRange
 */

__int64 __fastcall InetInspectAcquirePort(
        __int64 a1,
        unsigned __int16 *a2,
        __int64 a3,
        __int64 a4,
        __int16 a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7)
{
  int v10; // eax
  int v11; // eax
  int v12; // eax
  unsigned int v13; // ebx
  int v15; // [rsp+20h] [rbp-68h]
  __int64 v16; // [rsp+28h] [rbp-60h]
  __int64 v17; // [rsp+30h] [rbp-58h]
  GUID v18; // [rsp+40h] [rbp-48h] BYREF

  v10 = WfpAleValidateWildcardPortRange(a2, a3, a4, a5, v15, a6, a7);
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
  {
    goto LABEL_9;
  }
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
  if ( dword_1C021B774 && (unk_1C022270C & 4) != 0 )
  {
    LODWORD(v17) = v13;
    *(_QWORD *)v18.Data4 = 0LL;
    LODWORD(v16) = 17;
    *(_QWORD *)&v18.Data1 = a1;
    McTemplateK0ppqqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &INET_INSPECT_PORT, &v18, a1, a3, v16, v17, 0);
  }
  return v13;
}
