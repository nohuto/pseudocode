/*
 * XREFs of _anonymous_namespace_::SetMonitorDockThresholds
 * Callers:
 *     ?ArrangementParameterInfo@WindowArrangementSPI@@YA?AW4ParamInfoResult@1@IKPEAX_N1@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dD
 *     WPP_RECORDER_AND_TRACE_SF_dd
 */

__int64 __fastcall anonymous_namespace_::SetMonitorDockThresholds(unsigned int a1, int a2, const GUID *a3)
{
  __int64 v3; // r14
  const GUID *v4; // r12
  unsigned int v5; // ebx
  WPP_TRACE_CONTROL_BLOCK *v7; // rcx
  char v8; // dl
  const GUID *v9; // r9
  const GUID *v10; // rdi
  unsigned int v11; // ebp
  const GUID *v12; // rsi
  unsigned int Data1; // r15d
  __int64 v14; // rax
  char v15; // dl
  char v16; // dl
  int v17; // [rsp+20h] [rbp-58h]
  __int64 v18; // [rsp+40h] [rbp-38h]

  v3 = a2;
  v4 = a3;
  v5 = a1;
  if ( (a1 & 0xFFFFFF00) == 0 )
  {
    return 0LL;
  }
  v7 = WPP_GLOBAL_Control;
  v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v9 = &WPP_1d77e3451ad735cb1bf203ab778c4d42_Traceguids;
  LOBYTE(a3) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v8 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_dD(
      WPP_GLOBAL_Control->Logger,
      v8,
      (char)a3,
      (int)&WPP_1d77e3451ad735cb1bf203ab778c4d42_Traceguids,
      v17,
      1u,
      0xAu,
      (LPGUID)&WPP_1d77e3451ad735cb1bf203ab778c4d42_Traceguids,
      v3);
  }
  v10 = (const GUID *)&unk_1C0315898;
  v11 = v5;
  v12 = (const GUID *)&unk_1C0315898;
  while ( 1 )
  {
    Data1 = v12->Data1;
    LOBYTE(v7) = v11;
    if ( !((unsigned __int8 (__fastcall *)(WPP_TRACE_CONTROL_BLOCK *, _QWORD, const GUID *, const GUID *))v4)(
            v7,
            v12->Data1,
            a3,
            v9) )
    {
      break;
    }
    v11 >>= 8;
    a3 = &WPP_1d77e3451ad735cb1bf203ab778c4d42_Traceguids;
    v12 = (const GUID *)((char *)v12 + 4);
    if ( v12 == &WPP_1d77e3451ad735cb1bf203ab778c4d42_Traceguids )
    {
      do
      {
        v14 = 4 * v3 + (int)v10->Data1;
        v10 = (const GUID *)((char *)v10 + 4);
        *((_BYTE *)&unk_1C035F220 + v14) = v5;
        v5 >>= 8;
      }
      while ( v10 != &WPP_1d77e3451ad735cb1bf203ab778c4d42_Traceguids );
      v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      if ( v15 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v15,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          12LL,
          4u,
          1u,
          0xCu,
          (LPGUID)&WPP_1d77e3451ad735cb1bf203ab778c4d42_Traceguids);
      }
      return 1LL;
    }
  }
  v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 3u;
  if ( v16 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v18) = v3;
    WPP_RECORDER_AND_TRACE_SF_dd(
      WPP_GLOBAL_Control->Logger,
      v16,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      gFullLog,
      3u,
      1u,
      0xBu,
      (GUID *)&WPP_1d77e3451ad735cb1bf203ab778c4d42_Traceguids,
      v18,
      Data1);
  }
  return 2LL;
}
