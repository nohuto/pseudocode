/*
 * XREFs of OSNotifyCreateDevice
 * Callers:
 *     ACPIBuildMissingChildren
 *     OSNotifyCreate
 * Callees:
 *     ACPIBuildDeviceExtension
 *     ACPIBuildDeviceRequest
 *     AMLIDereferenceHandleEx
 *     AMLIGetParent
 *     WPP_RECORDER_SF_qD
 */

__int64 __fastcall OSNotifyCreateDevice(__int64 a1, unsigned __int64 a2)
{
  volatile signed __int32 *v3; // rdi
  ULONG_PTR v4; // rax
  volatile signed __int32 *v5; // rsi
  __int64 v6; // rdx
  int v7; // ebx
  USHORT v8; // r9
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  v10 = 0LL;
  v3 = (volatile signed __int32 *)a1;
  v4 = AMLIGetParent(a1);
  v5 = (volatile signed __int32 *)v4;
  v6 = *(_QWORD *)(*(_QWORD *)v4 + 104LL);
  if ( !v6 )
  {
    v6 = RootDeviceExtension;
  }
  if ( *(_DWORD *)(v6 + 16) != 1599293264 )
  {
    KeBugCheckEx(0xA5u, 0x16uLL, v4, (ULONG_PTR)v3, 0LL);
  }
  v7 = ACPIBuildDeviceExtension(v3, v6, &v10);
  if ( !v10 )
  {
    v7 = -1073741823;
    goto LABEL_8;
  }
  if ( v7 < 0 )
  {
LABEL_8:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v8 = 12;
LABEL_13:
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x16u,
        v8,
        (LPGUID)&WPP_3b815367ceb5375a01194b74e08b1a28_Traceguids,
        v3,
        v7);
      goto LABEL_14;
    }
    goto LABEL_14;
  }
  _InterlockedOr64((volatile signed __int64 *)(v10 + 8), a2);
  v3 = (volatile signed __int32 *)v10;
  v7 = ACPIBuildDeviceRequest(v10);
  if ( v7 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v8 = 13;
    goto LABEL_13;
  }
LABEL_14:
  AMLIDereferenceHandleEx(v5);
  return (unsigned int)v7;
}
