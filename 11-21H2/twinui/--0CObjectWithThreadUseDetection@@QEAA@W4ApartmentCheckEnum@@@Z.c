/*
 * XREFs of ??0CObjectWithThreadUseDetection@@QEAA@W4ApartmentCheckEnum@@@Z @ 0x18001CF6C
 * Callers:
 *     ??0CAppCrusher@@QEAA@XZ @ 0x18001CE14 (--0CAppCrusher@@QEAA@XZ.c)
 *     ??0EnterpriseChromeServiceProvider@@QEAA@XZ @ 0x18001CED0 (--0EnterpriseChromeServiceProvider@@QEAA@XZ.c)
 *     ??0CImmersiveWindowMessageService@@QEAA@XZ @ 0x18001D128 (--0CImmersiveWindowMessageService@@QEAA@XZ.c)
 *     ??0CImmersiveMonitorManager@@QEAA@XZ @ 0x180042590 (--0CImmersiveMonitorManager@@QEAA@XZ.c)
 *     ??0EnterpriseChromeManager@@QEAA@XZ @ 0x180205A54 (--0EnterpriseChromeManager@@QEAA@XZ.c)
 *     ??0WinRTInAppBackHandler@@QEAA@XZ @ 0x1803A0948 (--0WinRTInAppBackHandler@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CObjectWithThreadUseDetection::CObjectWithThreadUseDetection(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 40) = -2;
  *(_DWORD *)(a1 + 44) = a2;
  InitializeCriticalSection((LPCRITICAL_SECTION)a1);
  return a1;
}
