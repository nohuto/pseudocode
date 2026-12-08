/*
 * XREFs of ACPIIoctlQueryDeviceBiosNameEx
 * Callers:
 *     ACPIIrpDispatchDeviceControl
 * Callees:
 *     ACPIQueryDeviceBiosNameEx
 *     memmove
 */

__int64 __fastcall ACPIIoctlQueryDeviceBiosNameEx(ULONG_PTR a1, _IRP *a2, _IO_STACK_LOCATION *a3)
{
  bool v3; // cf
  int v6; // edi
  _IRP *MasterIrp; // rax
  int v8; // edx
  unsigned int v9; // eax
  unsigned __int64 v10; // rbx
  UNICODE_STRING Src; // [rsp+20h] [rbp-18h] BYREF

  v3 = a3->Parameters.Create.Options < 8;
  Src = 0LL;
  if ( v3 )
  {
    v6 = -1073741820;
  }
  else
  {
    MasterIrp = a2->AssociatedIrp.MasterIrp;
    if ( *(_DWORD *)&MasterIrp->Type != 1114721857
      || (v8 = *(_DWORD *)&MasterIrp->AllocationProcessorNumber, (v8 & 0xFFFFFFFB) != 0) )
    {
      v6 = -1073741585;
    }
    else
    {
      a2->IoStatus.Information = 0LL;
      v6 = ACPIQueryDeviceBiosNameEx(a1, v8 | 1u, &Src);
      if ( v6 >= 0 )
      {
        v9 = Src.Length + 2;
        if ( a3->Parameters.Read.Length >= v9 )
        {
          v10 = v9;
          memmove(a2->AssociatedIrp.MasterIrp, Src.Buffer, v9);
          a2->IoStatus.Information = v10;
        }
        else
        {
          v6 = -1073741789;
        }
      }
    }
  }
  if ( Src.Buffer )
  {
    ExFreePoolWithTag(Src.Buffer, 'SpcA');
    Src = 0LL;
  }
  a2->IoStatus.Status = v6;
  IofCompleteRequest(a2, 0);
  return (unsigned int)v6;
}
