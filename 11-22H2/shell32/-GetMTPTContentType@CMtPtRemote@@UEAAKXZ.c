/*
 * XREFs of ?GetMTPTContentType@CMtPtRemote@@UEAAKXZ @ 0x1805B1E60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CMtPtRemote::GetMTPTContentType(CMtPtRemote *this)
{
  return *(_DWORD *)(*((_QWORD *)this + 72) + 176LL) != 0;
}
