/*
 * XREFs of ?xxxDownlevelInput@CPTPProcessor@@SAJGAEBUtagPTP_DOWNLEVELED_INPUT@@@Z
 * Callers:
 *     NtUserDownlevelTouchpad
 * Callees:
 *     ?ReferenceFrameFromId@CTouchProcessor@@QEAAPEBUCPointerInputFrame@@G@Z
 *     ?UnreferenceFrameExternal@CTouchProcessor@@QEAAXPEBUCPointerInputFrame@@@Z
 *     ?xxxDownlevelInput@CPTPProcessor@@CAJPEBUCPointerInputFrame@@AEBUtagPTP_DOWNLEVELED_INPUT@@@Z
 */

__int64 __fastcall CPTPProcessor::xxxDownlevelInput(__int64 a1, const struct tagPTP_DOWNLEVELED_INPUT *a2)
{
  struct tagTHREADINFO *v2; // rbx
  unsigned __int16 v4; // si
  __int64 v5; // rax
  const struct CPointerInputFrame *v6; // rax
  __int64 v7; // rcx
  const struct CPointerInputFrame *v8; // rdi
  unsigned int v9; // ebx
  __int64 v10; // rax

  v2 = gptiCurrent;
  v4 = a1;
  v5 = SGDGetUserSessionState(a1);
  v6 = CTouchProcessor::ReferenceFrameFromId(*(CTouchProcessor **)(v5 + 3424), v4);
  v8 = v6;
  if ( v6 )
  {
    if ( (*((_DWORD *)v6 + 57) & 0x80u) == 0 )
    {
      v9 = -1073741811;
LABEL_6:
      v10 = SGDGetUserSessionState(v7);
      CTouchProcessor::UnreferenceFrameExternal(*(struct _KTHREAD ***)(v10 + 3424), v8);
      return v9;
    }
    *((_WORD *)v2 + 588) = v4;
    *((_QWORD *)v2 + 148) = *((_QWORD *)v6 + 8);
  }
  else if ( v4 != *((_WORD *)v2 + 588) )
  {
    return (unsigned int)-1073741790;
  }
  v9 = CPTPProcessor::xxxDownlevelInput(v6, a2);
  if ( v8 )
  {
    goto LABEL_6;
  }
  return v9;
}
