/*
 * XREFs of USBPORTBUSIF_GetControllerInformation @ 0x1C002E0A0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORTBUSIF_GetControllerInformation(ULONG_PTR a1, __int64 a2, unsigned int a3, _DWORD *a4)
{
  ULONG_PTR v8; // rbx
  int *v9; // rbx
  int v11; // eax

  USBPORT_AssertSig(a1, *(_DWORD *)a1, 0x43737542u);
  v8 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  USBPORT_AssertSig(v8, *(_DWORD *)v8, 0x4F445052u);
  v9 = *(int **)(*(_QWORD *)(v8 + 16) + 64LL);
  USBPORT_AssertSig((ULONG_PTR)v9, *v9, 0x4F444648u);
  *a4 = 0;
  if ( a3 < 8 )
    return 3221225507LL;
  *a4 = 8;
  if ( *(_DWORD *)a2 )
    return 3221225659LL;
  *(_DWORD *)(a2 + 4) = 10;
  if ( a3 >= 0xA )
  {
    *a4 = 10;
    v11 = v9[335];
    if ( v11 == 1 )
    {
      *(_BYTE *)(a2 + 8) = 1;
      goto LABEL_9;
    }
    if ( (unsigned int)(v11 - 2) <= 2 )
    {
      *(_BYTE *)(a2 + 8) = 0;
LABEL_9:
      *a4 = 10;
      return 0LL;
    }
  }
  *a4 = 10;
  if ( a3 >= 0xA )
    return 0LL;
  return 2147483653LL;
}
