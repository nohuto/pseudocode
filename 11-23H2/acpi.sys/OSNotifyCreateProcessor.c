/*
 * XREFs of OSNotifyCreateProcessor
 * Callers:
 *     ACPIBuildMissingChildren
 *     OSNotifyCreate
 * Callees:
 *     ACPIBuildProcessorExtension
 *     ACPIInitReferenceDeviceExtension
 *     AMLIDereferenceHandleEx
 *     AMLIGetParent
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_qD
 */

__int64 __fastcall OSNotifyCreateProcessor(volatile signed __int32 *a1, unsigned __int64 a2)
{
  volatile signed __int32 *v4; // rsi
  __int64 v5; // rbx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rcx
  int v10; // [rsp+28h] [rbp-30h]
  char v11[4]; // [rsp+30h] [rbp-28h]
  __int64 v12; // [rsp+70h] [rbp+18h] BYREF

  v12 = 0LL;
  v4 = (volatile signed __int32 *)AMLIGetParent((__int64)a1);
  v5 = *(_QWORD *)(*(_QWORD *)v4 + 104LL);
  if ( !v5 )
  {
    v5 = RootDeviceExtension;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v10 = (int)a1;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x11u,
      (LPGUID)&WPP_3b815367ceb5375a01194b74e08b1a28_Traceguids,
      v10);
  }
  v6 = ACPIBuildProcessorExtension(a1, v5, &v12);
  v7 = v6;
  if ( v6 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v11 = v6;
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x16u,
        0x12u,
        (LPGUID)&WPP_3b815367ceb5375a01194b74e08b1a28_Traceguids,
        a1,
        *(_DWORD *)v11);
    }
  }
  else
  {
    ACPIInitReferenceDeviceExtension(v12);
    _InterlockedOr64((volatile signed __int64 *)(v8 + 8), a2);
    v7 = 259;
  }
  AMLIDereferenceHandleEx(v4);
  return v7;
}
