/*
 * XREFs of xxxRestoreWindowFromDeferredStateIfNeeded
 * Callers:
 *     NtUserRestoreWindowDpiChanges
 * Callees:
 *     _GetProp
 *     _IsTopLevelWindow
 *     _SetDeferredDpiStateForWindowAndChildren
 *     xxxNotifyMonitorChanged
 */

__int64 __fastcall xxxRestoreWindowFromDeferredStateIfNeeded(struct tagWND *a1)
{
  struct tagRECT *v1; // rdi
  unsigned __int16 v3; // si
  __int64 result; // rax
  __int64 v5; // rcx
  unsigned int v6; // ebp
  __int64 Prop; // rax
  int v8; // ecx

  v1 = 0LL;
  v3 = *(_WORD *)(*((_QWORD *)a1 + 5) + 286LL);
  if ( !v3 )
  {
    return 0LL;
  }
  if ( !IsTopLevelWindow((__int64)a1) && *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 104) + 40LL) + 286LL) )
  {
    *((_DWORD *)a1 + 80) &= ~0x40u;
    return 1LL;
  }
  else
  {
    result = SetDeferredDpiStateForWindowAndChildren(a1, 0, 1);
    v6 = result;
    if ( v3 == *(_WORD *)(*((_QWORD *)a1 + 5) + 284LL) )
    {
      *((_DWORD *)a1 + 80) &= ~0x40000u;
    }
    else
    {
      Prop = GetProp((__int64)a1, atomCheckpointProp, 1u);
      if ( Prop )
      {
        v8 = *(_DWORD *)(Prop + 48);
        if ( (v8 & 0x80u) != 0 )
        {
          v1 = (struct tagRECT *)(*((_QWORD *)a1 + 5) + 88LL);
          *(_DWORD *)(Prop + 48) = v8 & 0xFFFFFF7F;
        }
      }
      xxxNotifyMonitorChanged(a1, v1, 0LL, v3);
      return v6;
    }
  }
  return result;
}
