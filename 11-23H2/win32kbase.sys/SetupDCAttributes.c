/*
 * XREFs of ?SetupDCAttributes@@YAXPEAVDC@@PEAU_DC_ATTR@@@Z
 * Callers:
 *     ?GreSetDCOwnerExFastOpt@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHDC__@@KHH@Z
 *     GreCreateDisplayDC
 * Callees:
 *     ?GetEntryFromObject@GdiHandleManager@@QEAAPEAU_ENTRY@@PEAVOBJECT@@@Z
 *     ?RestoreAttributes@DC@@QEAAXPEAU_DC_ATTR@@@Z
 */

void __fastcall SetupDCAttributes(struct DC *a1, struct _DC_ATTR *a2)
{
  __int64 v4; // rax
  struct _ENTRY *EntryFromObject; // rbp
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rbx
  __int64 *CurrentProcessWin32Process; // rax
  __int64 *v11; // rdi
  __int64 ProcessWow64Process; // rax
  __int64 v13; // rdx
  int v14; // ecx

  v4 = SGDGetSessionState(a1);
  EntryFromObject = GdiHandleManager::GetEntryFromObject(
                      *(GdiHandleEntryDirectory ***)(*(_QWORD *)(v4 + 24) + 8008LL),
                      a1);
  DC::RestoreAttributes(a1, a2);
  v9 = 0LL;
  if ( a2 )
  {
    CurrentProcessWin32Process = (__int64 *)PsGetCurrentProcessWin32Process(v7, v6, v8);
    v11 = CurrentProcessWin32Process;
    if ( !CurrentProcessWin32Process || !*CurrentProcessWin32Process )
    {
      KeBugCheckEx(0x164u, 0x29uLL, 0LL, 0LL, 0LL);
    }
    ProcessWow64Process = PsGetProcessWow64Process(*CurrentProcessWin32Process);
    v13 = *((unsigned int *)v11 + 73);
    v14 = *((_DWORD *)v11 + 73);
    if ( ProcessWow64Process )
    {
      v9 = (unsigned int)__ROR4__((unsigned int)a2 ^ v13, v14 & 0x1F);
    }
    else
    {
      v9 = __ROR8__((unsigned __int64)a2 ^ v13, v14 & 0x3F);
    }
  }
  *((_QWORD *)EntryFromObject + 2) = v9;
}
