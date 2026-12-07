/*
 * XREFs of ?BuildProtocolLink@BindStack@Ndis@@AEAA?AV?$unique_ptr@UNDIS_BIND_PROTOCOL_LINK@@U?$default_delete@UNDIS_BIND_PROTOCOL_LINK@@@wistd@@@wistd@@PEAU_UNICODE_STRING@@@Z
 * Callers:
 *     ?AddStaticProtocolBinding@BindStack@Ndis@@QEAAJPEB_W@Z
 * Callees:
 *     ??1NDIS_BIND_PROTOCOL_DRIVER@@QEAA@XZ
 *     ?BuildProtocolLink@BindStack@Ndis@@AEAA?AV?$unique_ptr@UNDIS_BIND_PROTOCOL_LINK@@U?$default_delete@UNDIS_BIND_PROTOCOL_LINK@@@wistd@@@wistd@@AEAV?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@@Z
 *     ?ndisBindGetProtocolDriver@@YA?AV?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@PEAU_UNICODE_STRING@@_N1@Z
 */

_QWORD *__fastcall Ndis::BindStack::BuildProtocolLink(void *a1, _QWORD *a2, const struct _UNICODE_STRING *a3)
{
  __int64 v4; // rcx
  volatile signed __int32 *v5; // rbx
  PVOID P; // [rsp+30h] [rbp+8h] BYREF

  P = a1;
  ndisBindGetProtocolDriver(&P, a3, 0, 1);
  v5 = (volatile signed __int32 *)P;
  if ( P )
  {
    Ndis::BindStack::BuildProtocolLink(v4, a2, (__int64 *)&P);
  }
  else
  {
    *a2 = 0LL;
  }
  if ( v5 && _InterlockedExchangeAdd(v5 + 12, 0xFFFFFFFF) == 1 )
  {
    NDIS_BIND_PROTOCOL_DRIVER::~NDIS_BIND_PROTOCOL_DRIVER((NDIS_BIND_PROTOCOL_DRIVER *)P);
    ExFreePoolWithTag(P, 'DtPB');
  }
  return a2;
}
