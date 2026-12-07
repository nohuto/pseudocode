/*
 * XREFs of ValidateDelegatePointerList
 * Callers:
 *     ?DelegateCapturePointersMitOn@@YAHIPEAI0@Z
 * Callees:
 *     ?PointerDelegateGetClient@@YAHGKPEAUtagDELEGATEPOINTERMAP@@@Z
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_LLL
 */

__int64 __fastcall ValidateDelegatePointerList(unsigned int a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rax
  unsigned int v7; // ebx
  unsigned int i; // edi
  int *v9; // rdx
  int v10; // esi
  unsigned int *v11; // rdx
  unsigned int v12; // r15d
  char v13; // dl
  int v15; // [rsp+20h] [rbp-98h]
  int v16; // [rsp+28h] [rbp-90h]
  int v17; // [rsp+38h] [rbp-80h]
  __int64 v19; // [rsp+D0h] [rbp+18h]

  v19 = a3;
  v5 = a2;
  v7 = 1;
  for ( i = 0; i < a1; ++i )
  {
    v9 = (int *)(v5 + 4LL * i);
    if ( (unsigned __int64)v9 >= MmUserProbeAddress )
    {
      v9 = (int *)MmUserProbeAddress;
    }
    v10 = *v9;
    v11 = (unsigned int *)(a3 + 4LL * i);
    if ( (unsigned __int64)v11 >= MmUserProbeAddress )
    {
      v11 = (unsigned int *)MmUserProbeAddress;
    }
    v12 = *v11;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
      || (v13 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v13 = 0;
    }
    if ( v13 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_LLL(
        WPP_GLOBAL_Control->Logger,
        v13,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        0LL,
        v15,
        v16,
        0xAu,
        v17);
    }
    if ( !v10 || HIWORD(v10) || !v12 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        LOBYTE(v7) = 0;
      }
      if ( (_BYTE)v7 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_LLL(
          WPP_GLOBAL_Control->Logger,
          v7,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          0LL,
          v15,
          v16,
          0xBu,
          v17);
      }
      return 0;
    }
    PointerDelegateGetClient(
      (unsigned __int16)v10,
      v12,
      (struct tagDELEGATEPOINTERMAP *)(((unsigned __int64)i << 7) + a4));
    a3 = v19;
    v5 = a2;
  }
  return v7;
}
