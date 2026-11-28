/*
 * XREFs of USBPORT_AllocateWorkItem @ 0x1C0018570
 * Callers:
 *     USBPORT_PnPAddDevice @ 0x1C0035510 (USBPORT_PnPAddDevice.c)
 *     USBPORT_AllocateIrpWorkItem @ 0x1C0041290 (USBPORT_AllocateIrpWorkItem.c)
 *     USBPORTRTPM_InitializeRtpmSm @ 0x1C0042ABC (USBPORTRTPM_InitializeRtpmSm.c)
 * Callees:
 *     <none>
 */

struct _IO_WORKITEM *__fastcall USBPORT_AllocateWorkItem(PVOID IoObject, char a2)
{
  ULONG v4; // eax
  bool v5; // cf
  struct _IO_WORKITEM *v6; // rbx
  ULONG v7; // eax
  struct _IO_WORKITEM *Pool2; // rax

  v4 = IoSizeofWorkItem();
  v5 = a2 != 0;
  v6 = 0LL;
  v7 = (v5 ? 0x28 : 0) + v4;
  if ( v7 )
  {
    Pool2 = (struct _IO_WORKITEM *)ExAllocatePool2(64LL, v7, 1885500277LL);
    if ( Pool2 )
    {
      v6 = Pool2;
      if ( IoObject )
        IoInitializeWorkItem(IoObject, Pool2);
    }
  }
  return v6;
}
