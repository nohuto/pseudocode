/*
 * XREFs of RaidGetSrbIoctlFromIrp
 * Callers:
 *     RaidAdapterScsiMiniportIoctlWithAddress
 *     RaUnitScsiMiniportIoctl
 * Callees:
 *     Feature_480303418__private_IsEnabledDeviceUsage
 */

__int64 __fastcall RaidGetSrbIoctlFromIrp(_IRP *a1, _QWORD *a2, _DWORD *a3, unsigned int *a4, int a5)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r14
  _IRP *MasterIrp; // rbx
  unsigned int Options; // r10d
  unsigned __int64 v10; // rdi
  unsigned int Length; // eax
  __int64 v12; // rax
  unsigned int Flags; // eax
  int IsEnabledDeviceUsage; // eax
  unsigned __int64 v15; // rdx

  CurrentStackLocation = a1->Tail.Overlay.CurrentStackLocation;
  MasterIrp = a1->AssociatedIrp.MasterIrp;
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( Options >= 0x1C )
  {
    if ( *(_DWORD *)&MasterIrp->Type != 28 )
    {
      return 3221225561LL;
    }
    v10 = (unsigned int)MasterIrp->AssociatedIrp.IrpCount + 28LL;
    if ( v10 <= 0xFFFFFFFF )
    {
      Length = CurrentStackLocation->Parameters.Read.Length;
      if ( Length < (unsigned int)v10 && Options < (unsigned int)v10 )
      {
        return 3221225507LL;
      }
      if ( a2 )
      {
        *a2 = MasterIrp;
      }
      if ( a3 )
      {
        *a3 = v10;
      }
      if ( a4 )
      {
        *a4 = Length;
      }
      if ( a5 == 1 )
      {
        v12 = *(_QWORD *)(&MasterIrp->Size + 1);
        if ( v12 != 0x4B53494452425948LL )
        {
          if ( v12 != 0x4B53494449534353LL
            && v12 != 0x455241574D524946LL
            && v12 != 0x464E494555455551LL
            && v12 != 0x5551455441455243LL
            && v12 != 0x55514554454C4544LL
            && v12 != 0x464E495255444E45LL
            && v12 != 0x524F545350534155LL )
          {
            return 3221225488LL;
          }
          if ( v12 != 0x455241574D524946LL
            && v12 != 0x464E494555455551LL
            && v12 != 0x5551455441455243LL
            && v12 != 0x55514554454C4544LL
            && v12 != 0x464E495255444E45LL
            && a1->RequestorMode )
          {
            return 3221225506LL;
          }
        }
      }
      Flags = MasterIrp->Flags;
      if ( Flags == 1771008 )
      {
        if ( Options >= 0x22 )
        {
          if ( LOWORD(MasterIrp->ThreadListEntry.Flink) != 224 || !a1->RequestorMode )
          {
            return 0LL;
          }
          return 3221225506LL;
        }
        return 3221225485LL;
      }
      if ( Flags != 1771040 )
      {
        return 0LL;
      }
      IsEnabledDeviceUsage = Feature_480303418__private_IsEnabledDeviceUsage();
      v15 = CurrentStackLocation->Parameters.Create.Options;
      if ( !(IsEnabledDeviceUsage ? (unsigned int)v15 < 0x34 : (unsigned int)v15 < 0x28) )
      {
        if ( HIDWORD(MasterIrp->ThreadListEntry.Flink) != 1 && a1->RequestorMode )
        {
          return 3221225506LL;
        }
        if ( (unsigned int)v15 >= (unsigned int)v10 )
        {
          return v15 < HIDWORD(MasterIrp->ThreadListEntry.Blink)
                     + (unsigned __int64)(unsigned int)MasterIrp->IoStatus.Status
               ? 0xC000000D
               : 0;
        }
      }
    }
  }
  return 3221225485LL;
}
