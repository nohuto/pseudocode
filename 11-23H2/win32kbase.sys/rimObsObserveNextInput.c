/*
 * XREFs of rimObsObserveNextInput
 * Callers:
 *     NtRIMObserveNextInput
 *     RIMObserveNextInput
 * Callees:
 *     RawInputManagerInputObserverObjectResolveHandle
 *     RIMLockExclusive
 *     rimObsPopInputMessage
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall rimObsObserveNextInput(char *a1, __int64 a2)
{
  int v2; // esi
  int v4; // ebx
  PVOID v5; // rdi
  unsigned __int64 *v6; // rbp
  int v7; // eax
  char v8; // dl
  char v9; // dl
  PVOID Object; // [rsp+90h] [rbp+18h] BYREF

  v2 = a2;
  LOBYTE(a2) = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
            && WPP_GLOBAL_Control->Level >= 4u;
  if ( (_BYTE)a2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      a2,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gBaseLog,
      4u,
      1u,
      0x21u,
      (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
      a1);
  }
  Object = 0LL;
  v4 = RawInputManagerInputObserverObjectResolveHandle(a1, a2, v2, &Object);
  if ( v4 >= 0 )
  {
    v5 = Object;
    v6 = (unsigned __int64 *)((char *)Object + 176);
    RIMLockExclusive((PULONG_PTR)Object + 22);
    v7 = rimObsPopInputMessage((__int64)v5, v2, *((void ***)v5 + 12), *((_DWORD *)v5 + 26));
    v4 = v7;
    if ( v7 < 0 )
    {
      if ( v7 == -2147483622 )
      {
        v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
          && WPP_GLOBAL_Control->Level >= 4u;
        if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v9,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            gBaseLog,
            4u,
            1u,
            0x23u,
            (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
        }
        *((_DWORD *)v5 + 22) = 1;
        v4 = 0;
      }
    }
    else
    {
      v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
        && WPP_GLOBAL_Control->Level >= 4u;
      if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v8,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          4u,
          1u,
          0x22u,
          (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
          *((_QWORD *)v5 + 10));
      }
      ZwSetEvent(*((HANDLE *)v5 + 10), 0LL);
    }
    v6[1] = 0LL;
    ExReleasePushLockExclusiveEx(v6, 0);
    KeLeaveCriticalRegion();
    ObfDereferenceObject(v5);
  }
  return (unsigned int)v4;
}
