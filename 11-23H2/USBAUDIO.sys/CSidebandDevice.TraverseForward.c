/*
 * XREFs of ?TraverseForward@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@PEBUKSTOPOLOGY_CONNECTION@@KPEAU_LIST_ENTRY@@@Z
 * Callers:
 *     ?GetNodesInPath@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@KKPEAU_LIST_ENTRY@@@Z
 * Callees:
 *     ?AddConnectionToTravelStack@CSidebandDevice@@SAJPEAU_LIST_ENTRY@@PEBUKSTOPOLOGY_CONNECTION@@@Z
 *     ?AddNodeListToNodeListStack@CSidebandDevice@@SAJPEAU_LIST_ENTRY@@@Z
 *     ?AddNodeToNodeListStack@CSidebandDevice@@SAJPEAU_LIST_ENTRY@@K@Z
 *     ?DeleteTopListFromNodeListStack@CSidebandDevice@@SAXPEAU_LIST_ENTRY@@@Z
 *     ?MoveNodesFromNodesListStackToList@CSidebandDevice@@SAXPEAU_LIST_ENTRY@@0@Z
 *     _scope_exit__lambda_e1a03c7d470e441fd7c9b607c19800fd____::_2_::scope_exit::_scope_exit
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall CSidebandDevice::TraverseForward(
        struct _KSFILTER_DESCRIPTOR *a1,
        const struct KSTOPOLOGY_CONNECTION *a2,
        int a3,
        struct _LIST_ENTRY *a4)
{
  struct _KSFILTER_DESCRIPTOR *v4; // r14
  int v5; // r15d
  unsigned int v6; // esi
  int v7; // edi
  WPP_TRACE_CONTROL_BLOCK *v8; // r10
  char v9; // bl
  char v10; // r8
  USHORT v11; // cx
  char v12; // bl
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *v14; // rax
  int Blink; // edx
  ULONG ConnectionsCount; // r12d
  ULONG v17; // esi
  const KSTOPOLOGY_CONNECTION *Connections; // r13
  unsigned int v19; // r14d
  const KSTOPOLOGY_CONNECTION *v20; // r15
  int v21; // esi
  WPP_TRACE_CONTROL_BLOCK *v22; // r10
  char v23; // r8
  USHORT v24; // cx
  _LIST_ENTRY *v25; // rcx
  _LIST_ENTRY *v26; // rax
  __int64 v28; // [rsp+28h] [rbp-49h]
  unsigned int v29; // [rsp+58h] [rbp-19h]
  _LIST_ENTRY *v30; // [rsp+60h] [rbp-11h] BYREF
  struct _LIST_ENTRY P; // [rsp+68h] [rbp-9h] BYREF
  struct _LIST_ENTRY v32; // [rsp+78h] [rbp+7h] BYREF
  _LIST_ENTRY **v33; // [rsp+88h] [rbp+17h] BYREF
  char v34; // [rsp+90h] [rbp+1Fh]

  v4 = a1;
  P.Blink = &P;
  v5 = a3;
  P.Flink = &P;
  v6 = 0;
  v32.Blink = &v32;
  v32.Flink = &v32;
  v7 = CSidebandDevice::AddConnectionToTravelStack(&P, a2);
  if ( v7 < 0 )
  {
    v8 = WPP_GLOBAL_Control;
    v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v9 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_65;
    }
    v11 = 34;
LABEL_10:
    WPP_RECORDER_AND_TRACE_SF_d(
      v8->Logger,
      v9,
      v10,
      v8->AutoLogContext,
      v28,
      9u,
      v11,
      (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
    goto LABEL_65;
  }
  v7 = CSidebandDevice::AddNodeListToNodeListStack(&v32);
  if ( v7 >= 0 )
  {
    v30 = 0LL;
    v12 = 1;
    while ( 1 )
    {
      while ( 1 )
      {
        Flink = P.Flink;
        if ( P.Flink == &P || v6 >= 0x3E8 )
        {
          goto LABEL_65;
        }
        v29 = ++v6;
        if ( P.Flink->Blink != &P || (v14 = P.Flink->Flink, P.Flink->Flink->Blink != P.Flink) )
        {
LABEL_69:
          __fastfail(3u);
        }
        P.Flink = P.Flink->Flink;
        v14->Blink = &P;
        v30 = Flink;
        Blink = (int)Flink[1].Blink;
        v33 = &v30;
        v34 = 1;
        if ( Blink != -1 )
        {
          break;
        }
        if ( HIDWORD(Flink[1].Blink) == v5 )
        {
          CSidebandDevice::MoveNodesFromNodesListStackToList(&v32, a4);
          v7 = 0;
          goto LABEL_64;
        }
        CSidebandDevice::DeleteTopListFromNodeListStack(&v32);
        v7 = -1073741275;
        scope_exit__lambda_e1a03c7d470e441fd7c9b607c19800fd____::_2_::scope_exit::_scope_exit((__int64)&v33);
      }
      v7 = CSidebandDevice::AddNodeToNodeListStack(&v32, Blink);
      if ( v7 < 0 )
      {
        break;
      }
      ConnectionsCount = v4->ConnectionsCount;
      v17 = 0;
      Connections = v4->Connections;
      v19 = 0;
      if ( ConnectionsCount )
      {
        v20 = Connections;
        do
        {
          if ( v20->FromNode == LODWORD(v30[1].Blink) )
          {
            v7 = CSidebandDevice::AddConnectionToTravelStack(&P, &Connections[v17]);
            if ( v7 < 0 )
            {
              v22 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
                || WPP_GLOBAL_Control->Level < 2u )
              {
                v12 = 0;
              }
              v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
              if ( v12 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                v24 = 37;
                goto LABEL_63;
              }
              goto LABEL_64;
            }
            ++v19;
          }
          ++v17;
          ++v20;
        }
        while ( v17 < ConnectionsCount );
        if ( v19 > 1 )
        {
          v21 = 0;
          while ( 1 )
          {
            v7 = CSidebandDevice::AddNodeListToNodeListStack(&v32);
            if ( v7 < 0 )
            {
              break;
            }
            if ( ++v21 >= v19 )
            {
              goto LABEL_39;
            }
          }
          v22 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v12 = 0;
          }
          v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v12 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v24 = 38;
            goto LABEL_63;
          }
          goto LABEL_64;
        }
LABEL_39:
        v5 = a3;
      }
      scope_exit__lambda_e1a03c7d470e441fd7c9b607c19800fd____::_2_::scope_exit::_scope_exit((__int64)&v33);
      v6 = v29;
      v4 = a1;
    }
    v22 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v12 = 0;
    }
    v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v12 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v24 = 36;
LABEL_63:
      WPP_RECORDER_AND_TRACE_SF_d(
        v22->Logger,
        v12,
        v23,
        v22->AutoLogContext,
        v28,
        9u,
        v24,
        (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
    }
LABEL_64:
    scope_exit__lambda_e1a03c7d470e441fd7c9b607c19800fd____::_2_::scope_exit::_scope_exit((__int64)&v33);
    goto LABEL_65;
  }
  v8 = WPP_GLOBAL_Control;
  v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 2u;
  v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v9 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v11 = 35;
    goto LABEL_10;
  }
LABEL_65:
  while ( 1 )
  {
    v25 = P.Flink;
    if ( P.Flink == &P )
    {
      break;
    }
    if ( P.Flink->Blink != &P )
    {
      goto LABEL_69;
    }
    v26 = P.Flink->Flink;
    if ( P.Flink->Flink->Blink != P.Flink )
    {
      goto LABEL_69;
    }
    P.Flink = P.Flink->Flink;
    v26->Blink = &P;
    ExFreePool(v25);
  }
  while ( v32.Flink != &v32 )
  {
    CSidebandDevice::DeleteTopListFromNodeListStack(&v32);
  }
  return (unsigned int)v7;
}
