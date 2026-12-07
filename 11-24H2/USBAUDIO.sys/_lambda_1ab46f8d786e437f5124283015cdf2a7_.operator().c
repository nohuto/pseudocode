/*
 * XREFs of _lambda_1ab46f8d786e437f5124283015cdf2a7_::operator()
 * Callers:
 *     ?StreamOpen@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     _scope_exit__lambda_1ab46f8d786e437f5124283015cdf2a7____::_2_::scope_exit::_scope_exit
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

int __fastcall lambda_1ab46f8d786e437f5124283015cdf2a7_::operator()(__int64 a1)
{
  _IRP *v2; // rcx
  char v3; // r8
  char v4; // dl
  ULONG *v5; // rax
  __int64 v7; // [rsp+20h] [rbp-38h]

  v2 = **(_IRP ***)a1;
  v2->IoStatus.Status = **(_DWORD **)(a1 + 8);
  IofCompleteRequest(v2, 0);
  v3 = 1;
  v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 5u;
  v5 = &WPP_RECORDER_INITIALIZED;
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v3 = 0;
  }
  if ( v4 || v3 )
  {
    LODWORD(v5) = WPP_RECORDER_AND_TRACE_SF_d(
                    WPP_GLOBAL_Control->Logger,
                    v4,
                    v3,
                    WPP_GLOBAL_Control->AutoLogContext,
                    v7,
                    9u,
                    0x49u,
                    (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
  }
  return (int)v5;
}
