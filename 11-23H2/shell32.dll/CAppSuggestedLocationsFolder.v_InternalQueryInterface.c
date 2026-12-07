/*
 * XREFs of ?v_InternalQueryInterface@CAppSuggestedLocationsFolder@@EEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     RegGetFirstShotQISearch
 */

__int64 __fastcall CAppSuggestedLocationsFolder::v_InternalQueryInterface(
        CAppSuggestedLocationsFolder *this,
        const struct _GUID *a2,
        void **a3)
{
  return RegGetFirstShotQISearch(
           *((__int64 (__fastcall ****)(_QWORD, const IID *, void **))this + 14),
           this,
           (const QITAB *)&off_18070BB80,
           a2,
           a3);
}
