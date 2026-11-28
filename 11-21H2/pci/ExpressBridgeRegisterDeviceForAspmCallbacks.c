/*
 * XREFs of ExpressBridgeRegisterDeviceForAspmCallbacks @ 0x1C00556F8
 * Callers:
 *     ExpressPortPrepareForLinkPowerManagement @ 0x1C0053824 (ExpressPortPrepareForLinkPowerManagement.c)
 * Callees:
 *     <none>
 */

int __fastcall ExpressBridgeRegisterDeviceForAspmCallbacks(__int64 a1)
{
  __int64 v1; // rdi
  signed __int32 v2; // ebp
  int v3; // esi
  struct _KEVENT *v4; // rbx
  _LIST_ENTRY *Flink; // rax
  int result; // eax

  v1 = *(_QWORD *)(a1 + 32);
  if ( ((*(_DWORD *)v1 - 4) & 0xFFFFFFFD) != 0 )
    return 0;
  v2 = _InterlockedIncrement((volatile signed __int32 *)(v1 + 1788));
  v3 = 0;
  v4 = **(struct _KEVENT ***)(v1 + 8);
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&v4[7], Executive, 0, 0, 0LL);
  Flink = v4[6].Header.WaitListHead.Flink;
  while ( Flink )
  {
    Flink = Flink[9].Blink;
    ++v3;
  }
  KeSetEvent(v4 + 7, 0, 0);
  KeLeaveCriticalRegion();
  result = 0;
  if ( v2 == v3 )
  {
    if ( *(_QWORD *)(v1 + 1792)
      || (result = PoRegisterPowerSettingCallback(
                     *(PDEVICE_OBJECT *)(**(_QWORD **)(v1 + 8) + 264LL),
                     &GUID_PCIEXPRESS_ASPM_POLICY,
                     (PPOWER_SETTING_CALLBACK)ExpressLinkPowerSchemeCallback,
                     (PVOID)v1,
                     (PVOID *)(v1 + 1792)),
          result >= 0) )
    {
      if ( !*(_QWORD *)(v1 + 1800) )
        return PoRegisterPowerSettingCallback(
                 *(PDEVICE_OBJECT *)(**(_QWORD **)(v1 + 8) + 264LL),
                 &GUID_LOW_POWER_EPOCH,
                 (PPOWER_SETTING_CALLBACK)ExpressAspmStateOverrideCallback,
                 (PVOID)v1,
                 (PVOID *)(v1 + 1800));
    }
  }
  return result;
}
