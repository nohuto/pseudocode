/*
 * XREFs of ?ReleasePresentDoneEvent@BLTENTRY@@QEAAXE@Z
 * Callers:
 *     ?Cleanup@BLTENTRY@@QEAAXE@Z
 *     ?DiscardPendingPresent@BLTQUEUE@@AEAAXXZ
 *     ?ProcessBltQueue@BLTQUEUE@@AEAAJW4_QUEUEEVENT@1@PEAU__BLTWAITINFO@1@@Z
 * Callees:
 *     <none>
 */

void __fastcall BLTENTRY::ReleasePresentDoneEvent(BLTENTRY *this, char a2)
{
  _KEVENT *v3; // rcx

  v3 = (_KEVENT *)*((_QWORD *)this + 6);
  if ( v3 )
  {
    if ( a2 )
    {
      KeSetEvent(v3, 0, 0);
    }
    ObfDereferenceObject(*((PVOID *)this + 6));
    *((_QWORD *)this + 6) = 0LL;
  }
}
