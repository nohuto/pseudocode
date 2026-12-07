/*
 * XREFs of ndisHandleUModePnPOp
 * Callers:
 *     ?ndisHandlePnPRequest@@_Y2PAGENPNP@@AJPEAU_IRP@@@Z
 * Callees:
 *     ?ndisIfAliasChange@@YAJPEBU_UNICODE_STRING@@0@Z
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 *     _guard_dispatch_icall_nop
 *     McTemplateK0qzz_EtwWriteTransfer
 *     ndisHandleBindNotification
 *     ndisHandleLegacyBindIoctl
 *     ndisHandleProtocolReconfigNotification
 *     ndisHandleProtocolUnloadNotification
 *     WPP_RECORDER_SF_sZZ
 */

__int64 __fastcall ndisHandleUModePnPOp(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  int v5; // eax
  unsigned int v6; // eax
  unsigned int v7; // ebx
  const char *v9; // rcx
  const EVENT_DESCRIPTOR *v10; // rdx
  const char *v11; // rcx
  unsigned int v12; // edx
  unsigned int v13; // r8d
  __int64 v14; // r10
  unsigned int v15; // edx
  unsigned int v16; // edx
  unsigned int v17; // edx
  int v18; // [rsp+20h] [rbp-28h]

  ndisWaitForKernelObject(&ndisPnPMutex);
  v5 = *(_DWORD *)(a1 + 4);
  if ( v5 == 1 )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v9 = "NDIS";
      if ( *(_DWORD *)a1 != 1 )
      {
        v9 = "TDI ";
      }
      WPP_RECORDER_SF_sZZ(
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)"TDI ",
        v3,
        0x17u,
        v18,
        v9,
        (unsigned __int16 *)(a1 + 40),
        (unsigned __int16 *)(a1 + 24));
    }
    if ( (byte_1C00F7644 & 1) != 0 )
    {
      v10 = (const EVENT_DESCRIPTOR *)&ProtocolBind;
LABEL_23:
      McTemplateK0qzz_EtwWriteTransfer(
        v2,
        v10,
        v3,
        *(_DWORD *)a1,
        *(const wchar_t **)(a1 + 48),
        *(const wchar_t **)(a1 + 32));
    }
  }
  else if ( v5 == 2 )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v11 = "NDIS";
      if ( *(_DWORD *)a1 != 1 )
      {
        v11 = "TDI ";
      }
      WPP_RECORDER_SF_sZZ(
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)"TDI ",
        v3,
        0x18u,
        v18,
        v11,
        (unsigned __int16 *)(a1 + 40),
        (unsigned __int16 *)(a1 + 24));
    }
    if ( (byte_1C00F7644 & 1) != 0 )
    {
      v10 = (const EVENT_DESCRIPTOR *)&ProtocolUnbind;
      goto LABEL_23;
    }
  }
  if ( *(_DWORD *)a1 == 1 )
  {
    v12 = *(_DWORD *)(a1 + 4);
    if ( v12 > 9 )
    {
      v15 = v12 - 10;
      if ( v15 )
      {
        v16 = v15 - 1;
        if ( v16 )
        {
          v17 = v16 - 3;
          if ( !v17 )
          {
            v6 = ndisIfAliasChange(
                   (const struct _UNICODE_STRING *)(a1 + 24),
                   (const struct _UNICODE_STRING *)(a1 + 40),
                   v3,
                   v4);
            goto LABEL_7;
          }
          if ( v17 != 1 )
          {
            goto LABEL_10;
          }
        }
      }
    }
    else
    {
      if ( v12 == 9 )
      {
        v13 = *(_DWORD *)(a1 + 16) >> 1;
        if ( v13 >= 2 )
        {
          v14 = *(_QWORD *)(a1 + 8);
          if ( *(_WORD *)(v14 + 2LL * (v13 - 1)) || *(_WORD *)(v14 + 2LL * (v13 - 2)) )
          {
            goto LABEL_10;
          }
        }
        goto LABEL_38;
      }
      if ( v12 != 1 && v12 != 2 )
      {
        if ( v12 != 3 )
        {
          if ( v12 == 5 )
          {
            v6 = ndisHandleProtocolUnloadNotification((PCUNICODE_STRING)(a1 + 40));
            goto LABEL_7;
          }
          if ( v12 == 6 )
          {
            v7 = -1073741637;
            goto LABEL_8;
          }
LABEL_10:
          v7 = -1073741811;
          goto LABEL_8;
        }
LABEL_38:
        v6 = ndisHandleProtocolReconfigNotification(
               (PCUNICODE_STRING)(a1 + 24),
               (PCUNICODE_STRING)(a1 + 40),
               *(void **)(a1 + 8),
               *(_DWORD *)(a1 + 16),
               v12);
        goto LABEL_7;
      }
      ndisHandleLegacyBindIoctl((struct _UNICODE_STRING *)(a1 + 24), v12, (const UNICODE_STRING *)(a1 + 40));
    }
    v6 = ndisHandleBindNotification((struct _UNICODE_STRING *)(a1 + 24));
    goto LABEL_7;
  }
  if ( *(_DWORD *)a1 != 2 )
  {
    goto LABEL_10;
  }
  if ( !ndisTdiPnPHandler )
  {
    v7 = -1073741823;
    goto LABEL_8;
  }
  v6 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, _DWORD, _DWORD))ndisTdiPnPHandler)(
         a1 + 40,
         a1 + 24,
         a1 + 56,
         *(_QWORD *)(a1 + 8),
         *(_DWORD *)(a1 + 16),
         *(_DWORD *)(a1 + 4));
LABEL_7:
  v7 = v6;
LABEL_8:
  KeReleaseMutex(&ndisPnPMutex, 0);
  return v7;
}
