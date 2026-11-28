/*
 * XREFs of CMergedFolder_CreateInstance @ 0x180459950
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CMergedFolder@@QEAA@PEAV0@AEBU_GUID@@K@Z @ 0x18044CCE8 (--0CMergedFolder@@QEAA@PEAV0@AEBU_GUID@@K@Z.c)
 */

__int64 __fastcall CMergedFolder_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  CMergedFolder *v6; // rax
  CMergedFolder *v7; // rax
  CMergedFolder *v8; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CMergedFolder *)operator new(0xA8uLL);
  if ( v6 )
  {
    v7 = CMergedFolder::CMergedFolder(v6, 0LL, &CLSID_MergedFolder, 0);
    v8 = v7;
    if ( v7 )
    {
      v5 = (**(__int64 (__fastcall ***)(CMergedFolder *, __int64, _QWORD *))v7)(v7, a2, a3);
      (*(void (__fastcall **)(CMergedFolder *))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return v5;
}
