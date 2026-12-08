/*
 * XREFs of ACPIIoctlEvalPostProcessingV1
 * Callers:
 *     ACPIIoctlAsyncEvalControlMethod
 *     ACPIIoctlAsyncEvalControlMethodCompletion
 *     ACPIIoctlEvalControlMethod
 *     ACPIIoctlGetDeviceSpecificData
 * Callees:
 *     ACPIIoctlCalculateOutputBufferSizeV1
 *     ACPIIoctlCalculateOutputBufferV1
 */

__int64 __fastcall ACPIIoctlEvalPostProcessingV1(_IRP *a1, __int64 a2, char a3)
{
  __int64 v3; // rbp
  __int64 v7; // r9
  unsigned int v8; // r11d
  int v9; // eax
  unsigned int v10; // edx
  _IRP *MasterIrp; // rcx
  int v13; // [rsp+50h] [rbp+8h] BYREF
  int v14; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0LL;
  if ( a1->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length
    && (v13 = 0, v14 = 0, (int)ACPIIoctlCalculateOutputBufferSizeV1(a2, &v13, &v14, a3, 1) >= 0) )
  {
    v9 = v13 + 12;
    v10 = v13 + 12;
    if ( (unsigned int)(v13 + 12) < 0x14 )
    {
      v9 = 20;
      v10 = 20;
    }
    if ( v8 >= 0x14 )
    {
      MasterIrp = a1->AssociatedIrp.MasterIrp;
      *(_DWORD *)&MasterIrp->AllocationProcessorNumber = v9;
      v3 = (__int64)&MasterIrp->MdlAddress + 4;
      LODWORD(MasterIrp->MdlAddress) = v14;
      *(_DWORD *)&MasterIrp->Type = 1114596673;
    }
    if ( v10 > v8 )
    {
      a1->IoStatus.Information = 20LL;
      return 2147483653LL;
    }
    LOBYTE(v7) = 1;
    a1->IoStatus.Information = v10;
    if ( (int)ACPIIoctlCalculateOutputBufferV1(a2, v3, a3, v7) < 0 )
    {
      a1->IoStatus.Information = 0LL;
    }
  }
  else
  {
    a1->IoStatus.Information = 0LL;
  }
  return 0LL;
}
