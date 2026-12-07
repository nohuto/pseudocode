/*
 * XREFs of ?TraverseToCaptureBridgePin@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@PEBUKSTOPOLOGY_CONNECTION@@PEAK@Z
 * Callers:
 *     ?FindConnectedCapturePin@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@KPEAK@Z
 * Callees:
 *     ?AddConnectionToTravelStack@CSidebandDevice@@SAJPEAU_LIST_ENTRY@@PEBUKSTOPOLOGY_CONNECTION@@@Z
 *     _scope_exit__lambda_a16b11757b8cb69a258309176305b33d____::_2_::scope_exit::_scope_exit
 *     _scope_exit__lambda_e1a03c7d470e441fd7c9b607c19800fd____::_2_::scope_exit::_scope_exit
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall CSidebandDevice::TraverseToCaptureBridgePin(
        struct _KSFILTER_DESCRIPTOR *a1,
        const struct KSTOPOLOGY_CONNECTION *a2,
        unsigned int *a3)
{
  unsigned int v4; // esi
  char v5; // bl
  int v6; // edi
  _LIST_ENTRY *Flink; // rdx
  _LIST_ENTRY *v9; // rax
  bool v10; // zf
  char *v11; // rcx
  ULONG i; // esi
  char v13; // dl
  __int64 v14; // [rsp+20h] [rbp-49h]
  _LIST_ENTRY *v15; // [rsp+50h] [rbp-19h] BYREF
  struct _LIST_ENTRY v16; // [rsp+58h] [rbp-11h] BYREF
  _LIST_ENTRY **v17; // [rsp+68h] [rbp-1h] BYREF
  char v18; // [rsp+70h] [rbp+7h]
  struct _LIST_ENTRY *v19; // [rsp+78h] [rbp+Fh] BYREF
  char v20; // [rsp+80h] [rbp+17h]
  unsigned int v22; // [rsp+E8h] [rbp+7Fh]

  *a3 = -1;
  v16.Blink = &v16;
  v4 = 0;
  v16.Flink = &v16;
  v19 = &v16;
  v5 = 1;
  v20 = 1;
  v6 = CSidebandDevice::AddConnectionToTravelStack(&v16, a2);
  if ( v6 >= 0 )
  {
    while ( 1 )
    {
      Flink = v16.Flink;
      if ( v16.Flink == &v16 || v4 >= 0x3E8 )
      {
        break;
      }
      v22 = ++v4;
      if ( v16.Flink->Blink != &v16 || (v9 = v16.Flink->Flink, v16.Flink->Flink->Blink != v16.Flink) )
      {
        __fastfail(3u);
      }
      v16.Flink = v16.Flink->Flink;
      v9->Blink = &v16;
      v15 = Flink;
      v10 = LODWORD(Flink[1].Flink) == -1;
      v17 = &v15;
      v18 = 1;
      if ( v10 )
      {
        v11 = (char *)a1->PinDescriptors + a1->PinDescriptorSize * HIDWORD(Flink[1].Flink);
        if ( *((_DWORD *)v11 + 17) == 4 && *((_DWORD *)v11 + 16) == 1 )
        {
          v6 = 0;
          *a3 = HIDWORD(Flink[1].Flink);
          scope_exit__lambda_e1a03c7d470e441fd7c9b607c19800fd____::_2_::scope_exit::_scope_exit((__int64)&v17);
          break;
        }
        scope_exit__lambda_e1a03c7d470e441fd7c9b607c19800fd____::_2_::scope_exit::_scope_exit((__int64)&v17);
      }
      else
      {
        for ( i = 0; i < a1->ConnectionsCount; ++i )
        {
          if ( a1->Connections[i].ToNode == LODWORD(Flink[1].Flink) )
          {
            v6 = CSidebandDevice::AddConnectionToTravelStack(&v16, &a1->Connections[i]);
            if ( v6 < 0 )
            {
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
                  v14,
                  9u,
                  0x39u,
                  (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
              }
              break;
            }
            Flink = v15;
          }
        }
        scope_exit__lambda_e1a03c7d470e441fd7c9b607c19800fd____::_2_::scope_exit::_scope_exit((__int64)&v17);
        v4 = v22;
      }
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v5 = 0;
    }
    if ( v5 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v5,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v14,
        9u,
        0x38u,
        (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
    }
  }
  scope_exit__lambda_a16b11757b8cb69a258309176305b33d____::_2_::scope_exit::_scope_exit((__int64)&v19);
  return (unsigned int)v6;
}
