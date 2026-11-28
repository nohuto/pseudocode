/*
 * XREFs of ?QueryInterface@CShellExperienceViewStateChangedEventArgs@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D79E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellExperienceViewStateChangedEventArgs::QueryInterface(
        __int64 a1,
        const struct _GUID *a2,
        void **a3)
{
  return CShellExperienceViewStateChangedEventArgs::QueryInterface(
           (CShellExperienceViewStateChangedEventArgs *)(a1 - 48),
           a2,
           a3);
}
