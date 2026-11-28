/*
 * XREFs of sub_180139E60 @ 0x180139E60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180011B28 @ 0x180011B28 (sub_180011B28.c)
 *     GetProcAddress @ 0x180011E40 (GetProcAddress.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180139E60(unsigned int a1)
{
  ULONG (__cdecl *RtlNtStatusToDosErrorNoTeb)(NTSTATUS); // rax
  unsigned int v2; // ebx
  HMODULE v4; // rax

  RtlNtStatusToDosErrorNoTeb = (ULONG (__cdecl *)(NTSTATUS))qword_180384F48;
  v2 = 0;
  if ( qword_180384F48 )
    return ((unsigned int (__fastcall *)(_QWORD))RtlNtStatusToDosErrorNoTeb)(a1);
  v4 = sub_180011B28();
  RtlNtStatusToDosErrorNoTeb = (ULONG (__cdecl *)(NTSTATUS))GetProcAddress(v4, "RtlNtStatusToDosErrorNoTeb");
  qword_180384F48 = (__int64)RtlNtStatusToDosErrorNoTeb;
  if ( RtlNtStatusToDosErrorNoTeb )
    return ((unsigned int (__fastcall *)(_QWORD))RtlNtStatusToDosErrorNoTeb)(a1);
  return v2;
}
