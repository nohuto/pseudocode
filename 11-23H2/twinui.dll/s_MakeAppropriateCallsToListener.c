/*
 * XREFs of s_MakeAppropriateCallsToListener
 * Callers:
 *     ?s_SendPendingNotifications@CImmersiveMonitorManager@@CAXPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1a0458faa9eb0afafa21d8806d05367a___::Run
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0q_EventWriteTransfer
 */

ULONG __fastcall s_MakeAppropriateCallsToListener(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, unsigned int a5)
{
  char v6; // di
  ULONG result; // eax
  __int64 v10; // r8
  unsigned int v11; // [rsp+30h] [rbp-30h] BYREF
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+38h] [rbp-28h] BYREF
  int *v13; // [rsp+48h] [rbp-18h]
  int v14; // [rsp+50h] [rbp-10h]
  int v15; // [rsp+54h] [rbp-Ch]

  v6 = a3;
  if ( (a3 & 1) != 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      McTemplateU0q_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, &Immersive_Monitor_Added_External_Start, a5);
    }
    result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 24LL))(a1, a2);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      result = McTemplateU0q_EventWriteTransfer(
                 &MICROSOFT_TWINUI_PUBLISHER_Context,
                 &Immersive_Monitor_Added_External_Start,
                 a5);
    }
  }
  if ( (v6 & 2) != 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      v15 = 0;
      v13 = (int *)&v11;
      v11 = a5;
      v14 = 4;
      McGenEventWrite_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &Immersive_Monitor_HandleDisplayChange_Start,
        a3,
        2u,
        &v12);
    }
    result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 32LL))(a1, a2, a4);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      v15 = 0;
      v13 = (int *)&v11;
      v11 = a5;
      v14 = 4;
      return McGenEventWrite_EventWriteTransfer(
               &MICROSOFT_TWINUI_PUBLISHER_Context,
               &Immersive_Monitor_HandleDisplayChange_Stop,
               v10,
               2u,
               &v12);
    }
  }
  return result;
}
