/*
 * XREFs of ndisHandleProtocolUnloadNotification
 * Callers:
 *     ndisHandleUModePnPOp
 * Callees:
 *     ?ndisDereferenceProtocol@@YAXPEAU_NDIS_PROTOCOL_BLOCK@@EW4_NDIS_PT_REFTAG@@@Z
 *     ?ndisInvokeUninstall@@YAXPEAU_NDIS_PROTOCOL_BLOCK@@@Z
 *     ?ndisReferenceProtocolByName@@YAJPEBU_UNICODE_STRING@@PEAPEAU_NDIS_PROTOCOL_BLOCK@@EW4_NDIS_PT_REFTAG@@@Z
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_Z
 */

__int64 __fastcall ndisHandleProtocolUnloadNotification(PCUNICODE_STRING SourceString)
{
  int v2; // eax
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  struct _NDIS_PROTOCOL_BLOCK *v6; // rbx
  unsigned int v7; // edi
  void (*UnloadHandler)(void); // rax
  struct _NDIS_PROTOCOL_BLOCK *v10; // [rsp+48h] [rbp+10h] BYREF

  v10 = 0LL;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Z(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x15u,
      (LPGUID)&WPP_c76b8a1161053093fae3a3dbe71d858b_Traceguids,
      &SourceString->Length);
  }
  v2 = ndisReferenceProtocolByName(SourceString, &v10, 0, 5u);
  v6 = v10;
  v7 = v2;
  if ( v2 >= 0 )
  {
    LOBYTE(v4) = 5;
    ndisDereferenceProtocol(v10, v3, v4, v5);
    UnloadHandler = v6->UnloadHandler;
    if ( UnloadHandler )
    {
      UnloadHandler();
    }
    else if ( v6->UninstallHandler )
    {
      ndisInvokeUninstall(v6);
    }
    else
    {
      v7 = -1073741823;
    }
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      5u,
      0x16u,
      (LPGUID)&WPP_c76b8a1161053093fae3a3dbe71d858b_Traceguids,
      v6);
  }
  return v7;
}
