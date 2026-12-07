/*
 * XREFs of ?ShouldAdjustModernAppFramePriority@@YA_NPEBUtagWND@@@Z
 * Callers:
 *     ?AdjustProcessPriorityForDrag@@YAXPEAUMOVESIZEDATA@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall ShouldAdjustModernAppFramePriority(const struct tagWND *a1)
{
  __int64 v1; // rdx
  char v2; // r8

  v1 = *((_QWORD *)a1 + 2);
  v2 = 0;
  if ( (*(_DWORD *)(v1 + 1280) & 0x1C0000) == 0x40000
    && *(_QWORD *)(v1 + 1448)
    && *(const struct tagWND **)(v1 + 1440) == a1
    && gptiForeground
    && *(_QWORD *)(v1 + 440) == *(_QWORD *)(gptiForeground + 440LL) )
  {
    return *(_QWORD *)(v1 + 432) != *(_QWORD *)(gptiForeground + 432LL);
  }
  return v2;
}
