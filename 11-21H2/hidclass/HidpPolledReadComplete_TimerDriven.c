/*
 * XREFs of HidpPolledReadComplete_TimerDriven @ 0x1C001DB60
 * Callers:
 *     <none>
 * Callees:
 *     GetHidclassCollection @ 0x1C000B310 (GetHidclassCollection.c)
 *     HidpPolledReadComplete @ 0x1C001D970 (HidpPolledReadComplete.c)
 */

__int64 __fastcall HidpPolledReadComplete_TimerDriven(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  unsigned int Complete; // esi
  char *HidclassCollection; // rax

  v3 = *(_QWORD *)(a3 + 64);
  Complete = HidpPolledReadComplete(a1, a2, a3);
  if ( *(_DWORD *)(a3 + 4) == 3 )
  {
    HidclassCollection = GetHidclassCollection(v3 + 32, *(unsigned int *)(a3 + 8));
    if ( HidclassCollection )
      KeSetTimer(
        (PKTIMER)(HidclassCollection + 88),
        (LARGE_INTEGER)((unsigned int)(-10000 * *((_DWORD *)HidclassCollection + 20)) | 0xFFFFFFFF00000000uLL),
        (PKDPC)(HidclassCollection + 152));
  }
  return Complete;
}
