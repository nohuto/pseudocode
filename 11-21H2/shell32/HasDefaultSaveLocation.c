/*
 * XREFs of HasDefaultSaveLocation @ 0x180581924
 * Callers:
 *     LibraryEnsureSaveLocation @ 0x180582650 (LibraryEnsureSaveLocation.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     IsDefaultPublicSaveLocation @ 0x180581A04 (IsDefaultPublicSaveLocation.c)
 *     IsDefaultSaveLocation @ 0x180581A9C (IsDefaultSaveLocation.c)
 */

__int64 __fastcall HasDefaultSaveLocation(__int64 a1, int a2)
{
  unsigned int v4; // ebx
  unsigned int v5; // edi
  int v6; // esi
  unsigned int v7; // eax
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v10; // [rsp+28h] [rbp-30h] BYREF

  v4 = 0;
  v5 = 0;
  if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 104LL))(a1, &v10) >= 0 )
  {
    do
    {
      if ( v4 || v5 >= v10 )
        break;
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a1 + 112LL))(a1, v5, &v9);
      if ( v6 >= 0 )
      {
        if ( a2 == 2 )
          v7 = IsDefaultSaveLocation(v9);
        else
          v7 = IsDefaultPublicSaveLocation(v9);
        v4 = v7;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      ++v5;
    }
    while ( v6 >= 0 );
  }
  return v4;
}
