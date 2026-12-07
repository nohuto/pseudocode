/*
 * XREFs of McTemplateU0p_EtwEventWriteTransfer
 * Callers:
 *     ?InputPumpWorkRoutine@CAudioPump@@CAKPEAX@Z
 *     ?OutputPumpWorkRoutine@CAudioPump@@CAKPEAX@Z
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

ULONG __fastcall McTemplateU0p_EtwEventWriteTransfer(__int64 a1, __int64 a2, __int64 a3)
{
  _EVENT_DATA_DESCRIPTOR v4; // [rsp+30h] [rbp-38h] BYREF
  __int64 *v5; // [rsp+40h] [rbp-28h]
  int v6; // [rsp+48h] [rbp-20h]
  int v7; // [rsp+4Ch] [rbp-1Ch]
  __int64 v8; // [rsp+80h] [rbp+18h] BYREF

  v8 = a3;
  v5 = &v8;
  v7 = 0;
  v6 = 8;
  return McGenEventWrite_EtwEventWriteTransfer(a1, &AudioCore_Pump_Process_Stop, a3, 2u, &v4);
}
