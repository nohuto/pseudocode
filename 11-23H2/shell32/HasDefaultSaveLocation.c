/*
 * XREFs of HasDefaultSaveLocation @ 0x18062FAFC
 * Callers:
 *     LibraryEnsureSaveLocation @ 0x180630828 (LibraryEnsureSaveLocation.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     IsDefaultPublicSaveLocation @ 0x18062FBDC (IsDefaultPublicSaveLocation.c)
 *     IsDefaultSaveLocation @ 0x18062FC74 (IsDefaultSaveLocation.c)
 */

__int64 __fastcall HasDefaultSaveLocation(__int64 a1, int a2)
{
  unsigned int v4; // ebx
  unsigned int v5; // edi
  unsigned int v6; // eax
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v9; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0;
  v5 = 0;
  if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 104LL))(a1, &v9) >= 0 )
  {
    while ( !v4
         && v5 < v9
         && (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a1 + 112LL))(a1, v5, &v8) >= 0 )
    {
      if ( a2 == 2 )
        v6 = IsDefaultSaveLocation(v8);
      else
        v6 = IsDefaultPublicSaveLocation(v8);
      v4 = v6;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      ++v5;
    }
  }
  return v4;
}
