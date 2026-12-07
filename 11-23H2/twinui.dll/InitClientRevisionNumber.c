/*
 * XREFs of ?InitClientRevisionNumber@@YAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 */

__int64 __fastcall InitClientRevisionNumber(PINIT_ONCE InitOnce, PVOID Parameter, PVOID *Context)
{
  unsigned int v3; // eax
  unsigned int v5; // [rsp+48h] [rbp+20h] BYREF

  if ( SHRegGetDWORD(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
         L"RevisionNumber",
         &v5) >= 0 )
  {
    v3 = g_clientRevisionNumber;
    if ( (int)v5 > g_clientRevisionNumber )
    {
      v3 = v5;
    }
    g_clientRevisionNumber = v3;
  }
  return 1LL;
}
