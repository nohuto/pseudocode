/*
 * XREFs of XilCommand_SendRequestToRingDoorbell
 * Callers:
 *     XilCommand_WriteDoorbell
 * Callees:
 *     __security_check_cookie
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_d
 */

NTSTATUS __fastcall XilCommand_SendRequestToRingDoorbell(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rax
  __int64 v3; // r10
  NTSTATUS result; // eax
  USHORT v5; // r9
  char v6[4]; // [rsp+28h] [rbp-50h]
  int v7; // [rsp+30h] [rbp-48h] BYREF
  __int64 v8; // [rsp+38h] [rbp-40h] BYREF
  __int128 v9; // [rsp+40h] [rbp-38h]
  __int64 v10; // [rsp+50h] [rbp-28h]
  int v11; // [rsp+58h] [rbp-20h]
  int v12; // [rsp+5Ch] [rbp-1Ch]

  v1 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL);
  v2 = *(_QWORD *)(a1 + 32);
  v3 = *(_QWORD *)(v1 + 112);
  v8 = 0LL;
  v12 = 0;
  v7 = 0;
  v9 = 0LL;
  v10 = v2;
  v11 = 20;
  result = SecureChannel_SendRequestSynchronously(v3, (GUID *)&v8, 40, (__int64)&v7, 4);
  if ( result < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return result;
    }
    v5 = 29;
    goto LABEL_7;
  }
  result = v7;
  if ( v7 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v5 = 30;
LABEL_7:
    *(_DWORD *)v6 = result;
    return WPP_RECORDER_SF_d(
             *(PVOID *)(v1 + 72),
             2u,
             7u,
             v5,
             (LPGUID)&WPP_baad3e0107c138066b1c7bf0bf18ee31_Traceguids,
             *(_DWORD *)v6);
  }
  return result;
}
