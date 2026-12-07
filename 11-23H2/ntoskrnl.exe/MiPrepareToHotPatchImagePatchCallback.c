/*
 * XREFs of MiPrepareToHotPatchImagePatchCallback
 * Callers:
 *     <none>
 * Callees:
 *     RtlClearBits
 *     RtlDetermineHotPatchExtent
 */

char __fastcall MiPrepareToHotPatchImagePatchCallback(_DWORD *a1, unsigned int *a2, int a3, unsigned __int8 a4)
{
  unsigned int v4; // edx
  __int64 v5; // rbx
  ULONG StartingIndex; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v8; // [rsp+58h] [rbp+20h] BYREF

  StartingIndex = 0;
  v8 = 0;
  if ( a1[2] == a4 )
  {
    v4 = *a2;
    goto LABEL_5;
  }
  if ( (a3 & 0xFC000) == 0x5C000 )
  {
    v4 = a2[1];
LABEL_5:
    v5 = *(_QWORD *)a1;
    RtlDetermineHotPatchExtent(a3, v4, *(_WORD *)(*(_QWORD *)a1 + 136LL), &StartingIndex, &v8);
    RtlClearBits(*(PRTL_BITMAP *)(v5 + 48), StartingIndex, v8 - StartingIndex + 1);
  }
  return 0;
}
