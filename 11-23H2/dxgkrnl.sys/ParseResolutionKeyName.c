/*
 * XREFs of ParseResolutionKeyName
 * Callers:
 *     ?_ProcessMonitorResolutionKey@MonitorModes@DxgMonitor@@AEAAJPEAXPEAU_KEY_BASIC_INFORMATION@@@Z
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset
 *     ParseModeCap
 */

char __fastcall ParseResolutionKeyName(const void **a1, _DWORD *a2, int *a3)
{
  size_t v6; // r8
  _BYTE v8[528]; // [rsp+30h] [rbp-238h] BYREF

  memset(v8, 0, 0x208uLL);
  v6 = 518LL;
  if ( *(_WORD *)a1 <= 0x206u )
  {
    v6 = *(unsigned __int16 *)a1;
  }
  memmove(v8, a1[1], v6);
  return ParseModeCap((unsigned __int64)v8, 0, a2, a3, 0LL, 0LL);
}
