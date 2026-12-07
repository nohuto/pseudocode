/*
 * XREFs of ?TraverseBackward@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@PEBUKSTOPOLOGY_CONNECTION@@KPEAU_LIST_ENTRY@@@Z
 * Callers:
 *     ?GetNodesInPath@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@KKPEAU_LIST_ENTRY@@@Z
 * Callees:
 *     ?AddConnectionToTravelStack@CSidebandDevice@@SAJPEAU_LIST_ENTRY@@PEBUKSTOPOLOGY_CONNECTION@@@Z
 *     ?AddNodeListToNodeListStack@CSidebandDevice@@SAJPEAU_LIST_ENTRY@@@Z
 *     ?AddNodeToNodeListStack@CSidebandDevice@@SAJPEAU_LIST_ENTRY@@K@Z
 *     ?DeleteTopListFromNodeListStack@CSidebandDevice@@SAXPEAU_LIST_ENTRY@@@Z
 *     ?MoveNodesFromNodesListStackToList@CSidebandDevice@@SAXPEAU_LIST_ENTRY@@0@Z
 *     _scope_exit__lambda_41624085b4e50989a736788818b50e03____::_2_::scope_exit::_scope_exit
 *     _scope_exit__lambda_a16b11757b8cb69a258309176305b33d____::_2_::scope_exit::_scope_exit
 *     _scope_exit__lambda_e1a03c7d470e441fd7c9b607c19800fd____::_2_::scope_exit::_scope_exit
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall CSidebandDevice::TraverseBackward(
        struct _KSFILTER_DESCRIPTOR *a1,
        const struct KSTOPOLOGY_CONNECTION *a2,
        int a3,
        struct _LIST_ENTRY *a4)
{
  struct _KSFILTER_DESCRIPTOR *v4; // r14
  unsigned int v5; // esi
  int v6; // r15d
  char v7; // bl
  int v8; // edi
  _LIST_ENTRY *Flink; // rax
  _LIST_ENTRY *v11; // rcx
  int v12; // edx
  ULONG ConnectionsCount; // r12d
  ULONG v14; // esi
  const KSTOPOLOGY_CONNECTION *Connections; // r13
  unsigned int v16; // r14d
  ULONG *p_ToNode; // r15
  int v18; // esi
  WPP_TRACE_CONTROL_BLOCK *v19; // r10
  char v20; // r8
  USHORT v21; // cx
  __int64 v22; // [rsp+28h] [rbp-69h]
  unsigned int v23; // [rsp+58h] [rbp-39h]
  _LIST_ENTRY *v24; // [rsp+60h] [rbp-31h] BYREF
  struct _LIST_ENTRY v25; // [rsp+68h] [rbp-29h] BYREF
  struct _LIST_ENTRY v26; // [rsp+78h] [rbp-19h] BYREF
  _LIST_ENTRY **v27; // [rsp+88h] [rbp-9h] BYREF
  char v28; // [rsp+90h] [rbp-1h]
  struct _LIST_ENTRY *v29; // [rsp+98h] [rbp+7h] BYREF
  char v30; // [rsp+A0h] [rbp+Fh]
  struct _LIST_ENTRY *v31; // [rsp+A8h] [rbp+17h] BYREF
  char v32; // [rsp+B0h] [rbp+1Fh]

  v4 = a1;
  v25.Blink = &v25;
  v5 = 0;
  v25.Flink = &v25;
  v6 = a3;
  v29 = &v25;
  v7 = 1;
  v30 = 1;
  v8 = CSidebandDevice::AddConnectionToTravelStack(&v25, a2);
  if ( v8 >= 0 )
  {
    v32 = 1;
    v26.Blink = &v26;
    v26.Flink = &v26;
    v31 = &v26;
    v8 = CSidebandDevice::AddNodeListToNodeListStack(&v26);
    if ( v8 >= 0 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          Flink = v25.Flink;
          if ( v25.Flink == &v25 || v5 >= 0x3E8 )
          {
            goto LABEL_17;
          }
          v23 = ++v5;
          if ( v25.Flink->Blink != &v25 || (v11 = v25.Flink->Flink, v25.Flink->Flink->Blink != v25.Flink) )
          {
            __fastfail(3u);
          }
          v25.Flink = v25.Flink->Flink;
          v11->Blink = &v25;
          v24 = Flink;
          v12 = (int)Flink[1].Flink;
          v27 = &v24;
          v28 = 1;
          if ( v12 != -1 )
          {
            break;
          }
          if ( HIDWORD(Flink[1].Flink) == v6 )
          {
            CSidebandDevice::MoveNodesFromNodesListStackToList(&v26, a4);
            v8 = 0;
LABEL_40:
            scope_exit__lambda_e1a03c7d470e441fd7c9b607c19800fd____::_2_::scope_exit::_scope_exit((__int64)&v27);
            goto LABEL_17;
          }
          CSidebandDevice::DeleteTopListFromNodeListStack(&v26);
          v8 = -1073741275;
          scope_exit__lambda_e1a03c7d470e441fd7c9b607c19800fd____::_2_::scope_exit::_scope_exit((__int64)&v27);
        }
        v8 = CSidebandDevice::AddNodeToNodeListStack(&v26, v12);
        if ( v8 < 0 )
        {
          v19 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v7 = 0;
          }
          v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v7 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v21 = 41;
LABEL_48:
            WPP_RECORDER_AND_TRACE_SF_d(
              v19->Logger,
              v7,
              v20,
              v19->AutoLogContext,
              v22,
              9u,
              v21,
              (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
          }
          goto LABEL_40;
        }
        ConnectionsCount = v4->ConnectionsCount;
        v14 = 0;
        Connections = v4->Connections;
        v16 = 0;
        if ( ConnectionsCount )
        {
          p_ToNode = &Connections->ToNode;
          do
          {
            if ( *p_ToNode == LODWORD(v24[1].Flink) )
            {
              v8 = CSidebandDevice::AddConnectionToTravelStack(&v25, &Connections[v14]);
              if ( v8 < 0 )
              {
                v19 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
                  || WPP_GLOBAL_Control->Level < 2u )
                {
                  v7 = 0;
                }
                v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                if ( v7 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                {
                  v21 = 42;
                  goto LABEL_48;
                }
                goto LABEL_40;
              }
              ++v16;
            }
            ++v14;
            p_ToNode += 4;
          }
          while ( v14 < ConnectionsCount );
          if ( v16 <= 1 )
          {
LABEL_37:
            v6 = a3;
            goto LABEL_38;
          }
          v18 = 0;
          while ( 1 )
          {
            v8 = CSidebandDevice::AddNodeListToNodeListStack(&v26);
            if ( v8 < 0 )
            {
              break;
            }
            if ( ++v18 >= v16 )
            {
              goto LABEL_37;
            }
          }
          v19 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v7 = 0;
          }
          v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v7 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v21 = 43;
            goto LABEL_48;
          }
          goto LABEL_40;
        }
LABEL_38:
        scope_exit__lambda_e1a03c7d470e441fd7c9b607c19800fd____::_2_::scope_exit::_scope_exit((__int64)&v27);
        v5 = v23;
        v4 = a1;
      }
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v7 = 0;
    }
    if ( v7 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v7,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v22,
        9u,
        0x28u,
        (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
    }
LABEL_17:
    scope_exit__lambda_41624085b4e50989a736788818b50e03____::_2_::scope_exit::_scope_exit((__int64)&v31);
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v7 = 0;
    }
    if ( v7 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v7,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v22,
        9u,
        0x27u,
        (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
    }
  }
  scope_exit__lambda_a16b11757b8cb69a258309176305b33d____::_2_::scope_exit::_scope_exit((__int64)&v29);
  return (unsigned int)v8;
}
