/*
 * XREFs of xxxGetListBoxInfo
 * Callers:
 *     NtUserGetListBoxInfo
 * Callees:
 *     unsafe_cast_fnid_or_class_to_PLBWND_LISTBOX
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall xxxGetListBoxInfo(unsigned __int64 *BugCheckParameter2)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  unsigned __int64 *v4; // r15
  __int64 CurrentProcessWin32Process; // rax
  __int64 v7; // rcx
  __int64 v8; // rdi
  PRKPROCESS *v9; // r14
  unsigned __int64 v10; // rsi

  v2 = 0LL;
  v4 = (unsigned __int64 *)unsafe_cast_fnid_or_class_to_PLBWND_LISTBOX(BugCheckParameter2);
  if ( v4 )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v3);
    v8 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v7 = -*(_QWORD *)CurrentProcessWin32Process;
      v8 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
    }
    v9 = *(PRKPROCESS **)(BugCheckParameter2[2] + 432);
    if ( v9 != (PRKPROCESS *)v8 )
    {
      KeAttachProcess(*v9);
    }
    v10 = *v4;
    if ( *v4 )
    {
      if ( !PsGetCurrentProcessWow64Process(v7) )
      {
        v2 = 3LL;
      }
      if ( (v2 & v10) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      if ( (*(_DWORD *)(v10 + 92) & 0x40000) != 0 )
      {
        LODWORD(v2) = *(_DWORD *)(v10 + 76);
      }
      else
      {
        LODWORD(v2) = *(_DWORD *)(v10 + 32);
      }
    }
    if ( v9 != (PRKPROCESS *)v8 )
    {
      KeDetachProcess();
    }
    return (unsigned int)v2;
  }
  else
  {
    _InterlockedIncrement(&glSendMessage);
    return xxxSendTransformableMessageTimeout(BugCheckParameter2, 0x1B2u, 0LL, 0LL, 0, 0, 0LL, 1, 1);
  }
}
