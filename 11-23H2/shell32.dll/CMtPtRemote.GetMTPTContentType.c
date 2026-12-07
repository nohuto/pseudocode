/*
 * XREFs of ?GetMTPTContentType@CMtPtRemote@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CMtPtRemote::GetMTPTContentType(CMtPtRemote *this)
{
  return *(_DWORD *)(*((_QWORD *)this + 72) + 176LL) != 0;
}
