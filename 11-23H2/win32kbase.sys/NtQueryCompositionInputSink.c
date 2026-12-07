/*
 * XREFs of NtQueryCompositionInputSink
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInputQueueTypes@CompositionInputObject@@QEBAJPEAUCOMPOSITION_INPUT_SINK_QUERY_V2@@@Z
 *     ?ResolveHandle@CompositionInputObject@@KAJPEAXKDPEAPEAU1@@Z
 *     UserIsCurrentProcessDwm
 */

__int64 __fastcall NtQueryCompositionInputSink(void *a1, __int64 a2, __int64 a3)
{
  ULONG64 v3; // rdi
  int v5; // esi
  int InputQueueTypes; // ebx
  int *v7; // rax
  ULONG64 v8; // rax
  ULONG64 v9; // rax
  __int128 v10; // xmm0
  __int128 v12; // [rsp+28h] [rbp-40h]
  __int128 v13; // [rsp+38h] [rbp-30h] BYREF
  __int64 v14; // [rsp+48h] [rbp-20h]
  PVOID Object; // [rsp+80h] [rbp+18h] BYREF

  v3 = a2;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v5 = 0;
  LODWORD(Object) = 0;
  InputQueueTypes = 0;
  if ( !UserIsCurrentProcessDwm((__int64)a1, a2, a3) )
  {
    InputQueueTypes = -1073741790;
  }
  if ( InputQueueTypes < 0 )
  {
    goto LABEL_28;
  }
  v7 = (int *)v3;
  if ( v3 >= MmUserProbeAddress )
  {
    v7 = (int *)MmUserProbeAddress;
  }
  v5 = *v7;
  LODWORD(Object) = v5;
  if ( v5 == 20 )
  {
    v9 = v3;
    if ( v3 >= MmUserProbeAddress )
    {
      v9 = MmUserProbeAddress;
    }
    v12 = *(_OWORD *)v9;
    v13 = *(_OWORD *)v9;
    v14 = *(unsigned int *)(v9 + 16);
  }
  else if ( v5 == 24 )
  {
    v8 = v3;
    if ( v3 >= MmUserProbeAddress )
    {
      v8 = MmUserProbeAddress;
    }
    v12 = *(_OWORD *)v8;
    v13 = *(_OWORD *)v8;
    v14 = *(_QWORD *)(v8 + 16);
  }
  else
  {
    InputQueueTypes = -1073741811;
  }
  if ( InputQueueTypes < 0
    || (Object = 0LL,
        InputQueueTypes = CompositionInputObject::ResolveHandle(a1, 1u, 1, (struct CompositionInputObject **)&Object),
        InputQueueTypes < 0) )
  {
LABEL_28:
    v10 = v12;
  }
  else
  {
    InputQueueTypes = CompositionInputObject::QueryInputQueueTypes(
                        (CompositionInputObject *)Object,
                        (struct COMPOSITION_INPUT_SINK_QUERY_V2 *)&v13);
    ObfDereferenceObject(Object);
    v10 = v13;
  }
  if ( InputQueueTypes >= 0 )
  {
    if ( v5 == 20 )
    {
      if ( v3 >= MmUserProbeAddress )
      {
        v3 = MmUserProbeAddress;
      }
      *(_OWORD *)v3 = v10;
      *(_DWORD *)(v3 + 16) = v14;
    }
    else if ( v5 == 24 )
    {
      if ( v3 >= MmUserProbeAddress )
      {
        v3 = MmUserProbeAddress;
      }
      *(_OWORD *)v3 = v10;
      *(_QWORD *)(v3 + 16) = v14;
    }
  }
  return (unsigned int)InputQueueTypes;
}
