/*
 * XREFs of ShutdownActionToFlags @ 0x14009F0F4
 * Callers:
 *     WinMain @ 0x14000DDE0 (WinMain.c)
 *     ?ShutdownWindowsWorker@@YAKW4_SHUTDOWN_ACTION@@HPEAK@Z @ 0x14009F150 (-ShutdownWindowsWorker@@YAKW4_SHUTDOWN_ACTION@@HPEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ShutdownActionToFlags(int a1, int *a2, int *a3, _DWORD *a4)
{
  int v4; // r10d
  int v5; // ecx
  __int64 result; // rax

  v4 = 65557;
  if ( a1 )
  {
    if ( a1 == 2 )
    {
      v5 = 43;
      v4 = 65565;
      result = 3LL;
    }
    else
    {
      v5 = 39;
      v4 = 65559;
      result = 2LL;
    }
  }
  else
  {
    v5 = 51;
    result = 4LL;
  }
  if ( a2 )
    *a2 = v4;
  if ( a3 )
    *a3 = v5;
  if ( a4 )
    *a4 = result;
  return result;
}
