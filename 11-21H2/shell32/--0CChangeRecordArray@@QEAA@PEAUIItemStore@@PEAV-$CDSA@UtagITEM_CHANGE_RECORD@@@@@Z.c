/*
 * XREFs of ??0CChangeRecordArray@@QEAA@PEAUIItemStore@@PEAV?$CDSA@UtagITEM_CHANGE_RECORD@@@@@Z @ 0x1804E03E0
 * Callers:
 *     ?CreateChangeRecordArray@@YAJPEAUIItemStore@@PEAV?$CDSA@UtagITEM_CHANGE_RECORD@@@@AEBU_GUID@@PEAPEAX@Z @ 0x1804E1054 (-CreateChangeRecordArray@@YAJPEAUIItemStore@@PEAV-$CDSA@UtagITEM_CHANGE_RECORD@@@@AEBU_GUID@@PEA.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CChangeRecordArray::CChangeRecordArray(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v5; // rax

  *(_QWORD *)a1 = &CChangeRecordArray::`vftable';
  *(_DWORD *)(a1 + 8) = 1;
  *(_QWORD *)(a1 + 16) = a2;
  *(_QWORD *)(a1 + 24) = 0LL;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  v5 = *a3;
  *a3 = 0LL;
  *(_QWORD *)(a1 + 24) = v5;
  return a1;
}
