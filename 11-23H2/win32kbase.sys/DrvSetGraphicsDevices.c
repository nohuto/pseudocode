/*
 * XREFs of DrvSetGraphicsDevices
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     DrvUpdateGraphicsDeviceList
 */

__int64 __fastcall DrvSetGraphicsDevices(char *a1)
{
  __int64 v2; // rdi
  __int64 result; // rax
  __int64 v4; // rcx

  v2 = *(_QWORD *)(SGDGetSessionState(a1) + 24);
  StringCchCopyW(*(char **)(v2 + 3056), *(unsigned int *)(v2 + 3064), a1);
  if ( gProtocolType )
  {
    *(_DWORD *)(v2 + 1336) = 0;
    *(_DWORD *)(v2 + 1416) = 0;
  }
  else
  {
    *(_DWORD *)(v2 + 1340) = 0;
  }
  result = DrvUpdateGraphicsDeviceList(1);
  v4 = *(_QWORD *)(v2 + 1928);
  if ( v4 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 1573024));
  }
  return result;
}
