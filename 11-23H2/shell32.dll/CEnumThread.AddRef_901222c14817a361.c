/*
 * XREFs of ?AddRef@CEnumThread@@WFA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@COpenControlPanel@@UEAAKXZ
 */

__int64 __fastcall CEnumThread::AddRef(__int64 a1)
{
  return COpenControlPanel::AddRef((COpenControlPanel *)(a1 - 80));
}
