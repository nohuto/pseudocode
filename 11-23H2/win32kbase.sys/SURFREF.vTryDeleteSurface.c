/*
 * XREFs of ?vTryDeleteSurface@SURFREF@@QEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?bDeleteSurface@SURFREF@@QEAAHH@Z
 *     Win32AllocPoolNonPaged
 */

void __fastcall SURFREF::vTryDeleteSurface(SURFREF *this)
{
  PVOID v2; // rbx

  if ( KeAreApcsDisabled() )
  {
    v2 = Win32AllocPoolNonPaged(0x58uLL, 0x63707347u);
    KeInitializeApc((__int64)v2, (__int64)KeGetCurrentThread());
    KeInsertQueueApc((__int64)v2, **((_QWORD **)this + 4), 0LL, 0LL);
  }
  else
  {
    SURFREF::bDeleteSurface(this);
  }
}
