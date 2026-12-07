/*
 * XREFs of ACPIMatchHardwareAddress
 * Callers:
 *     ACPIDetectCouldExtensionBeInRelation
 * Callees:
 *     __security_check_cookie
 *     ACPIInternalQueryExtendedAddress
 *     ACPIInternalSendSynchronousIrp
 *     memset
 *     WPP_RECORDER_SF_IqL
 *     WPP_RECORDER_SF_IqLL
 */

__int64 __fastcall ACPIMatchHardwareAddress(_DEVICE_OBJECT *a1, __int64 a2, _BYTE *a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // r14d
  int v11; // [rsp+20h] [rbp-A9h]
  __int64 v12; // [rsp+50h] [rbp-79h] BYREF
  unsigned __int64 v13; // [rsp+58h] [rbp-71h] BYREF
  _QWORD v14[10]; // [rsp+60h] [rbp-69h] BYREF
  _DWORD v15[16]; // [rsp+B0h] [rbp-19h] BYREF

  v12 = 0LL;
  *a3 = 0;
  memset(v14, 0, 0x48uLL);
  LOWORD(v14[0]) = 2331;
  v14[1] = v15;
  memset(v15, 0, sizeof(v15));
  v15[0] = 65600;
  v15[2] = -1;
  v15[3] = -1;
  v9 = ACPIInternalSendSynchronousIrp(a1, (__int64)v14, &v13);
  if ( v9 >= 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_IqL(WPP_GLOBAL_Control->AutoLogContext, v6, v7, v8, v11);
    }
    v12 = v15[2];
    if ( (_DWORD)a2 == v15[2] )
    {
      *a3 = 1;
      if ( (int)ACPIInternalQueryExtendedAddress(a1, (__int64)&v12) >= 0 && a2 != v12 )
      {
        *a3 = 0;
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_IqLL(WPP_GLOBAL_Control->AutoLogContext, v6, v7, v8, v11);
  }
  return (unsigned int)v9;
}
