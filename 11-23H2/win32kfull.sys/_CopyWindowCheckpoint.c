/*
 * XREFs of ?_CopyWindowCheckpoint@@YAHPEAUtagWND@@0@Z
 * Callers:
 *     ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 *     ?xxxShowGhostWindow@@YAXPEAUtagWND@@0@Z
 * Callees:
 *     __security_check_cookie
 *     _GetProp
 *     CkptRestore
 */

__int64 __fastcall _CopyWindowCheckpoint(struct tagWND *a1, struct tagWND *a2)
{
  unsigned int v3; // ebx
  __int64 Prop; // rax
  RECT v6; // xmm1
  RECT v7; // xmm0
  LONG v8; // eax
  RECT *v9; // rax
  RECT rcSrc1; // [rsp+20h] [rbp-40h] BYREF
  RECT v12; // [rsp+30h] [rbp-30h]
  RECT v13; // [rsp+40h] [rbp-20h] BYREF
  LONG v14; // [rsp+50h] [rbp-10h]

  v3 = 0;
  Prop = GetProp((__int64)a1, atomCheckpointProp, 1u);
  if ( Prop )
  {
    v6 = *(RECT *)(Prop + 16);
    rcSrc1 = *(RECT *)Prop;
    v7 = *(RECT *)(Prop + 32);
    v8 = *(_DWORD *)(Prop + 48);
    v12 = v6;
    v14 = v8;
    v13 = v7;
    if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
    {
      TransformRectBetweenCoordinateSpaces((__int64)&rcSrc1, (__int64)&rcSrc1, (__int64)a2, (__int64)a1);
      TransformPointBetweenCoordinateSpaces((__int64)&v13, (__int64)&v13, (__int64)a2, (__int64)a1);
      TransformPointBetweenCoordinateSpaces((__int64)&v13.right, (__int64)&v13.right, (__int64)a2, (__int64)a1);
    }
    v9 = CkptRestore(a2, &rcSrc1);
    if ( v9 )
    {
      v3 = 1;
      *v9 = rcSrc1;
      v9[1] = v12;
      v9[2] = v13;
      v9[3].left = v14;
    }
  }
  return v3;
}
