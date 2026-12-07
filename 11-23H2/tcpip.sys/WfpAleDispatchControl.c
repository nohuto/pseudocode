/*
 * XREFs of WfpAleDispatchControl
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleDispatchIo
 */

__int64 __fastcall WfpAleDispatchControl(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r8
  int LowPart; // ecx
  unsigned int Length; // eax
  __int64 *p_Type; // r8
  __int64 MdlAddress; // rdx
  unsigned __int32 v8; // ebx
  unsigned int v10; // [rsp+48h] [rbp+10h] BYREF
  ULONG Options; // [rsp+50h] [rbp+18h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  Options = CurrentStackLocation->Parameters.Create.Options;
  Length = CurrentStackLocation->Parameters.Read.Length;
  p_Type = (__int64 *)&a2->AssociatedIrp.MasterIrp->Type;
  MdlAddress = (__int64)a2->MdlAddress;
  v10 = Length;
  v8 = WfpAleDispatchIo(LowPart, MdlAddress, p_Type, &Options, (HANDLE *)p_Type, (int *)&v10);
  a2->IoStatus.Information = v10;
  a2->IoStatus.Status = v8;
  IofCompleteRequest(a2, 0);
  return v8;
}
