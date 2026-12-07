/*
 * XREFs of ?SaveOperationManagerStream@COperationManagerTelemetry@@QEAAXXZ
 * Callers:
 *     ?_UpdateSQM@COperationStatusService@@AEAAXXZ
 * Callees:
 *     ?_GetDeltaTime@COperationManagerTelemetry@@QEAAKXZ
 *     ?NewStreamRow@COperationManagerTelemetry@@QEAAXXZ
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall COperationManagerTelemetry::SaveOperationManagerStream(COperationManagerTelemetry *this)
{
  int v2; // eax
  __int64 v3; // [rsp+20h] [rbp-59h]
  _DWORD v4[36]; // [rsp+30h] [rbp-49h] BYREF

  if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &Shell32_OperationManager_SQMStream) )
  {
    if ( *((_DWORD *)this + 1) == 1 )
    {
      *((_DWORD *)this + 4) += COperationManagerTelemetry::_GetDeltaTime((ULONGLONG *)this);
    }
    else if ( !*((_DWORD *)this + 1) )
    {
      *((_DWORD *)this + 3) += COperationManagerTelemetry::_GetDeltaTime((ULONGLONG *)this);
    }
    memset_0(v4, 0, sizeof(v4));
    LODWORD(v3) = 0;
    v4[2] = *(_DWORD *)this;
    v4[6] = *((_DWORD *)this + 1);
    v4[10] = *((_DWORD *)this + 2);
    v4[14] = *((_DWORD *)this + 3);
    v4[18] = *((_DWORD *)this + 4);
    v4[22] = *((_DWORD *)this + 5);
    v4[26] = *((_DWORD *)this + 6);
    v2 = *((_DWORD *)this + 7);
    v4[0] = 16;
    v4[4] = 16;
    v4[8] = 16;
    v4[12] = 16;
    v4[16] = 16;
    v4[20] = 16;
    v4[24] = 16;
    v4[28] = 16;
    v4[32] = 16;
    v4[30] = v2;
    v4[34] = *((_DWORD *)this + 8);
    v4[1] = 1;
    v4[5] = 1;
    v4[9] = 1;
    v4[13] = 1;
    v4[17] = 1;
    v4[21] = 1;
    v4[25] = 1;
    v4[29] = 1;
    v4[33] = 1;
    WinSqmAddToStreamEx(0LL, 8387LL, 9LL, (__int64)v4, v3);
    COperationManagerTelemetry::NewStreamRow((ULONGLONG *)this);
  }
}
