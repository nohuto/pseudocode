/*
 * XREFs of HUBMISC_SetPortAndSpeedFlagsFor30Device
 * Callers:
 *     HUBPSM30_IssuingAttachDeviceToDsm
 *     HUBPSM30_IssuingAttachDeviceWithResetToDsm
 * Callees:
 *     <none>
 */

__int64 __fastcall HUBMISC_SetPortAndSpeedFlagsFor30Device(__int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 1328);
  switch ( *(_DWORD *)(a1 + 188) & 0xF )
  {
    case 5:
      *(_DWORD *)(v1 + 192) = 4;
      break;
    case 6:
      *(_DWORD *)(v1 + 192) = 5;
      break;
    case 7:
      *(_DWORD *)(v1 + 192) = 6;
      break;
    default:
      *(_DWORD *)(v1 + 192) = 3;
      break;
  }
  result = *(_QWORD *)(a1 + 1328);
  *(_DWORD *)(result + 1464) |= 0x20800u;
  return result;
}
