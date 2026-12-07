/*
 * XREFs of ?SetMuteValue@CMuteHardware@@UEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMuteHardware::SetMuteValue(CMuteHardware *this, __int64 a2)
{
  __int64 v3; // rcx

  v3 = *((_QWORD *)this + 7);
  if ( v3 )
  {
    return (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v3 + 24LL))(v3, a2, (char *)this + 68);
  }
  else
  {
    return 2147500035LL;
  }
}
