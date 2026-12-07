/*
 * XREFs of ?ndisValidateMiniportDriverCharacteristicsEntryPoints@@YAHPEAU_NDIS_MINIPORT_DRIVER_CHARACTERISTICS@@PEAU_DRIVER_OBJECT@@KK@Z
 * Callers:
 *     ?ndisInternalRegisterMiniportDriver@@YAHPEAU_DRIVER_OBJECT@@PEAU_UNICODE_STRING@@PEAXPEAU_NDIS_MINIPORT_DRIVER_CHARACTERISTICS@@PEAPEAX@Z
 * Callees:
 *     McTemplateK0qqq_EtwWriteTransfer
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall ndisValidateMiniportDriverCharacteristicsEntryPoints(
        struct _NDIS_MINIPORT_DRIVER_CHARACTERISTICS *a1,
        struct _DRIVER_OBJECT *a2,
        unsigned int a3,
        int a4)
{
  unsigned int v4; // ebx
  char v5; // di
  unsigned int Flags; // ecx
  int (__fastcall *InitializeHandlerEx)(void *, void *, _NDIS_MINIPORT_INIT_PARAMETERS *); // rax
  _BOOL8 v9; // rcx

  v4 = 0;
  v5 = (char)a2;
  if ( !a1->PauseHandler
    || !a1->RestartHandler
    || !a1->SendNetBufferListsHandler
    || !a1->ReturnNetBufferListsHandler
    || !a1->CancelSendHandler
    || !a1->CancelOidRequestHandler )
  {
    return (unsigned int)-1073676283;
  }
  Flags = a1->Flags;
  InitializeHandlerEx = a1->InitializeHandlerEx;
  if ( (Flags & 0x20) != 0 )
  {
    if ( InitializeHandlerEx
      || a1->HaltHandlerEx
      || a1->DevicePnPEventNotifyHandler
      || a1->ShutdownHandlerEx
      || a1->UnloadHandler
      || a1->CheckForHangHandlerEx
      || a1->ResetHandlerEx )
    {
      return (unsigned int)-1073676283;
    }
  }
  else if ( !InitializeHandlerEx || !a1->HaltHandlerEx || !a1->DevicePnPEventNotifyHandler || !a1->ShutdownHandlerEx )
  {
    return (unsigned int)-1073676283;
  }
  if ( (Flags & 0x30) == 0 && !a1->UnloadHandler )
  {
    return (unsigned int)-1073676283;
  }
  if ( a3 > 6 || a3 == 6 && a4 )
  {
    v9 = a1->CancelDirectOidRequestHandler == 0LL;
    if ( v9 != (a1->DirectOidRequestHandler == 0LL) )
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          1u,
          0xDu,
          (LPGUID)&WPP_5b0cabd4e4003ddabf2fa0325cbbad71_Traceguids,
          a2);
      }
      v4 = -1073676283;
      if ( (byte_1C00F7641 & 1) != 0 )
      {
        McTemplateK0qqq_EtwWriteTransfer(
          v9,
          &RegisterMiniportDriverFailed,
          (const GUID *)&NDIS_PROVIDER_ID,
          -1073676283,
          1,
          v5);
      }
    }
  }
  return v4;
}
