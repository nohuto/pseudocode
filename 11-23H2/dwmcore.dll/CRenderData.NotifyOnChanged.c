/*
 * XREFs of ?NotifyOnChanged@CRenderData@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 * Callers:
 *     ?ProcessUpdate@CRenderData@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_RENDERDATA@@PEBXI@Z
 * Callees:
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 */

__int64 __fastcall CRenderData::NotifyOnChanged(__int64 a1, unsigned int a2, __int64 a3)
{
  if ( ((a2 - 2) & 0xFFFFFFFD) == 0 )
  {
    a2 = 0;
LABEL_4:
    *(_BYTE *)(a1 + 296) = 1;
    return CResource::NotifyOnChanged(a1, a2, a3);
  }
  if ( a2 == 1 )
  {
    a2 = 6;
    return CResource::NotifyOnChanged(a1, a2, a3);
  }
  if ( a2 - 5 > 1 )
  {
    goto LABEL_4;
  }
  return CResource::NotifyOnChanged(a1, a2, a3);
}
