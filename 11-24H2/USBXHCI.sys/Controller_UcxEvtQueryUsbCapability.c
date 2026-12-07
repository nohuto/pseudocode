/*
 * XREFs of Controller_UcxEvtQueryUsbCapability
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     Feature_EUSB2__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pjqq_EtwWriteTransfer
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF__guid_
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall Controller_UcxEvtQueryUsbCapability(
        __int64 a1,
        const void *a2,
        unsigned int a3,
        _WORD *a4,
        _DWORD *a5)
{
  unsigned int v8; // ebx
  __int64 v9; // rbp
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  USHORT v13; // r9
  USHORT v14; // r9
  int v15; // eax
  USHORT v16; // r9
  UCHAR v17; // dl
  USHORT v18; // r9
  __int64 v19; // r9
  USHORT v20; // r9
  int MessageGuid; // [rsp+20h] [rbp-58h]
  char v23[8]; // [rsp+28h] [rbp-50h]

  v8 = 0;
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14006F310);
  *a5 = 0;
  if ( RtlCompareMemory(a2, &GUID_USB_CAPABILITY_CHAINED_MDLS, 0x10uLL) == 16 )
  {
    if ( (*(_QWORD *)(v9 + 736) & 0x80u) != 0LL )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
LABEL_6:
        v8 = -1073741637;
LABEL_85:
        v15 = 0;
        goto LABEL_86;
      }
      v13 = 228;
LABEL_5:
      WPP_RECORDER_SF_(*(PVOID *)(v9 + 72), 4u, 4u, v13, (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids);
      goto LABEL_6;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_85;
    }
    v14 = 229;
LABEL_9:
    WPP_RECORDER_SF_(*(PVOID *)(v9 + 72), 4u, 4u, v14, (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids);
    goto LABEL_85;
  }
  if ( RtlCompareMemory(a2, &GUID_USB_CAPABILITY_SECURE_TRANSFERS, 0x10uLL) == 16 )
  {
    if ( !*(_BYTE *)(v9 + 1161) )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_6;
      }
      v13 = 230;
      goto LABEL_5;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_85;
    }
    v14 = 231;
    goto LABEL_9;
  }
  if ( RtlCompareMemory(a2, &GUID_USB_CAPABILITY_STATIC_STREAMS, 0x10uLL) == 16 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(v9 + 72), 4u, 4u, 0xE8u, (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids);
    }
    *a5 = 2;
    if ( a3 >= 2 )
    {
      if ( a4 )
      {
        v15 = *(_DWORD *)(*(_QWORD *)(v9 + 88) + 116LL);
        *a4 = v15;
        goto LABEL_86;
      }
      goto LABEL_53;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
LABEL_25:
      v8 = -1073741789;
      goto LABEL_85;
    }
    v16 = 233;
    v17 = 4;
LABEL_24:
    WPP_RECORDER_SF_d(*(PVOID *)(v9 + 72), v17, 4u, v16, (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids, a3);
    goto LABEL_25;
  }
  if ( RtlCompareMemory(a2, &GUID_USB_CAPABILITY_FUNCTION_SUSPEND, 0x10uLL) == 16 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_85;
    }
    v14 = 234;
    goto LABEL_9;
  }
  if ( RtlCompareMemory(a2, &GUID_USB_CAPABILITY_SELECTIVE_SUSPEND, 0x10uLL) == 16 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_85;
    }
    v14 = 235;
    goto LABEL_9;
  }
  if ( RtlCompareMemory(a2, &GUID_USB_CAPABILITY_TIME_SYNC, 0x10uLL) == 16 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_85;
    }
    v14 = 236;
    goto LABEL_9;
  }
  if ( RtlCompareMemory(a2, &GUID_USB_CAPABILITY_CLEAR_TT_BUFFER_ON_ASYNC_TRANSFER_CANCEL, 0x10uLL) == 16 )
  {
    if ( !_bittest64((const signed __int64 *)(v9 + 736), 0x20u) )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_6;
      }
      v13 = 238;
      goto LABEL_5;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_85;
    }
    v14 = 237;
    goto LABEL_9;
  }
  if ( RtlCompareMemory(a2, &GUID_USB_CAPABILITY_HIGH_BANDWIDTH_ISOCH, 0x10uLL) == 16 )
  {
    *a5 = 4;
    if ( a3 >= 4 )
    {
      if ( a4 )
      {
        v11 = *(unsigned int *)(*(_QWORD *)(v9 + 88) + 108LL);
        if ( (v11 & 0x10) != 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_(
              *(PVOID *)(v9 + 72),
              4u,
              4u,
              0xEFu,
              (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids);
          }
          v11 = *(_BYTE *)(v9 + 1173) != 0 ? 32 : 4;
          *(_DWORD *)a4 = v11;
          goto LABEL_85;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_6;
        }
        v13 = 240;
        goto LABEL_5;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
LABEL_53:
        v8 = -1073741811;
        goto LABEL_85;
      }
      v18 = 241;
LABEL_52:
      WPP_RECORDER_SF_(*(PVOID *)(v9 + 72), 2u, 4u, v18, (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids);
      goto LABEL_53;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_25;
    }
    v16 = 242;
LABEL_56:
    v17 = 2;
    goto LABEL_24;
  }
  if ( RtlCompareMemory(a2, &GUID_USB_CAPABILITY_ENDPOINT_OFFLOAD, 0x10uLL) != 16 )
  {
    if ( (unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline(v11, v10, v12, v19) )
    {
      if ( RtlCompareMemory(a2, &GUID_USB_CAPABILITY_CONTROLLER_EUSB2_DOUBLE_ISOCH_COMPATIBLE, 0x10uLL) == 16 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(v9 + 88) + 108LL) & 0x800) == 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_6;
          }
          v13 = 247;
          goto LABEL_5;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_85;
        }
        v14 = 246;
        goto LABEL_9;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v20 = 248;
LABEL_83:
        WPP_RECORDER_SF__guid_(*(PVOID *)(v9 + 72), v10, v12, v20, MessageGuid, (__int64)a2);
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v20 = 249;
      goto LABEL_83;
    }
    v8 = -1073741822;
    goto LABEL_85;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(*(PVOID *)(v9 + 72), 4u, 4u, 0xF3u, (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids);
  }
  *a5 = 4;
  if ( a3 < 4 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_25;
    }
    v16 = 245;
    goto LABEL_56;
  }
  if ( !a4 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_53;
    }
    v18 = 244;
    goto LABEL_52;
  }
  v11 = *(unsigned int *)(v9 + 1204);
  if ( !(_DWORD)v11 )
  {
    goto LABEL_6;
  }
  v11 = (unsigned int)(v11 - 1);
  if ( !(_DWORD)v11 )
  {
    *(_DWORD *)a4 = 1;
    goto LABEL_85;
  }
  v15 = 0;
  if ( (_DWORD)v11 == 1 )
  {
    *(_DWORD *)a4 = 2;
  }
  else
  {
    v8 = -1073741637;
  }
LABEL_86:
  LOBYTE(v11) = Microsoft_Windows_USB_USBXHCIEnableBits;
  if ( Microsoft_Windows_USB_USBXHCIEnableBits < 0 )
  {
    *(_DWORD *)v23 = v8;
    McTemplateK0pjqq_EtwWriteTransfer(v11, v10, v12, a1, a2, *(_QWORD *)v23, v15);
  }
  return v8;
}
