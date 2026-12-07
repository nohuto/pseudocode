/*
 * XREFs of ?NotifyOnChanged@CGeometry@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 */

__int64 __fastcall CGeometry::NotifyOnChanged(__int64 a1, unsigned int a2, __int64 a3)
{
  *(_DWORD *)(a1 + 32) |= 1u;
  return CResource::NotifyOnChanged(a1, a2, a3);
}
