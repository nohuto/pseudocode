/*
 * XREFs of ?Release@CDateGroupingDescription@@UEAAKXZ
 * Callers:
 *     ?Release@CDateGroupingDescription@@W7EAAKXZ
 *     ?s_CreateInstance@CDateGroupingDescription@@SAJW4DATE_TIME_UNIT@@AEBU_FILETIME@@1AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CDateGroupingDescription::Release(CDateGroupingDescription *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CDateGroupingDescription::`vftable'{for `IDateGroupingDescription'};
    *((_QWORD *)this + 1) = &CDateGroupingDescription::`vftable'{for `IPersistStream'};
    operator delete(this);
  }
  return v1;
}
