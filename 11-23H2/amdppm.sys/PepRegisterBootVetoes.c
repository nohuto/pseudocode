/*
 * XREFs of PepRegisterBootVetoes
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __fastcall PepRegisterBootVetoes(PDEVICE_OBJECT DeviceObject, _IO_WORKITEM *Context)
{
  IoFreeWorkItem(Context);
  PoFxProcessorNotification(*((_QWORD *)DeviceObject->DeviceExtension + 140), 26LL, 0LL);
  ((void (*)(void))qword_1C0012810)();
}
