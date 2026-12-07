/*
 * XREFs of WheapAddErrorSource
 * Callers:
 *     WheaAddErrorSource
 *     WheapInitializeErrorSourceTable
 * Callees:
 *     KeSetEvent
 *     KeWaitForSingleObject
 */

LONG __fastcall WheapAddErrorSource(__int64 a1, __int64 a2)
{
  __int64 *v3; // rax

  KeWaitForSingleObject(&stru_140CF7B38, Executive, 0, 0, 0LL);
  *(_DWORD *)(a2 + 124) = dword_140CF7B20;
  v3 = (__int64 *)qword_140CF7B30;
  if ( *(__int64 **)qword_140CF7B30 != &qword_140CF7B28 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)a2 = &qword_140CF7B28;
  *(_QWORD *)(a2 + 8) = v3;
  *v3 = a2;
  qword_140CF7B30 = a2;
  _InterlockedIncrement(&dword_140CF7B1C);
  _InterlockedIncrement(&dword_140CF7B20);
  return KeSetEvent(&stru_140CF7B38, 0, 0);
}
