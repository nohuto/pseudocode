/*
 * XREFs of USBPORT_AssertListEntryLog @ 0x1C0033790
 * Callers:
 *     USBPORT_Core_iCheckAbortList @ 0x1C000EAF0 (USBPORT_Core_iCheckAbortList.c)
 *     USBPORT_AxCsqCompleteCanceledIrp @ 0x1C00323A0 (USBPORT_AxCsqCompleteCanceledIrp.c)
 *     USBPORT_AxCsqRemoveIrp @ 0x1C0032910 (USBPORT_AxCsqRemoveIrp.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_AssertListEntryLog(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 result; // rax
  __int64 v4; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v2 + 40) )
  {
    result = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v2 + 24));
    v4 = *(_QWORD *)(v2 + 40) + 32LL * ((unsigned int)result & *(_DWORD *)(v2 + 32));
    *(_DWORD *)v4 = 1701602668;
    *(_QWORD *)(v4 + 8) = 0LL;
    *(_QWORD *)(v4 + 16) = 0LL;
    *(_QWORD *)(v4 + 24) = a2;
  }
  return result;
}
