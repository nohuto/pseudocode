/*
 * XREFs of Controller_UcxEvtQueryUsbCapability
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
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
  __int64 v9; // r14
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // eax
  USHORT v16; // r9
  USHORT v17; // r9
  USHORT v18; // r9
  USHORT v19; // r9
  UCHAR v20; // dl
  int MessageGuid; // [rsp+20h] [rbp-58h]
  char v22[8]; // [rsp+28h] [rbp-50h]

  v8 = 0;
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C0065428);
  *a5 = 0;
  if ( RtlCompareMemory(a2, &GUID_USB_CAPABILITY_CHAINED_MDLS, 0x10uLL) == 16 )
  {
    if ( (*(_QWORD *)(v9 + 336) & 0x80u) != 0LL )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_35;
      }
      v17 = 188;
      goto LABEL_34;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_13;
    }
    v16 = 189;
    goto LABEL_19;
  }
  if ( RtlCompareMemory(a2, &GUID_USB_CAPABILITY_SECURE_TRANSFERS, 0x10uLL) == 16 )
  {
    if ( !*(_BYTE *)(v9 + 601) )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_35;
      }
      v17 = 190;
      goto LABEL_34;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_13;
    }
    v16 = 191;
    goto LABEL_19;
  }
  if ( RtlCompareMemory(a2, &GUID_USB_CAPABILITY_STATIC_STREAMS, 0x10uLL) == 16 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(v9 + 72), 4u, 4u, 0xC0u, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids);
    }
    *a5 = 2;
    if ( a3 >= 2 )
    {
      if ( a4 )
      {
        v14 = *(_DWORD *)(*(_QWORD *)(v9 + 88) + 116LL);
        *a4 = v14;
        goto LABEL_14;
      }
      goto LABEL_47;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
LABEL_52:
      v8 = -1073741789;
      goto LABEL_13;
    }
    v19 = 193;
    v20 = 4;
LABEL_51:
    WPP_RECORDER_SF_d(*(PVOID *)(v9 + 72), v20, 4u, v19, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids, a3);
    goto LABEL_52;
  }
  if ( RtlCompareMemory(a2, &GUID_USB_CAPABILITY_FUNCTION_SUSPEND, 0x10uLL) == 16 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_13;
    }
    v16 = 194;
    goto LABEL_19;
  }
  if ( RtlCompareMemory(a2, &GUID_USB_CAPABILITY_SELECTIVE_SUSPEND, 0x10uLL) == 16 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
LABEL_13:
      v14 = 0;
      goto LABEL_14;
    }
    v16 = 195;
LABEL_19:
    WPP_RECORDER_SF_(*(PVOID *)(v9 + 72), 4u, 4u, v16, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids);
    goto LABEL_13;
  }
  if ( RtlCompareMemory(a2, &GUID_USB_CAPABILITY_TIME_SYNC, 0x10uLL) == 16 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_13;
    }
    v16 = 196;
    goto LABEL_19;
  }
  if ( RtlCompareMemory(a2, &GUID_USB_CAPABILITY_CLEAR_TT_BUFFER_ON_ASYNC_TRANSFER_CANCEL, 0x10uLL) == 16 )
  {
    if ( !_bittest64((const signed __int64 *)(v9 + 336), 0x20u) )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
LABEL_35:
        v8 = -1073741637;
        goto LABEL_13;
      }
      v17 = 198;
LABEL_34:
      WPP_RECORDER_SF_(*(PVOID *)(v9 + 72), 4u, 4u, v17, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids);
      goto LABEL_35;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_13;
    }
    v16 = 197;
    goto LABEL_19;
  }
  if ( RtlCompareMemory(a2, &GUID_USB_CAPABILITY_HIGH_BANDWIDTH_ISOCH, 0x10uLL) == 16 )
  {
    *a5 = 4;
    if ( a3 < 4 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_52;
      }
      v19 = 202;
      goto LABEL_50;
    }
    if ( !a4 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_47;
      }
      v18 = 201;
LABEL_46:
      WPP_RECORDER_SF_(*(PVOID *)(v9 + 72), 2u, 4u, v18, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids);
LABEL_47:
      v8 = -1073741811;
      goto LABEL_13;
    }
    v11 = *(unsigned int *)(*(_QWORD *)(v9 + 88) + 108LL);
    if ( (v11 & 0x10) != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(*(PVOID *)(v9 + 72), 4u, 4u, 0xC7u, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids);
      }
      v11 = *(_BYTE *)(v9 + 602) != 0 ? 32 : 4;
      *(_DWORD *)a4 = v11;
      goto LABEL_13;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_35;
    }
    v17 = 200;
    goto LABEL_34;
  }
  if ( RtlCompareMemory(a2, &GUID_USB_CAPABILITY_ENDPOINT_OFFLOAD, 0x10uLL) != 16 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF__guid_(*(PVOID *)(v9 + 72), v10, v12, v13, MessageGuid, (__int64)a2);
    }
    v8 = -1073741822;
    goto LABEL_13;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(*(PVOID *)(v9 + 72), 4u, 4u, 0xCBu, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids);
  }
  *a5 = 4;
  if ( a3 < 4 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_52;
    }
    v19 = 205;
LABEL_50:
    v20 = 2;
    goto LABEL_51;
  }
  if ( !a4 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_47;
    }
    v18 = 204;
    goto LABEL_46;
  }
  v11 = *(unsigned int *)(v9 + 636);
  if ( !(_DWORD)v11 )
  {
    goto LABEL_35;
  }
  v11 = (unsigned int)(v11 - 1);
  if ( !(_DWORD)v11 )
  {
    *(_DWORD *)a4 = 1;
    goto LABEL_13;
  }
  v14 = 0;
  if ( (_DWORD)v11 == 1 )
  {
    *(_DWORD *)a4 = 2;
  }
  else
  {
    v8 = -1073741637;
  }
LABEL_14:
  LOBYTE(v11) = Microsoft_Windows_USB_USBXHCIEnableBits;
  if ( Microsoft_Windows_USB_USBXHCIEnableBits < 0 )
  {
    *(_DWORD *)v22 = v8;
    McTemplateK0pjqq_EtwWriteTransfer(v11, v10, v12, a1, a2, *(_QWORD *)v22, v14);
  }
  return v8;
}
