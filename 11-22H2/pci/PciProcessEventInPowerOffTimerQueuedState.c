/*
 * XREFs of PciProcessEventInPowerOffTimerQueuedState @ 0x1C0025624
 * Callers:
 *     PciProcessHotPlugEvent @ 0x1C0025D48 (PciProcessHotPlugEvent.c)
 * Callees:
 *     Feature_Servicing_PciRapidHotplug__private_IsEnabledDeviceUsage @ 0x1C000DE50 (Feature_Servicing_PciRapidHotplug__private_IsEnabledDeviceUsage.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E100 (_guard_dispatch_icall_nop.c)
 *     PciAddCommandToAction @ 0x1C0024434 (PciAddCommandToAction.c)
 *     PciCreateHotPlugAction @ 0x1C002446C (PciCreateHotPlugAction.c)
 */

__int64 __fastcall PciProcessEventInPowerOffTimerQueuedState(__int64 a1, __int64 a2, __int64 *a3)
{
  int v4; // ecx
  __int64 result; // rax
  __int64 v8; // rcx
  __int64 v9; // r8
  int v10; // edx
  int v11; // esi
  __int64 v12; // rcx

  *a3 = 0LL;
  v4 = *(_DWORD *)(a2 + 16);
  result = (unsigned int)(v4 - 3);
  if ( (result & 0xFFFFFFFB) != 0 )
  {
    if ( v4 == 12 )
    {
      result = PciCreateHotPlugAction(*(_QWORD *)(a1 + 16), a1, 0, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32), a3);
      if ( (int)result >= 0 )
      {
        v8 = *a3;
        *(_DWORD *)(v8 + 32) = 2;
        PciAddCommandToAction(v8, 2, 0LL);
        v11 = v10 - 1;
        if ( ((unsigned __int8)*(_DWORD *)(a1 + 200) & (unsigned __int8)(v10 - 1)) != 0 && *(_QWORD *)(a1 + 24) != v9 )
          PciAddCommandToAction(*a3, v11 + 10, v9);
        result = *(unsigned int *)(a1 + 200);
        if ( (result & 2) != 0
          || *(_BYTE *)(a1 + 210)
          && (result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 16) + 184LL))(a1), !(_BYTE)result) )
        {
          v11 = 0;
        }
        *(_DWORD *)(a1 + 8) = v11;
        *(_DWORD *)(a1 + 200) = 0;
      }
    }
  }
  else
  {
    result = Feature_Servicing_PciRapidHotplug__private_IsEnabledDeviceUsage();
    if ( (_DWORD)result )
    {
      result = PciCreateHotPlugAction(*(_QWORD *)(a1 + 16), a1, 0, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32), a3);
      if ( (int)result >= 0 )
      {
        v12 = *a3;
        *(_DWORD *)(v12 + 32) = 2;
        return PciAddCommandToAction(v12, 11, 0LL);
      }
    }
  }
  return result;
}
