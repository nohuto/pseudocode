/*
 * XREFs of IrqTranslatorEjectInterface
 * Callers:
 *     ACPIRootIrpQueryInterface
 * Callees:
 *     memmove
 */

__int64 __fastcall IrqTranslatorEjectInterface(__int64 a1, __int64 a2, _IRP *a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r9
  size_t v4; // r8
  unsigned int Size; // eax
  _DWORD Src[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v8; // [rsp+28h] [rbp-30h]
  void (*v9)(__int64); // [rsp+30h] [rbp-28h]
  void (*v10)(__int64); // [rsp+38h] [rbp-20h]
  __int64 (__fastcall *v11)(__int64, __int64, int, __int64, int, __int64, _OWORD *); // [rsp+40h] [rbp-18h]
  __int64 (__fastcall *v12)(__int64, _OWORD *, __int64, _DWORD *, _QWORD *); // [rsp+48h] [rbp-10h]

  Src[1] = 0;
  CurrentStackLocation = a3->Tail.Overlay.CurrentStackLocation;
  v4 = 48LL;
  Src[0] = 65584;
  v9 = PciConfigPinToLine;
  v10 = PciConfigPinToLine;
  v11 = IrqTranslateResources;
  v12 = IrqTranslateRequirements;
  Size = CurrentStackLocation->Parameters.QueryInterface.Size;
  v8 = a1;
  if ( (unsigned __int16)Size <= 0x30u )
  {
    v4 = Size;
  }
  memmove(CurrentStackLocation->Parameters.SetFile.FileObject, Src, v4);
  return 0LL;
}
