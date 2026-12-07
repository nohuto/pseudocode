/*
 * XREFs of ?ResetHeap@UMPDOBJ@@QEAAXXZ
 * Callers:
 *     ?bSendLargeBitmap@UMPDOBJ@@QEAAHPEAU_SURFOBJ@@PEAH@Z
 *     ?UMPDAllocUserMem@UMPDOBJ@@QEAAPEAXK@Z
 * Callees:
 *     <none>
 */

void __fastcall UMPDOBJ::ResetHeap(UMPDOBJ *this)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)this + 51);
  if ( v1 )
  {
    *(_DWORD *)(v1 + 56) = 0;
  }
}
