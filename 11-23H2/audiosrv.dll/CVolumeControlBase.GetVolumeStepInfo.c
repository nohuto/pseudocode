/*
 * XREFs of ?GetVolumeStepInfo@CVolumeControlBase@@UEAAJPEAI0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     floorf
 *     WPP_SF_dd
 *     WPP_SF_g
 */

__int64 __fastcall CVolumeControlBase::GetVolumeStepInfo(CVolumeControlBase *this, unsigned int *a2, unsigned int *a3)
{
  int v6; // edi
  int v7; // ebx
  unsigned int v8; // r9d
  int v10; // [rsp+20h] [rbp-28h]
  float v11; // [rsp+58h] [rbp+10h] BYREF

  if ( !a2 || !a3 )
  {
    v6 = -2147467261;
    goto LABEL_12;
  }
  *a2 = 0;
  *a3 = *((_DWORD *)this + 12);
  v6 = (*(__int64 (__fastcall **)(CVolumeControlBase *, float *))(*(_QWORD *)this + 120LL))(this, &v11);
  if ( v6 < 0 )
  {
LABEL_12:
    AudSrvTraceLoggingErrorHelper("CVolumeControlBase::GetVolumeStepInfo", 307, v6);
    return (unsigned int)v6;
  }
  if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_g(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_ae14f8769cc9386b95eddb3bc7f1f163_Traceguids, v11);
  }
  v7 = *((_DWORD *)this + 12) - 1;
  v8 = (int)floorf((float)((float)v7 * v11) + 0.5);
  if ( v8 >= v7 )
  {
    v8 = v7;
  }
  *a2 = v8;
  if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v10 = *a3;
    WPP_SF_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xDu,
      (__int64)&WPP_ae14f8769cc9386b95eddb3bc7f1f163_Traceguids,
      v8,
      v10);
  }
  return (unsigned int)v6;
}
