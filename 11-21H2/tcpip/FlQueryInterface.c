/*
 * XREFs of FlQueryInterface @ 0x1C00A9100
 * Callers:
 *     <none>
 * Callees:
 *     FlpQueryOid @ 0x1C00A9174 (FlpQueryOid.c)
 *     FlpNdisQueryInterfaceApi @ 0x1C00A91D0 (FlpNdisQueryInterfaceApi.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C013FA08 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     FlpGetInterfaceActivity @ 0x1C01B1368 (FlpGetInterfaceActivity.c)
 */

__int64 __fastcall FlQueryInterface(_DWORD *a1)
{
  __int64 v1; // rsi
  unsigned int v3; // ebx
  int v4; // ecx
  unsigned int Oid; // eax
  int v7; // ecx

  v1 = *(_QWORD *)a1;
  v3 = -1073741637;
  if ( *(_QWORD *)a1 == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 48LL) + 200LL) )
  {
    v4 = a1[3] - 7;
    if ( !v4 )
    {
      Oid = FlpQueryOid(a1);
LABEL_4:
      v3 = Oid;
      goto LABEL_5;
    }
    v7 = v4 - 7;
    if ( !v7 )
    {
      Oid = FlpNdisQueryInterfaceApi(a1);
      goto LABEL_4;
    }
    if ( v7 == 1 )
    {
      Oid = FlpGetInterfaceActivity(a1);
      goto LABEL_4;
    }
  }
LABEL_5:
  if ( (byte_1C0219082 & 4) != 0 )
    McTemplateK0qqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCPIP_FRAMING_INTERFACE_MGMT,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(*(_QWORD *)(v1 + 48) + 944LL),
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v1 + 48) + 32LL) + 92LL),
      a1[3],
      v3);
  return v3;
}
