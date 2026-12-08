/*
 * XREFs of AcpiIrqLibEjectArbiterInterface
 * Callers:
 *     ACPIRootIrpQueryInterface
 * Callees:
 *     <none>
 */

__int64 __fastcall AcpiIrqLibEjectArbiterInterface(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _OWORD *QuadPart; // rax
  __int128 v5; // [rsp+0h] [rbp-30h]
  __int128 v6; // [rsp+10h] [rbp-20h]
  __int128 v7; // [rsp+20h] [rbp-10h]

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  DWORD1(v5) = 0;
  HIDWORD(v7) = 0;
  if ( CurrentStackLocation->Parameters.QueryInterface.Size < 0x30u )
  {
    return 3221225485LL;
  }
  QuadPart = (_OWORD *)CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart;
  *((_QWORD *)&v5 + 1) = &IrqLibArbiterInstance;
  *(_QWORD *)&v6 = AcpiInterfaceDereference;
  *((_QWORD *)&v6 + 1) = AcpiInterfaceDereference;
  LODWORD(v5) = 65584;
  *(_QWORD *)&v7 = ArbArbiterHandler;
  DWORD2(v7) = 0;
  *QuadPart = v5;
  QuadPart[1] = v6;
  QuadPart[2] = v7;
  return 0LL;
}
