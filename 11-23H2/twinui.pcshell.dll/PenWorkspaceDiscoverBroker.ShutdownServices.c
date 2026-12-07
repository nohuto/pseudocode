/*
 * XREFs of ?ShutdownServices@PenWorkspaceDiscoverBroker@@UEAAJPEAUIProfferService@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?handle_wait@wil@@YA_NPEAXKH@Z
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 */

__int64 __fastcall PenWorkspaceDiscoverBroker::ShutdownServices(
        PenWorkspaceDiscoverBroker *this,
        struct IProfferService *a2)
{
  __int64 v2; // rbx

  v2 = *((_QWORD *)this + 4);
  if ( !*(_BYTE *)(v2 + 200) )
  {
    *(_BYTE *)(v2 + 200) = 1;
    wil::details::SetEvent(*(wil::details **)(v2 + 152), a2);
    wil::handle_wait(*(wil **)(v2 + 144), (void *)0x1388);
    *(_QWORD *)(v2 + 144) = 0LL;
  }
  return 0LL;
}
