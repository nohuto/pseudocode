/*
 * XREFs of PiUEventBroadcastPortsChangedEvent
 * Callers:
 *     PiUEventBroadcastEventWorker
 * Callees:
 *     __security_check_cookie
 *     _CmOpenDeviceRegKey
 *     _RegRtlQueryValue
 *     MmGetSessionById
 *     ObfDereferenceObject
 *     ZwClose
 *     ZwUpdateWnfStateData
 */

int __fastcall PiUEventBroadcastPortsChangedEvent(int a1, __int128 *a2, const wchar_t *a3)
{
  _QWORD *SessionById; // rax
  void *v5; // rbx
  SID ExplicitScope; // [rsp+48h] [rbp+7h] BYREF
  int v8; // [rsp+54h] [rbp+13h] BYREF
  HANDLE v9; // [rsp+58h] [rbp+17h] BYREF
  __int128 Buffer; // [rsp+60h] [rbp+1Fh] BYREF
  _OWORD v11[2]; // [rsp+70h] [rbp+2Fh] BYREF

  v9 = 0LL;
  v8 = 0;
  *(_DWORD *)&ExplicitScope.Revision = a1;
  Buffer = 0LL;
  memset(v11, 0, sizeof(v11));
  LODWORD(SessionById) = CmOpenDeviceRegKey(*(__int64 *)&PiPnpRtlCtx, a3, 17, 0, 131097, 0, (__int64)&v9, 0LL);
  if ( (int)SessionById >= 0 )
  {
    ExplicitScope.SubAuthority[0] = 32;
    LODWORD(SessionById) = RegRtlQueryValue(v9, L"PortName", &v8, v11, ExplicitScope.SubAuthority);
    if ( (int)SessionById >= 0 )
    {
      Buffer = *a2;
      if ( *(_DWORD *)&ExplicitScope.Revision == -1 )
      {
        LODWORD(SessionById) = ZwUpdateWnfStateData(&WNF_PNPA_PORTS_CHANGED, &Buffer, 0x30u, 0LL, 0LL, 0, 0);
      }
      else
      {
        SessionById = MmGetSessionById(*(unsigned int *)&ExplicitScope.Revision);
        v5 = SessionById;
        if ( SessionById )
        {
          ZwUpdateWnfStateData(&WNF_PNPA_PORTS_CHANGED_SESSION, &Buffer, 0x30u, 0LL, &ExplicitScope, 0, 0);
          LODWORD(SessionById) = ObfDereferenceObject(v5);
        }
      }
    }
  }
  if ( v9 )
  {
    LODWORD(SessionById) = ZwClose(v9);
  }
  return (int)SessionById;
}
