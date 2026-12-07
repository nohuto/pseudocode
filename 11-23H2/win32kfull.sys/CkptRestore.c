/*
 * XREFs of CkptRestore
 * Callers:
 *     ?_CopyWindowCheckpoint@@YAHPEAUtagWND@@0@Z
 *     ?MigrateCheckpoint@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUtagMONITOR@@@Z
 *     ?xxxCommitMoveSize@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@@Z
 *     ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 *     ?xxxInitializeMoveSizeData@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@IK@Z
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     ?xxxMS_TrackMove@@YAXPEAUtagWND@@W4_WM_VALUE@@_K_JPEAUMOVESIZEDATA@@@Z
 *     ?xxxSetSnapArrangementPos@WindowArrangement@@YA_NPEAUtagWND@@PEAUtagRECT@@W4ArrangementPosOptions@1@K@Z
 *     ?xxxSetWindowShowState@@YA_NPEAUtagWND@@EPEAUtagRECT@@@Z
 *     UpdateCheckpoint
 * Callees:
 *     _GetProp
 *     CkptUpdate
 *     DesktopAlloc
 *     InternalSetProp
 */

RECT *__fastcall CkptRestore(struct tagWND *a1, RECT *lprcSrc1)
{
  RECT *Prop; // rbx
  RECT *v6; // rax

  if ( (*(_BYTE *)(_HMPheFromObject((__int64)a1) + 25) & 1) == 0 )
  {
    Prop = (RECT *)GetProp((__int64)a1, atomCheckpointProp, 1u);
    if ( Prop )
    {
LABEL_3:
      CkptUpdate(a1, lprcSrc1, Prop);
      return Prop;
    }
    v6 = (RECT *)DesktopAlloc(*((_QWORD *)a1 + 3), 0x34u, 1952674645LL);
    Prop = v6;
    if ( v6 )
    {
      if ( (unsigned int)InternalSetProp((__int64)a1, atomCheckpointProp, (__int64)v6, 9u) )
      {
        Prop[3].left &= 0xFFFFFF80;
        Prop[2].left = -1;
        Prop[2].top = -1;
        Prop[2].right = -1;
        Prop[2].bottom = -1;
        *Prop = *lprcSrc1;
        Prop[1] = *lprcSrc1;
        goto LABEL_3;
      }
      RtlFreeHeap(*(PVOID *)(*((_QWORD *)a1 + 3) + 136LL), 0, Prop);
    }
  }
  return 0LL;
}
