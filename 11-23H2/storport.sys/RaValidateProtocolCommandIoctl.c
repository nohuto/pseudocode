/*
 * XREFs of RaValidateProtocolCommandIoctl
 * Callers:
 *     RaAdapterProtocolCommandIoctl
 *     RaUnitProtocolCommandIoctl
 * Callees:
 *     <none>
 */

__int64 __fastcall RaValidateProtocolCommandIoctl(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbp
  unsigned int v3; // r8d
  _IRP *MasterIrp; // r9
  unsigned __int64 Options; // rdi
  __int64 IrpCount; // r11
  __int64 SystemBuffer_high; // r10
  unsigned __int64 Blink_high; // rax
  __int64 Flink_low; // rbx
  unsigned __int64 v11; // rsi
  unsigned __int64 Status; // rax
  __int64 Flink_high; // r11
  unsigned __int64 Pointer_high; // rax
  int Information; // eax
  int UserEvent; // ecx
  bool v17; // cf
  bool v18; // zf

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v3 = 0;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( (unsigned int)Options >= 0x54 )
  {
    if ( *(_DWORD *)&MasterIrp->Type != 1 )
    {
      goto LABEL_13;
    }
    if ( *(_DWORD *)(&MasterIrp->Size + 1) != 84 )
    {
      goto LABEL_13;
    }
    if ( LODWORD(MasterIrp->MdlAddress) != 3 )
    {
      goto LABEL_13;
    }
    IrpCount = 64LL;
    if ( MasterIrp->AssociatedIrp.IrpCount != 64 )
    {
      goto LABEL_13;
    }
    SystemBuffer_high = HIDWORD(MasterIrp->AssociatedIrp.SystemBuffer);
    if ( (_DWORD)SystemBuffer_high )
    {
      Blink_high = HIDWORD(MasterIrp->ThreadListEntry.Blink);
      if ( Blink_high < 0x90
        || (Blink_high & 7) != 0
        || CurrentStackLocation->Parameters.Read.Length < Blink_high + SystemBuffer_high )
      {
        goto LABEL_13;
      }
    }
    else
    {
      IrpCount = (unsigned int)MasterIrp->AssociatedIrp.IrpCount;
    }
    Flink_low = LODWORD(MasterIrp->ThreadListEntry.Flink);
    v11 = IrpCount + 80;
    if ( (_DWORD)Flink_low )
    {
      Status = (unsigned int)MasterIrp->IoStatus.Status;
      if ( Status < v11 || (Status & 7) != 0 || Options < Status + Flink_low )
      {
        goto LABEL_13;
      }
    }
    Flink_high = HIDWORD(MasterIrp->ThreadListEntry.Flink);
    if ( (_DWORD)Flink_high )
    {
      Pointer_high = HIDWORD(MasterIrp->IoStatus.Pointer);
      if ( Pointer_high < v11
        || (Pointer_high & 7) != 0
        || CurrentStackLocation->Parameters.Read.Length < Pointer_high + Flink_high )
      {
        goto LABEL_13;
      }
    }
    if ( (_DWORD)Flink_low
      && (_DWORD)SystemBuffer_high
      && (unsigned int)MasterIrp->IoStatus.Status < SystemBuffer_high
                                                  + (unsigned __int64)HIDWORD(MasterIrp->ThreadListEntry.Blink)
      || (_DWORD)Flink_high
      && ((_DWORD)SystemBuffer_high
       && HIDWORD(MasterIrp->IoStatus.Pointer) < SystemBuffer_high
                                               + (unsigned __int64)HIDWORD(MasterIrp->ThreadListEntry.Blink)
       || (_DWORD)Flink_low
       && HIDWORD(MasterIrp->IoStatus.Pointer) < Flink_low + (unsigned __int64)(unsigned int)MasterIrp->IoStatus.Status) )
    {
      goto LABEL_13;
    }
    Information = MasterIrp->IoStatus.Information;
    if ( Information == 1 )
    {
      UserEvent = (int)MasterIrp->UserEvent;
      v17 = (unsigned __int8)UserEvent < 0xC0u;
    }
    else
    {
      if ( Information != 2 )
      {
LABEL_13:
        v3 = -1073741811;
        goto LABEL_14;
      }
      UserEvent = (int)MasterIrp->UserEvent;
      v17 = (unsigned __int8)UserEvent < 0x80u;
    }
    if ( !v17 )
    {
      return v3;
    }
    if ( g_InWinPE == 1 )
    {
      if ( (unsigned __int8)UserEvent == 2
        || (unsigned __int8)UserEvent == 5
        || (unsigned __int8)UserEvent == 13
        || (unsigned __int8)UserEvent == 20
        || (unsigned __int8)UserEvent == 21
        || (unsigned __int8)UserEvent == 29
        || (unsigned __int8)UserEvent == 30
        || (unsigned __int8)UserEvent == 128 )
      {
        return v3;
      }
      v18 = (unsigned __int8)UserEvent == 132;
    }
    else
    {
      if ( (unsigned __int8)UserEvent == 2 )
      {
        return v3;
      }
      v18 = (unsigned __int8)UserEvent == 20;
    }
    if ( v18 )
    {
      return v3;
    }
    v3 = -1056964602;
LABEL_14:
    MasterIrp->Flags = 3;
    return v3;
  }
  if ( (unsigned int)Options >= 0x14 )
  {
    MasterIrp->Flags = 3;
  }
  return (unsigned int)-1073741820;
}
