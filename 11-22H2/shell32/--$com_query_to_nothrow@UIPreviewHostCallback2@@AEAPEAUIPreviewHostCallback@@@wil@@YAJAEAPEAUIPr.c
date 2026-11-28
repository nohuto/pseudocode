/*
 * XREFs of ??$com_query_to_nothrow@UIPreviewHostCallback2@@AEAPEAUIPreviewHostCallback@@@wil@@YAJAEAPEAUIPreviewHostCallback@@PEAPEAUIPreviewHostCallback2@@@Z @ 0x180122618
 * Callers:
 *     ?Dispatch@CReadingPaneHostUpdateWorkItem@@UEAAJXZ @ 0x180516B40 (-Dispatch@CReadingPaneHostUpdateWorkItem@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::com_query_to_nothrow<IPreviewHostCallback2,IPreviewHostCallback * &>(_QWORD *a1, __int64 a2)
{
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64))*a1)(*a1, &GUID_6aa4197a_7c18_4225_a4ac_32e7d57ea9bf, a2);
}
