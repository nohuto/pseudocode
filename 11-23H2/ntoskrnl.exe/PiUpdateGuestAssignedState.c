/*
 * XREFs of PiUpdateGuestAssignedState
 * Callers:
 *     PiProcessQueryDeviceState
 *     PnpDeleteLockedDeviceNodes
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 *     PipSendGuestAssignedNotification
 *     PipSetGuestAssignedProperty
 *     PnpRequestDeviceRemoval
 */

__int64 __fastcall PiUpdateGuestAssignedState(__int64 a1, char a2)
{
  unsigned int v2; // r9d
  unsigned int v4; // r9d
  __int64 v5; // r8
  int v7; // ebx
  __int64 *v9; // rdx

  v2 = *(_DWORD *)(a1 + 704);
  v5 = v2 >> 13;
  v4 = v2 | 0x2000;
  LOBYTE(v5) = v5 & 1;
  if ( !a2 )
  {
    v4 = *(_DWORD *)(a1 + 704) & 0xFFFFDFFF;
  }
  *(_DWORD *)(a1 + 704) = v4;
  if ( (_BYTE)v5 == a2 )
  {
    return 0;
  }
  if ( a2 )
  {
    if ( (byte_140C0E20C & 2) != 0 )
    {
      v9 = KMPnPEvt_Guest_Assigned;
LABEL_11:
      McTemplateK0z_EtwWriteTransfer(a1, (const EVENT_DESCRIPTOR *)v9, v5, *(const wchar_t **)(a1 + 48));
    }
  }
  else if ( (byte_140C0E20C & 2) != 0 )
  {
    v9 = KMPnPEvt_Guest_Unassigned;
    goto LABEL_11;
  }
  v7 = PipSetGuestAssignedProperty(a1, a2);
  if ( v7 < 0 || (v7 = PipSendGuestAssignedNotification(a1, a2), v7 < 0) )
  {
    PnpRequestDeviceRemoval(a1, 0, 0x39u, v7);
  }
  return (unsigned int)v7;
}
