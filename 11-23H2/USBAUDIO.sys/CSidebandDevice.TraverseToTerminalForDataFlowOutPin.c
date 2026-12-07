/*
 * XREFs of ?TraverseToTerminalForDataFlowOutPin@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@PEBUKSTOPOLOGY_CONNECTION@@PEAK@Z
 * Callers:
 *     ?GetBridgePinForDataPin@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@KPEAK@Z
 * Callees:
 *     ?AddConnectionToTravelStack@CSidebandDevice@@SAJPEAU_LIST_ENTRY@@PEBUKSTOPOLOGY_CONNECTION@@@Z
 *     _scope_exit__lambda_a16b11757b8cb69a258309176305b33d____::_2_::scope_exit::_scope_exit
 *     _scope_exit__lambda_e1a03c7d470e441fd7c9b607c19800fd____::_2_::scope_exit::_scope_exit
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall CSidebandDevice::TraverseToTerminalForDataFlowOutPin(
        struct _KSFILTER_DESCRIPTOR *a1,
        const struct KSTOPOLOGY_CONNECTION *a2,
        unsigned int *a3)
{
  unsigned int v3; // r13d
  char v4; // di
  int v5; // ebx
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *v7; // rax
  bool v8; // zf
  struct _KSFILTER_DESCRIPTOR *v9; // r8
  unsigned int v10; // ebx
  const KSTOPOLOGY_CONNECTION *Connections; // r12
  __int64 v12; // rdx
  char v13; // dl
  __int64 v15; // [rsp+20h] [rbp-60h]
  struct _LIST_ENTRY v16; // [rsp+50h] [rbp-30h] BYREF
  _LIST_ENTRY **v17; // [rsp+60h] [rbp-20h] BYREF
  char v18; // [rsp+68h] [rbp-18h]
  struct _LIST_ENTRY *v19; // [rsp+70h] [rbp-10h] BYREF
  char v20; // [rsp+78h] [rbp-8h]
  _LIST_ENTRY *v23; // [rsp+D8h] [rbp+58h] BYREF

  *a3 = -1;
  v16.Blink = &v16;
  v3 = 0;
  v16.Flink = &v16;
  v19 = &v16;
  v4 = 1;
  v20 = 1;
  v5 = CSidebandDevice::AddConnectionToTravelStack(&v16, a2);
  if ( v5 >= 0 )
  {
    while ( 1 )
    {
      Flink = v16.Flink;
      if ( v16.Flink == &v16 || v3 >= 0x3E8 )
      {
        scope_exit__lambda_a16b11757b8cb69a258309176305b33d____::_2_::scope_exit::_scope_exit((__int64)&v19);
        return 3221226021LL;
      }
      ++v3;
      if ( v16.Flink->Blink != &v16 || (v7 = v16.Flink->Flink, v16.Flink->Flink->Blink != v16.Flink) )
      {
        __fastfail(3u);
      }
      v16.Flink = v16.Flink->Flink;
      v7->Blink = &v16;
      v23 = Flink;
      v8 = LODWORD(Flink[1].Flink) == -1;
      v17 = &v23;
      v18 = 1;
      if ( v8 )
      {
        *a3 = HIDWORD(Flink[1].Flink);
        scope_exit__lambda_e1a03c7d470e441fd7c9b607c19800fd____::_2_::scope_exit::_scope_exit((__int64)&v17);
        v5 = 0;
        goto LABEL_30;
      }
      v9 = a1;
      v10 = 0;
      Connections = a1->Connections;
      if ( !a1->ConnectionsCount )
      {
        goto LABEL_28;
      }
      while ( 1 )
      {
        v12 = v10;
        if ( Connections[v12].ToNode == LODWORD(Flink[1].Flink) )
        {
          break;
        }
LABEL_18:
        if ( ++v10 >= v9->ConnectionsCount )
        {
          goto LABEL_28;
        }
      }
      if ( (int)CSidebandDevice::AddConnectionToTravelStack(&v16, &v9->Connections[v12]) >= 0 )
      {
        break;
      }
      v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      if ( v13 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v13,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          WPP_GLOBAL_Control->AutoLogContext,
          v15,
          9u,
          0x6Eu,
          (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
      }
LABEL_28:
      scope_exit__lambda_e1a03c7d470e441fd7c9b607c19800fd____::_2_::scope_exit::_scope_exit((__int64)&v17);
    }
    Flink = v23;
    v9 = a1;
    goto LABEL_18;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || WPP_GLOBAL_Control->Level < 2u )
  {
    v4 = 0;
  }
  if ( v4 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v4,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      v15,
      9u,
      0x6Du,
      (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
  }
LABEL_30:
  scope_exit__lambda_a16b11757b8cb69a258309176305b33d____::_2_::scope_exit::_scope_exit((__int64)&v19);
  return (unsigned int)v5;
}
