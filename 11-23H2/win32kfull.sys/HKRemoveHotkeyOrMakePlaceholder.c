/*
 * XREFs of ?HKRemoveHotkeyOrMakePlaceholder@@YA_NPEAPEAUtagHOTKEY@@@Z
 * Callers:
 *     ?HKRemoveMatchingHotkeys@@YA_NPEAUtagTHREADINFO@@PEAUtagWND@@HW4HotkeyQueryType@@@Z
 *     DestroyThreadsHotKeys
 * Callees:
 *     ?NotifyHotKeyRegistrationChanged@@YAXQEAUtagHOTKEY@@QEAUtagCHILDHOTKEY@@_N@Z
 *     ?RemoveSasKey@@YA_NII@Z
 */

char __fastcall HKRemoveHotkeyOrMakePlaceholder(struct tagHOTKEY **a1)
{
  struct tagHOTKEY *v1; // rbx
  __int64 v3; // r8
  __int16 v4; // cx

  v1 = *a1;
  if ( (*((_WORD *)*a1 + 17) & 0x100) == 0 )
  {
    NotifyHotKeyRegistrationChanged(*a1, 0LL, 0);
    if ( *((_QWORD *)v1 + 2) == 1LL )
    {
      *((_QWORD *)v1 + 2) = 0LL;
    }
    else
    {
      HMAssignmentUnlock((__int64)v1 + 16);
    }
    if ( *((__int16 *)v1 + 17) < 0 )
    {
      RemoveSasKey(*((unsigned int *)v1 + 9), *((unsigned __int16 *)v1 + 16), v3);
    }
    v4 = *((_WORD *)v1 + 17);
    if ( (v4 & 0x200) == 0 || *((struct tagHOTKEY **)v1 + 7) == (struct tagHOTKEY *)((char *)v1 + 56) )
    {
      *a1 = (struct tagHOTKEY *)*((_QWORD *)v1 + 6);
      Win32FreePool(v1);
      return 1;
    }
    *(_QWORD *)v1 = 0LL;
    *((_WORD *)v1 + 17) = v4 | 0x100;
    *((_DWORD *)v1 + 10) = 0;
  }
  return 0;
}
