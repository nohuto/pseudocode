/*
 * XREFs of ?SatisfyNonPointerInputSinkInfoRequest@CSpatialProcessor@@KAXAEBU_InputHitTestResult@@@Z
 * Callers:
 *     ?SpeedHitTest@CSpatialProcessor@@SA?AVCInputDest@@PEAU_InputHitTestRequest@@PEAU_InputHitTestResult@@@Z
 * Callees:
 *     ?GetWindowForInputType@CompositionInputObject@@QEBAJW4CompositionInputType@@PEAPEAUHWND__@@@Z
 *     ?ResolveHandle@CompositionInputObject@@KAJPEAXKDPEAPEAU1@@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall CSpatialProcessor::SatisfyNonPointerInputSinkInfoRequest(const struct _InputHitTestResult *a1)
{
  void *v2; // rcx
  char v3; // bl
  char v4; // dl
  unsigned __int64 *v5; // r13
  char v6; // dl
  char v7; // bl
  PVOID Object; // [rsp+70h] [rbp+8h] BYREF

  v2 = (void *)*((_QWORD *)a1 + 1);
  if ( v2 )
  {
    Object = 0LL;
    v3 = 1;
    if ( (int)CompositionInputObject::ResolveHandle(v2, 1u, 1, (struct CompositionInputObject **)&Object) < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v3 = 0;
      }
      if ( v3 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v3,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          3u,
          2u,
          0x16u,
          (GUID *)&WPP_8407c04bf99d3dadbf70c01c79b8bf56_Traceguids,
          *((_QWORD *)a1 + 1));
      }
    }
    else
    {
      v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
        && WPP_GLOBAL_Control->Level >= 4u;
      if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v4,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          4u,
          2u,
          0x14u,
          (GUID *)&WPP_8407c04bf99d3dadbf70c01c79b8bf56_Traceguids,
          *((_QWORD *)a1 + 1));
      }
      v5 = (unsigned __int64 *)Object;
      if ( (gInputSinkInfoRetrieval & 1) != 0 )
      {
        qword_1C028EF14 = *((_QWORD *)Object + 2);
      }
      if ( (gInputSinkInfoRetrieval & 4) != 0 )
      {
        xmmword_1C028EF28 = *((_OWORD *)a1 + 1);
        xmmword_1C028EF38 = *((_OWORD *)a1 + 2);
        xmmword_1C028EF48 = *((_OWORD *)a1 + 3);
        xmmword_1C028EF58 = *((_OWORD *)a1 + 4);
      }
      if ( (gInputSinkInfoRetrieval & 8) != 0 )
      {
        dword_1C028EF68 = *((_DWORD *)a1 + 22);
      }
      if ( (gInputSinkInfoRetrieval & 2) != 0 && dword_1C028EF0C == 6 )
      {
        Object = 0LL;
        CompositionInputObject::GetWindowForInputType(v5, 5, &Object);
        if ( Object )
        {
          qword_1C028EF20 = (__int64)Object;
          v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
            && WPP_GLOBAL_Control->Level >= 4u;
          if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v6,
              WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
              gBaseLog,
              4u,
              2u,
              0x15u,
              (GUID *)&WPP_8407c04bf99d3dadbf70c01c79b8bf56_Traceguids,
              Object);
          }
        }
      }
      ObfDereferenceObject(v5);
      dword_1C028EF10 = 1;
    }
  }
  else
  {
    v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 3u;
    if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v7,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        3u,
        2u,
        0x17u,
        (GUID *)&WPP_8407c04bf99d3dadbf70c01c79b8bf56_Traceguids);
    }
  }
}
