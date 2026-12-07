/*
 * XREFs of RaUnitAttributeManagement
 * Callers:
 *     RaUnitDeviceControlIrp
 * Callees:
 *     RaidCompleteRequestEx
 *     RaUnitUnresponsiveAttributeMgmt
 *     WPP_SF_q
 */

__int64 __fastcall RaUnitAttributeManagement(__int64 a1, _IRP *a2)
{
  unsigned int v3; // eax
  _IRP *MasterIrp; // rax
  unsigned int MdlAddress; // edx

  if ( a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.Options >= 0x10 )
  {
    MasterIrp = a2->AssociatedIrp.MasterIrp;
    if ( MasterIrp )
    {
      MdlAddress = (unsigned int)MasterIrp->MdlAddress;
      if ( MdlAddress <= 1 )
      {
        if ( HIDWORD(MasterIrp->MdlAddress) == 0x80000000 )
        {
          v3 = RaUnitUnresponsiveAttributeMgmt(a1, MdlAddress);
        }
        else
        {
          v3 = -1073741637;
        }
        goto LABEL_17;
      }
    }
    else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
           && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x35u, (__int64)&WPP_6776779aa4243baeefa302dd4fef5939_Traceguids, a1);
    }
    v3 = -1073741811;
    goto LABEL_17;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x34u, (__int64)&WPP_6776779aa4243baeefa302dd4fef5939_Traceguids, a1);
  }
  v3 = -1073741820;
LABEL_17:
  a2->IoStatus.Information = 0LL;
  return RaidCompleteRequestEx(a2, 0, v3);
}
