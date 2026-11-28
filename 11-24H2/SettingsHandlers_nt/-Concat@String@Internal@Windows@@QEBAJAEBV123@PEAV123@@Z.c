/*
 * XREFs of ?Concat@String@Internal@Windows@@QEBAJAEBV123@PEAV123@@Z @ 0x1801860DC
 * Callers:
 *     ?_RenameDuplicateAppNames@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJXZ @ 0x1801899E8 (-_RenameDuplicateAppNames@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?FreeAndAssignOnSuccess@String@Internal@Windows@@CAJJPEAUHSTRING__@@PEAPEAU4@@Z @ 0x1800EB91C (-FreeAndAssignOnSuccess@String@Internal@Windows@@CAJJPEAUHSTRING__@@PEAPEAU4@@Z.c)
 */

__int64 __fastcall Windows::Internal::String::Concat(HSTRING *this, HSTRING *a2, HSTRING *a3)
{
  HSTRING v3; // rdx
  HSTRING v5; // rcx
  HRESULT v6; // eax
  HSTRING newString; // [rsp+30h] [rbp+8h] BYREF

  v3 = *a2;
  v5 = *this;
  newString = 0LL;
  v6 = WindowsConcatString(v5, v3, &newString);
  return Windows::Internal::String::FreeAndAssignOnSuccess(v6, newString, a3);
}
