/*
 * XREFs of PciSynchronizedUnlinkDeviceFromParentRoutine @ 0x1C001F000
 * Callers:
 *     PciSynchronizedUnlinkDeviceFromParent @ 0x1C006DDB0 (PciSynchronizedUnlinkDeviceFromParent.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall PciSynchronizedUnlinkDeviceFromParentRoutine(_QWORD *SynchronizeContext)
{
  __int64 v1; // rdx
  _QWORD *v2; // rax
  _QWORD *v3; // r8

  v1 = SynchronizeContext[18];
  v2 = *(_QWORD **)(v1 + 152);
  if ( v2 )
  {
    if ( v2 == SynchronizeContext )
    {
      *(_QWORD *)(v1 + 152) = SynchronizeContext[19];
    }
    else
    {
      v3 = 0LL;
      while ( v2 != SynchronizeContext )
      {
        v3 = v2;
        v2 = (_QWORD *)v2[19];
        if ( !v2 )
          return 1;
      }
      v3[19] = SynchronizeContext[19];
      if ( *(_QWORD **)(v1 + 160) == SynchronizeContext )
        *(_QWORD *)(v1 + 160) = v3;
    }
  }
  return 1;
}
