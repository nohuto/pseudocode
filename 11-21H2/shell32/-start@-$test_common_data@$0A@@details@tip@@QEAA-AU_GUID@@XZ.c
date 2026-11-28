/*
 * XREFs of ?start@?$test_common_data@$0A@@details@tip@@QEAA?AU_GUID@@XZ @ 0x1800A43C8
 * Callers:
 *     ?BeginBatch@PaintBatch@@QEAAXIAEBUtagRECT@@@Z @ 0x1800A411C (-BeginBatch@PaintBatch@@QEAAXIAEBUtagRECT@@@Z.c)
 *     ?start@?$tip_test@U_tip_DisableSpotlightCollectionTest@@@tip@@QEAA?AU_GUID@@XZ @ 0x180132798 (-start@-$tip_test@U_tip_DisableSpotlightCollectionTest@@@tip@@QEAA-AU_GUID@@XZ.c)
 *     ?start@?$tip_test@U_tip_SetSpotlightCollectionTest@@@tip@@QEAA?AU_GUID@@XZ @ 0x180132848 (-start@-$tip_test@U_tip_SetSpotlightCollectionTest@@@tip@@QEAA-AU_GUID@@XZ.c)
 *     ?start@?$tip_test@U_tip_ContextMenuSelectionTest@@@tip@@QEAA?AU_GUID@@XZ @ 0x180245BC8 (-start@-$tip_test@U_tip_ContextMenuSelectionTest@@@tip@@QEAA-AU_GUID@@XZ.c)
 * Callees:
 *     ?data@?$test_common_data@$0A@@details@tip@@AEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4serialize_options@23@@Z @ 0x18006BFD0 (-data@-$test_common_data@$0A@@details@tip@@AEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$alloc.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DE14C (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?wil_details_GetKernelBaseModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x1800EC0D8 (-wil_details_GetKernelBaseModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     TestClose @ 0x180246934 (TestClose.c)
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall tip::details::test_common_data<0>::start(__int64 a1, _OWORD *a2)
{
  char v4; // bp
  RTL_SRWLOCK *v5; // rsi
  __int64 v6; // r8
  _QWORD *v7; // rbx
  int *v8; // rax
  unsigned int v9; // r14d
  char v10; // r12
  FARPROC ProcAddress; // rax
  __int64 v12; // r12
  __int64 v13; // r14
  HMODULE KernelBaseModuleHandle; // rax
  _QWORD *v16; // rax
  DWORD LastError; // ebx
  unsigned int v18; // [rsp+40h] [rbp-68h]
  _QWORD v19[3]; // [rsp+48h] [rbp-60h] BYREF
  unsigned __int64 v20; // [rsp+60h] [rbp-48h]

  v4 = 0;
  v5 = (RTL_SRWLOCK *)(a1 + 16);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 16));
  if ( (*(_DWORD *)(a1 + 24) & 0x800) != 0 )
  {
    v16 = (_QWORD *)tip::details::test_common_data<0>::data((_QWORD *)a1, (__int64)v19, 1u);
    v7 = v16;
    if ( v16[3] >= 0x10uLL )
      v7 = (_QWORD *)*v16;
    v4 = 1;
  }
  else
  {
    v7 = 0LL;
  }
  v8 = *(int **)(a1 + 8);
  v9 = v8[1];
  v10 = *((_BYTE *)v8 + 16);
  v18 = *v8;
  ProcAddress = (FARPROC)`TestCreate'::`2'::s_pfnTestCreate;
  if ( `TestCreate'::`2'::s_pfnTestCreate
    || (KernelBaseModuleHandle = wil_details_GetKernelBaseModuleHandle(),
        ProcAddress = GetProcAddress(KernelBaseModuleHandle, "TestCreate"),
        (`TestCreate'::`2'::s_pfnTestCreate = (__int64)ProcAddress) != 0) )
  {
    LOBYTE(v6) = v10;
    v12 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64, _QWORD, _QWORD *, __int64))ProcAddress)(
            v18,
            0LL,
            v6,
            v9,
            v7,
            a1 + 80);
  }
  else
  {
    v12 = 0LL;
  }
  v13 = *(_QWORD *)(a1 + 120);
  if ( v13 )
  {
    LastError = GetLastError();
    TestClose(v13);
    SetLastError(LastError);
  }
  *(_QWORD *)(a1 + 120) = v12;
  if ( (v4 & 1) != 0 && v20 >= 0x10 )
    std::_Deallocate<16,0>(v19[0], v20 + 1);
  *(_DWORD *)(a1 + 128) = 1;
  *a2 = *(_OWORD *)(a1 + 80);
  if ( v5 )
    ReleaseSRWLockExclusive(v5);
  return a2;
}
