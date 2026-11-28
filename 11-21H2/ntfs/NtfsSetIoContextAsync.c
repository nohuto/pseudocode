/*
 * XREFs of NtfsSetIoContextAsync @ 0x1C001FA24
 * Callers:
 *     NtfsCommonRead @ 0x1C00142E0 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0020160 (NtfsCommonWrite.c)
 *     NtfsIssueBypassIo @ 0x1C02008D0 (NtfsIssueBypassIo.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall NtfsSetIoContextAsync(__int64 a1, __int64 a2, int a3, __int64 a4, struct _KTHREAD *a5, char a6)
{
  __int64 v6; // rax
  struct _KTHREAD *CurrentThread; // rcx
  _DWORD *result; // rax

  v6 = *(_QWORD *)(a1 + 200);
  CurrentThread = a5;
  *(_QWORD *)(v6 + 40) = a5;
  if ( !a6 )
    CurrentThread = KeGetCurrentThread();
  *(_QWORD *)(*(_QWORD *)(a1 + 200) + 48LL) = CurrentThread;
  *(_DWORD *)(*(_QWORD *)(a1 + 200) + 56LL) = a3;
  *(_QWORD *)(*(_QWORD *)(a1 + 200) + 64LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)(a1 + 200) + 72LL) = *(_QWORD *)(*(_QWORD *)(a2 + 176) + 104LL);
  result = *(_DWORD **)(a1 + 200);
  *result |= 4u;
  if ( (*(_DWORD *)(a2 + 496) & 0x400000) != 0 )
  {
    result = *(_DWORD **)(a1 + 200);
    *result |= 0x20u;
  }
  if ( a6 )
  {
    result = *(_DWORD **)(a1 + 200);
    *result |= 0x10000u;
  }
  if ( a4 )
  {
    result = (_DWORD *)*(unsigned int *)(a4 + 4);
    if ( ((unsigned __int8)result & 0x10) == 0 )
    {
      **(_DWORD **)(a1 + 200) |= 0x200u;
      result = (_DWORD *)*(unsigned int *)(a4 + 4);
    }
    if ( ((unsigned __int8)result & 0x20) == 0 )
    {
      **(_DWORD **)(a1 + 200) |= 0x400u;
      result = (_DWORD *)*(unsigned int *)(a4 + 4);
    }
    if ( ((unsigned __int8)result & 0x40) == 0 )
    {
      result = *(_DWORD **)(a1 + 200);
      *result |= 0x800u;
    }
  }
  return result;
}
