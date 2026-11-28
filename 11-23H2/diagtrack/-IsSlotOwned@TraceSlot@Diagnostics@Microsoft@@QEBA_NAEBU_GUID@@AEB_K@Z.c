/*
 * XREFs of ?IsSlotOwned@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_K@Z @ 0x18026AB90
 * Callers:
 *     ?IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_K@Z @ 0x180269344 (-IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_K@Z.c)
 *     ?OnTraceRemoval@AlternativeSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x180272540 (-OnTraceRemoval@AlternativeSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 *     ?OnTraceRemoval@AotSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x1802755E0 (-OnTraceRemoval@AotSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::TraceSlot::IsSlotOwned(
        Microsoft::Diagnostics::TraceSlot *this,
        const struct _GUID *a2,
        const unsigned __int64 *a3)
{
  __int64 v3; // rax
  char v4; // dl

  v3 = *((_QWORD *)this + 1) - *(_QWORD *)&a2->Data1;
  if ( !v3 )
    v3 = *((_QWORD *)this + 2) - *(_QWORD *)a2->Data4;
  v4 = 0;
  if ( !v3 )
    return *((_QWORD *)this + 3) == *a3;
  return v4;
}
