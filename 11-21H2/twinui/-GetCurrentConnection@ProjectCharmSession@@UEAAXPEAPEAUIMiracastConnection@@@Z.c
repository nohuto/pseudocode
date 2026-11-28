/*
 * XREFs of ?GetCurrentConnection@ProjectCharmSession@@UEAAXPEAPEAUIMiracastConnection@@@Z @ 0x180389C20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ProjectCharmSession::GetCurrentConnection(ProjectCharmSession *this, struct IMiracastConnection **a2)
{
  (*(void (__fastcall **)(_QWORD, struct IMiracastConnection **))(**((_QWORD **)this + 15) + 56LL))(
    *((_QWORD *)this + 15),
    a2);
}
