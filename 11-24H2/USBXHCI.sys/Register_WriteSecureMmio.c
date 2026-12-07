/*
 * XREFs of Register_WriteSecureMmio
 * Callers:
 *     Controller_D0ExitSaveState
 *     Controller_WdfEvtDeviceArmWakeFromS0
 *     Controller_WdfEvtDeviceDisarmWakeFromS0
 *     Register_BiosHandoff
 *     RootHub_WdfEvtTimer20PortResumeComplete
 *     XilRegister_WriteUlong
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_d
 */

NTSTATUS __fastcall Register_WriteSecureMmio(__int64 a1, __int64 a2, unsigned int a3, const void *a4)
{
  __int64 v4; // rax
  __int64 v9; // r15
  size_t v10; // rbx
  NTSTATUS result; // eax
  char v12[4]; // [rsp+30h] [rbp-98h] BYREF
  GUID v13[4]; // [rsp+40h] [rbp-88h] BYREF

  v4 = *(_QWORD *)(a1 + 8);
  *(_DWORD *)v12 = 0;
  v9 = *(_QWORD *)(v4 + 112);
  if ( a3 )
  {
    switch ( a3 )
    {
      case 1u:
        v10 = 2LL;
        break;
      case 2u:
        v10 = 4LL;
        break;
      case 3u:
        v10 = 8LL;
        break;
      default:
        v10 = 0LL;
        break;
    }
  }
  else
  {
    v10 = 1LL;
  }
  memset(v13, 0, sizeof(v13));
  *(_QWORD *)v13[1].Data4 = *(_QWORD *)(a1 + 128);
  v13[2].Data1 = 11;
  *(_QWORD *)v13[2].Data4 = a2;
  v13[3].Data1 = a3;
  memmove(v13[3].Data4, a4, v10);
  result = SecureChannel_SendRequestSynchronously(v9, v13, 64, (__int64)v12, 4);
  if ( result >= 0 )
  {
    result = *(_DWORD *)v12;
    if ( *(int *)v12 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return WPP_RECORDER_SF_d(
               *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
               2u,
               6u,
               0x4Fu,
               (LPGUID)&WPP_0b1cfc5920bc3398f44cac78ae51d527_Traceguids,
               *(_DWORD *)v12);
    }
  }
  return result;
}
