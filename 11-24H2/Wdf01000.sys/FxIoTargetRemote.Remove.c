/*
 * XREFs of ?Remove@FxIoTargetRemote@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Close@FxIoTargetRemote@@QEAAXW4FxIoTargetRemoteCloseReason@@@Z
 */

void __fastcall FxIoTargetRemote::Remove(FxIoTargetRemote *this, __int64 a2, unsigned __int8 a3)
{
  FxIoTargetRemote::Close(this, 3, a3);
}
