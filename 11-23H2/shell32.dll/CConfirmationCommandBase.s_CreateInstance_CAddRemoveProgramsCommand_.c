/*
 * XREFs of ??$s_CreateInstance@VCAddRemoveProgramsCommand@@@CConfirmationCommandBase@@SAJIIW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?GetCustomCommands@CConfirmationInterrupt@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CConfirmationCommandBase::s_CreateInstance<CAddRemoveProgramsCommand>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  unsigned int v7; // edi

  v5 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    *(_OWORD *)v5 = 0LL;
    v5[2] = 0LL;
    *v5 = &CAddRemoveProgramsCommand::`vftable';
    *((_DWORD *)v5 + 2) = 1;
    *((_DWORD *)v5 + 3) = 33248;
    *((_DWORD *)v5 + 4) = 33249;
    *((_DWORD *)v5 + 5) = 8;
    v7 = ((__int64 (__fastcall *)(_QWORD *, GUID *, __int64))CAddRemoveProgramsCommand::`vftable')(
           v5,
           &GUID_51525841_daae_4204_bef4_e7628582450f,
           a5);
    (*(void (__fastcall **)(_QWORD *))(*v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
