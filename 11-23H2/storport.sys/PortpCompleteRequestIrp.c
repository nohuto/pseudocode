/*
 * XREFs of PortpCompleteRequestIrp
 * Callers:
 *     PortpAsyncCompletion
 *     PortpCancelRoutine
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IsScsiPassThroughEx
 *     PortPassThroughExMarshalResultsFromSrbEx
 *     PortPassThroughFreeIrpEx
 *     PortPassThroughFreeSrb
 *     PortPassThroughMarshalResultsFromSrb
 */

void __fastcall PortpCompleteRequestIrp(__int64 a1, __int64 a2)
{
  _IRP *v2; // rdi
  __int64 v4; // rdx
  char v5; // r8
  _IRP *v6; // r10
  _DWORD v7[2]; // [rsp+20h] [rbp-18h] BYREF
  unsigned __int64 Information; // [rsp+28h] [rbp-10h]

  v2 = *(_IRP **)(a2 + 8);
  v7[1] = 0;
  v7[0] = v2->IoStatus.Status;
  Information = v2->IoStatus.Information;
  if ( IsScsiPassThroughEx((_IRP *)a1) )
  {
    PortPassThroughExMarshalResultsFromSrbEx(v6, v4, v5, (__int64)v7);
  }
  else
  {
    PortPassThroughMarshalResultsFromSrb(v6, v4, v5, (__int64)v7);
  }
  *(_DWORD *)(*(_QWORD *)(a2 + 16) + 48LL) = v7[0];
  *(_QWORD *)(*(_QWORD *)(a2 + 16) + 56LL) = Information;
  PortPassThroughFreeIrpEx(v2);
  PortPassThroughFreeSrb(*(_QWORD **)(a2 + 24));
  (*(void (__fastcall **)(_QWORD, _QWORD))(a2 + 32))(*(_QWORD *)(a2 + 16), *(_QWORD *)(a2 + 40));
  ExFreePoolWithTag((PVOID)a2, 'iPlP');
}
