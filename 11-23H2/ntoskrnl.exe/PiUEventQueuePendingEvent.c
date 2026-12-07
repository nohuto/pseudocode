/*
 * XREFs of PiUEventQueuePendingEvent
 * Callers:
 *     PiUEventNotifyClient
 * Callees:
 *     FatalListEntryError_64
 */

__int64 __fastcall PiUEventQueuePendingEvent(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  void *v3; // r8
  _QWORD *v4; // r9

  result = 0LL;
  if ( *(_DWORD *)(a1 + 128) >= 0x10000u )
  {
    return 3221225473LL;
  }
  v3 = (void *)(a1 + 112);
  v4 = *(_QWORD **)(a1 + 120);
  if ( *v4 != a1 + 112 )
  {
    FatalListEntryError_64((PVOID)a1, a2, v3);
  }
  *a2 = v3;
  a2[1] = v4;
  *v4 = a2;
  *(_QWORD *)(a1 + 120) = a2;
  ++*(_DWORD *)(a1 + 128);
  return result;
}
