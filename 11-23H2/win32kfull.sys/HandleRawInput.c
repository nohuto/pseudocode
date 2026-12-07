/*
 * XREFs of ?HandleRawInput@@YA?AW4RAW_INPUT_PROCESSING_RESULT@@PEAXPEAU_KEYBOARD_INPUT_DATA@@PEBURAW_INPUT_SUPPLEMENTAL_INFO@@@Z
 * Callers:
 *     EditionHandleRawInput
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?PostRawKeyboardInputToForeground@@YAHPEAU_RAW_INPUT_FOREGROUND_TARGET@@KPEAXPEAU_KEYBOARD_INPUT_DATA@@IG@Z
 *     ?PostRawKeyboardInputToSinks@@YAXKPEAXPEAU_KEYBOARD_INPUT_DATA@@IGH@Z
 *     HasHidTable
 *     HasRawInputForegroundTarget
 */

__int64 __fastcall HandleRawInput(void *a1, struct _KEYBOARD_INPUT_DATA *a2, __int64 a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // ebp
  __int64 v10; // r8
  __int64 v11; // rsi
  int v12; // r14d
  int v13; // eax
  int v14; // edx
  __int16 v16; // ax
  __int128 v17; // [rsp+30h] [rbp-48h] BYREF
  __int64 v18; // [rsp+40h] [rbp-38h]
  char v19; // [rsp+90h] [rbp+18h] BYREF

  v6 = 0;
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v19);
  v17 = 0LL;
  v18 = 0LL;
  v9 = HasRawInputForegroundTarget(&v17);
  v11 = *((_QWORD *)&v17 + 1);
  if ( *(_DWORD *)(a3 + 20) )
  {
    if ( !v9 )
    {
      goto LABEL_12;
    }
    if ( (*(_DWORD *)(*((_QWORD *)&v17 + 1) + 1280LL) & 0x200000) == 0 )
    {
      goto LABEL_21;
    }
  }
  v12 = 0;
  if ( v9 )
  {
    v13 = PostRawKeyboardInputToForeground(
            (struct _RAW_INPUT_FOREGROUND_TARGET *)&v17,
            *(_DWORD *)a3,
            a1,
            a2,
            *(_DWORD *)(a3 + 4),
            *(_WORD *)(a3 + 8));
    v11 = *((_QWORD *)&v17 + 1);
    v12 = v13;
  }
  if ( !*(_DWORD *)(a3 + 20) )
  {
    if ( *(_DWORD *)(SGDGetUserSessionState(v8, v7, v10) + 16856) )
    {
      PostRawKeyboardInputToSinks(*(_DWORD *)a3, a1, a2, *(_DWORD *)(a3 + 4), *(_WORD *)(a3 + 8), v12);
    }
    if ( *(_DWORD *)(a3 + 12) )
    {
      goto LABEL_22;
    }
  }
  if ( v9 )
  {
LABEL_21:
    if ( *(_DWORD *)(a3 + 16)
      || (unsigned int)HasHidTable(v11)
      && (v14 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 432) + 856LL) + 100LL), (v14 & 0x20) != 0)
      && ((*(_DWORD *)(v11 + 1280) & 0x200000) != 0 || (v16 = *(_WORD *)(a3 + 8), v16 != 18)
                                                    && v16 != 9
                                                    && !gspwndAltTab)
      && ((v14 & 0x400) == 0 || (unsigned __int16)(*(_WORD *)(a3 + 8) - 166) > 0x11u) )
    {
LABEL_22:
      v6 = 1;
      AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v19);
    }
  }
LABEL_12:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v19);
  return v6;
}
