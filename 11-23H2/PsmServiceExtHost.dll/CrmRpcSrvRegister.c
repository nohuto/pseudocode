/*
 * XREFs of CrmRpcSrvRegister
 * Callers:
 *     <none>
 * Callees:
 *     ?CrmpClientRequiresRpc@@YAKK@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CempRpcQueryClientInformation
 *     CrmSrvRegister
 */

__int64 __fastcall CrmRpcSrvRegister(void *a1, _RTL_SRWLOCK **a2, _RTL_SRWLOCK **a3, int a4, unsigned __int16 *a5)
{
  int ClientInformation; // eax
  int v9; // ebx
  unsigned int v11[4]; // [rsp+30h] [rbp-91h] BYREF
  unsigned __int8 DestinationSid[80]; // [rsp+40h] [rbp-81h] BYREF
  _EVENT_DATA_DESCRIPTOR v13; // [rsp+90h] [rbp-31h] BYREF
  UUID *v14; // [rsp+B0h] [rbp-11h]
  int v15; // [rsp+B8h] [rbp-9h]
  int v16; // [rsp+BCh] [rbp-5h]
  unsigned int *v17; // [rsp+C0h] [rbp-1h]
  int v18; // [rsp+C8h] [rbp+7h]
  int v19; // [rsp+CCh] [rbp+Bh]

  *a3 = 0LL;
  ClientInformation = CempRpcQueryClientInformation(a1, DestinationSid, 0LL, v11, 0LL, 0LL);
  v9 = ClientInformation;
  if ( ClientInformation >= 0 )
  {
    v9 = CrmSrvRegister(a2, a4, a5, DestinationSid);
    if ( v9 >= 0 )
    {
      if ( !(unsigned int)CrmpClientRequiresRpc(v11[0]) )
      {
        *a3 = *a2;
      }
      return 0;
    }
  }
  else if ( (unsigned int)dword_1800DB250 > 5 )
  {
    v19 = 0;
    v16 = 0;
    v11[0] = ClientInformation;
    v18 = 4;
    v17 = v11;
    v15 = 16;
    v14 = &Uuid;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB250,
      (unsigned __int8 *)dword_1800C70BA,
      0LL,
      0LL,
      4u,
      &v13);
  }
  return (unsigned int)v9;
}
