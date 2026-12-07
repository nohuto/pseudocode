/*
 * XREFs of _anonymous_namespace_::IsMouseButtonSwapped
 * Callers:
 *     ??0CButtonEvent@CMouseProcessor@@QEAA@W4ButtonNumber@@W4ButtonState@1@W4ButtonStateSpecialization@1@PEBVCMouseEvent@1@@Z
 *     ?ComputeMouseSystemStateForInterceptor@CMouseProcessor@@AEBA?AW4_INTERCEPTOR_MOUSE_SYSTEM_STATE@@AEBVMouseInputDataEx@1@@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_sscc
 */

bool __fastcall anonymous_namespace_::IsMouseButtonSwapped(__int64 a1, unsigned __int8 a2)
{
  int v2; // r14d
  int v3; // edi
  int v5; // esi
  bool v6; // bl
  __int64 v7; // rcx
  __int64 v8; // rax
  char v9; // cl
  __int64 v10; // rcx
  __int64 v11; // rax
  char v12; // dl
  const char *v13; // r9
  const char *v14; // rax
  int v15; // [rsp+20h] [rbp-58h]
  int v16; // [rsp+28h] [rbp-50h]
  int v17; // [rsp+30h] [rbp-48h]
  int v18; // [rsp+38h] [rbp-40h]

  v2 = a2;
  v3 = a1;
  if ( (unsigned int)(a1 - 1) > 1 )
  {
    return 0;
  }
  v5 = *((_DWORD *)gpsi + 497);
  v6 = v5 != 0;
  if ( *(_BYTE *)(SGDGetUserSessionState(a1) + 15992) )
  {
    v8 = SGDGetUserSessionState(v7);
    v9 = 16;
    if ( v3 != 1 )
    {
      v9 = 4;
    }
    v10 = ((unsigned __int8)v9 & *(_BYTE *)(v8 + 13992)) != 0;
    if ( (v2 ^ 1) == (_DWORD)v10 )
    {
      v11 = SGDGetUserSessionState(v10);
      v10 = 4LL;
      if ( v3 != 1 )
      {
        v10 = 16LL;
      }
      if ( v2 == (((unsigned __int8)v10 & *(_BYTE *)(v11 + 13992)) != 0) )
      {
        v10 = (__int64)WPP_GLOBAL_Control;
        v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v13 = "Up";
          if ( !(_BYTE)v2 )
          {
            v13 = "Down";
          }
          v14 = "Left";
          if ( v3 != 1 )
          {
            v14 = "Right";
          }
          WPP_RECORDER_AND_TRACE_SF_sscc(
            WPP_GLOBAL_Control->Logger,
            v12,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            (__int64)v13,
            v15,
            v16,
            v17,
            v18,
            v14,
            v13);
        }
        v6 = v5 == 0;
      }
    }
    *(_BYTE *)(SGDGetUserSessionState(v10) + 15992) = 0;
  }
  return v6;
}
