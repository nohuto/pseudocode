/*
 * XREFs of USBHwGetOffloadCapability
 * Callers:
 *     USBDeviceGetOffloadCapability
 * Callees:
 *     USBD_CloseHandle
 *     USBD_CreateHandle
 *     USBD_QueryUsbCapability
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall USBHwGetOffloadCapability(__int64 a1, int *a2, ULONG a3)
{
  int v3; // esi
  const GUID *v5; // rdx
  NTSTATUS v6; // edi
  ULONG v7; // r8d
  WPP_TRACE_CONTROL_BLOCK *v8; // r10
  char v9; // bl
  char v10; // r8
  USHORT v11; // cx
  NTSTATUS v12; // eax
  char v13; // bl
  char v14; // dl
  __int64 result; // rax
  USBD_HANDLE *USBDHandle; // [rsp+20h] [rbp-48h]
  int OutputBuffer; // [rsp+70h] [rbp+8h] BYREF
  ULONG ResultLength; // [rsp+78h] [rbp+10h] BYREF
  USBD_HANDLE v19; // [rsp+80h] [rbp+18h] BYREF

  v19 = 0LL;
  v3 = 0;
  OutputBuffer = 0;
  ResultLength = 0;
  v6 = USBD_CreateHandle(*(PDEVICE_OBJECT *)(a1 + 24), *(PDEVICE_OBJECT *)(a1 + 40), a3, '8bxE', &v19);
  if ( v6 >= 0 )
  {
    v12 = USBD_QueryUsbCapability(v19, v5, v7, (PUCHAR)&OutputBuffer, &ResultLength);
    v6 = v12;
    if ( v12 >= 0 )
    {
      if ( ResultLength == 4 )
      {
        v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        if ( v14 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_d(
            WPP_GLOBAL_Control->Logger,
            v14,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            WPP_GLOBAL_Control->AutoLogContext,
            (__int64)USBDHandle,
            9u,
            0x1Cu,
            (GUID *)&WPP_cb7aa70e9f68326dfd2fee6fc6851907_Traceguids);
        }
        if ( OutputBuffer )
        {
          if ( OutputBuffer == 1 )
          {
            v3 = 1;
          }
          else if ( OutputBuffer == 2 )
          {
            v3 = 2;
          }
        }
      }
      else
      {
        v6 = STATUS_UNSUCCESSFUL;
        v8 = WPP_GLOBAL_Control;
        v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
          && WPP_GLOBAL_Control->Level >= 2u;
        v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v9 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v11 = 27;
          goto LABEL_10;
        }
      }
    }
    else
    {
      if ( v12 != STATUS_NOT_SUPPORTED && v12 != STATUS_NOT_IMPLEMENTED )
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
            (__int64)USBDHandle,
            9u,
            0x1Au,
            (GUID *)&WPP_cb7aa70e9f68326dfd2fee6fc6851907_Traceguids);
        }
      }
      v6 = 0;
    }
  }
  else
  {
    v8 = WPP_GLOBAL_Control;
    v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v11 = 25;
LABEL_10:
      WPP_RECORDER_AND_TRACE_SF_d(
        v8->Logger,
        v9,
        v10,
        v8->AutoLogContext,
        (__int64)USBDHandle,
        9u,
        v11,
        (GUID *)&WPP_cb7aa70e9f68326dfd2fee6fc6851907_Traceguids);
    }
  }
  if ( v19 )
  {
    USBD_CloseHandle(v19);
  }
  result = (unsigned int)v6;
  *a2 = v3;
  return result;
}
