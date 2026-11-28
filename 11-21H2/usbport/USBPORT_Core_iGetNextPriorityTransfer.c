/*
 * XREFs of USBPORT_Core_iGetNextPriorityTransfer @ 0x1C000B7B0
 * Callers:
 *     USBPORT_Core_UsbDoneDpc_Worker @ 0x1C000A820 (USBPORT_Core_UsbDoneDpc_Worker.c)
 *     USBPORT_Core_UsbMapDpc_Worker @ 0x1C000AF80 (USBPORT_Core_UsbMapDpc_Worker.c)
 *     USBPORT_Core_UsbHcIntDpc_Worker @ 0x1C000B3D0 (USBPORT_Core_UsbHcIntDpc_Worker.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_Core_iGetNextPriorityTransfer(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // r8
  __int64 v4; // r10
  __int64 v5; // rcx
  __int64 v6; // r11
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 result; // rax
  ULONG_PTR v11; // r8
  __int64 v12; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  v4 = 0LL;
  if ( *(_DWORD *)v2 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v2, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v2 + 40) )
  {
    v5 = *(_QWORD *)(v2 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v2 + 24)) & *(_DWORD *)(v2 + 32));
    *(_DWORD *)v5 = 811093607;
    *(_QWORD *)(v5 + 8) = 0LL;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = a2;
  }
  if ( *(_QWORD *)(a2 + 232) )
  {
    v6 = *(_QWORD *)(a1 + 64);
    v4 = *(_QWORD *)(a2 + 232);
    if ( *(_QWORD *)(v6 + 40) )
    {
      v7 = *(_QWORD *)(v6 + 40)
         + 32LL
         * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 64) + 24LL)) & *(_DWORD *)(v6 + 32));
      *(_DWORD *)v7 = 827870823;
      *(_QWORD *)(v7 + 8) = v4;
      *(_QWORD *)(v7 + 16) = 0LL;
      *(_QWORD *)(v7 + 24) = a2;
      v6 = *(_QWORD *)(a1 + 64);
    }
    v8 = *(_QWORD *)(v4 + 16);
    if ( v8 == v2 + 4432 )
    {
      if ( *(_QWORD *)(v6 + 40) )
      {
        v9 = *(_QWORD *)(v6 + 40)
           + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
        *(_DWORD *)v9 = 844648039;
        *(_QWORD *)(v9 + 8) = v8;
        *(_QWORD *)(v9 + 16) = 0LL;
        *(_QWORD *)(v9 + 24) = a2;
      }
      *(_QWORD *)(a2 + 232) = 0LL;
    }
    else
    {
      v11 = v8 - 16;
      if ( *(_QWORD *)(v6 + 40) )
      {
        v12 = *(_QWORD *)(v6 + 40)
            + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
        *(_DWORD *)v12 = 861425255;
        *(_QWORD *)(v12 + 8) = v11;
        *(_QWORD *)(v12 + 16) = 0LL;
        *(_QWORD *)(v12 + 24) = a2;
      }
      if ( *(_DWORD *)(v11 + 48) != 1131967060 )
        KeBugCheckEx(0xFEu, 6uLL, v11, 0x43787254uLL, 0LL);
      *(_QWORD *)(a2 + 232) = v11;
    }
  }
  result = v4;
  *(_QWORD *)(a2 + 224) = v4;
  return result;
}
