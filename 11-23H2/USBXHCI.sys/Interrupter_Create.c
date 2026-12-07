/*
 * XREFs of Interrupter_Create
 * Callers:
 *     Controller_WdfEvtDeviceAdd
 * Callees:
 *     Interrupter_CreateInterrupter
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall Interrupter_Create(unsigned __int64 a1, __int64 a2, unsigned __int64 **a3)
{
  int v5; // ebx
  unsigned __int64 *v6; // rcx
  __int64 v8; // [rsp+28h] [rbp-30h]
  unsigned __int64 v9[3]; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int64 *v10; // [rsp+78h] [rbp+20h] BYREF

  v9[0] = 0LL;
  v10 = 0LL;
  v5 = Interrupter_CreateInterrupter(a1, a2, 0, 0LL, 0LL, (__int64 *)v9, &v10);
  if ( v5 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v8) = v5;
      WPP_RECORDER_SF_d(*(PVOID *)(a2 + 72), 2u, 9u, 0xAu, (LPGUID)&WPP_c3574465896a327701a0bc1bea5f9696_Traceguids, v8);
    }
  }
  else
  {
    v6 = v10;
    v10[5] = v9[0];
    *((_DWORD *)v6 + 16) = -1;
    *a3 = v6;
  }
  return (unsigned int)v5;
}
