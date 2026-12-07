/*
 * XREFs of WPP_RECORDER_SF_LZq
 * Callers:
 *     ?ndisBindProtocol@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@@Z
 *     ?ndisMRestartMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_RESTART_INFORMATION@@@Z
 *     ?ndisMSetMiniportReadyForBinding@@YAXPEAU_NDIS_MINIPORT_BLOCK@@_NW4NDIS_DO_NOT_BIND_REASON@@W4CallRunMode@@@Z
 *     ?ndisRestartProtocol@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@PEAUNDIS_RESTART_INFORMATION@@@Z
 *     ?SetSource@BindState@Ndis@@QEAA_NW4BIND_SOURCE_STATE@@W4Flags@BindSource@2@@Z
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS WPP_RECORDER_SF_LZq(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        LPGUID MessageGuid,
        ...)
{
  const wchar_t *v5; // rdi
  const wchar_t *v6; // rbx
  __int64 v9; // rcx
  const wchar_t *v10; // rdx
  const wchar_t *v11; // rax
  __int64 v12; // rax
  __int64 v14; // [rsp+B8h] [rbp+30h] BYREF
  va_list va; // [rsp+B8h] [rbp+30h]
  unsigned __int16 *v16; // [rsp+C0h] [rbp+38h]
  va_list va1; // [rsp+C8h] [rbp+40h] BYREF

  va_start(va1, MessageGuid);
  va_start(va, MessageGuid);
  v14 = va_arg(va1, _QWORD);
  v16 = va_arg(va1, unsigned __int16 *);
  v5 = L"NULL";
  v6 = v16;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x8000000) == 0 || WPP_GLOBAL_Control->Level < 4u )
  {
    goto LABEL_11;
  }
  if ( !v16 )
  {
    v9 = 8LL;
    goto LABEL_7;
  }
  v9 = *v16;
  if ( !*v16 )
  {
LABEL_7:
    v10 = L"NULL";
    goto LABEL_8;
  }
  v10 = (const wchar_t *)*((_QWORD *)v16 + 1);
LABEL_8:
  v11 = v16;
  if ( !v16 )
  {
    v11 = L"\b";
  }
  ndisWppFastTraceMessage(MessageGuid, a4, va, 4LL, v11, 2LL, v10, v9, va1, 8LL, 0LL);
LABEL_11:
  if ( v6 )
  {
    v12 = *v6;
    if ( *v6 )
    {
      v5 = (const wchar_t *)*((_QWORD *)v6 + 1);
    }
  }
  else
  {
    v12 = 8LL;
  }
  if ( !v6 )
  {
    v6 = L"\b";
  }
  return WppAutoLogTrace(AutoLogContext, 4u, 0x1Cu, MessageGuid, a4, va, 4LL, v6, 2LL, v5, v12, va1, 8LL, 0LL);
}
