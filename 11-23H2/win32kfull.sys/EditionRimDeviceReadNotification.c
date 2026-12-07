/*
 * XREFs of EditionRimDeviceReadNotification
 * Callers:
 *     <none>
 * Callees:
 *     ?InkProcessorOnInkDeviceInputReport@@YAXPEAURawInputManagerDeviceObject@@PEAX@Z
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     ?OnInputReport@InteractiveControlManager@@QEAAJPEAURawInputManagerDeviceObject@@PEAXK@Z
 *     FindRimDevBackedDeviceInfo
 */

void __fastcall EditionRimDeviceReadNotification(CHAR *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v6; // edi
  __int64 RimDevBackedDeviceInfo; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rcx
  struct RawInputManagerDeviceObject *v11; // rbx
  InteractiveControlManager *v12; // rax

  v6 = a3;
  RimDevBackedDeviceInfo = FindRimDevBackedDeviceInfo(a4, 0LL, a3);
  if ( RimDevBackedDeviceInfo || (RimDevBackedDeviceInfo = FindRimDevBackedDeviceInfo(a4, 1LL, v9)) != 0 )
  {
    v10 = *(unsigned int *)(RimDevBackedDeviceInfo + 200);
    if ( (v10 & 0x100) != 0 )
    {
      v11 = *(struct RawInputManagerDeviceObject **)(RimDevBackedDeviceInfo + 32);
      v12 = InteractiveControlManager::Instance(v10, v8, v9);
      InteractiveControlManager::OnInputReport(v12, v11, a1, v6);
    }
    else if ( (v10 & 0x200) != 0 )
    {
      InkProcessorOnInkDeviceInputReport((struct RawInputManagerDeviceObject *)v10, v8, v9);
    }
  }
}
