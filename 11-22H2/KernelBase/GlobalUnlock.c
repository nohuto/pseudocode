/*
 * XREFs of GlobalUnlock @ 0x180063DF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall GlobalUnlock(HGLOBAL hMem)
{
  BOOL v2; // ebx
  __int16 v3; // cx
  ULONG v4; // ecx

  v2 = 1;
  if ( ((unsigned __int8)hMem & 8) != 0 )
  {
    RtlLockHeap(Heap);
    if ( !RtlIsValidHandle(qword_1803833F8, (PRTL_HANDLE_TABLE_ENTRY)hMem - 1) )
    {
      RtlSetLastWin32Error(6u);
      goto LABEL_9;
    }
    v3 = *((_WORD *)hMem - 3);
    *((_WORD *)hMem - 3) = v3 - 1;
    if ( v3 )
    {
      if ( v3 != 1 )
      {
LABEL_9:
        RtlUnlockHeap(Heap);
        return v2;
      }
      v4 = 0;
    }
    else
    {
      *((_WORD *)hMem - 3) = 0;
      v4 = 158;
    }
    RtlSetLastWin32Error(v4);
    v2 = 0;
    goto LABEL_9;
  }
  return v2;
}
