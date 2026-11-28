/*
 * XREFs of PropertySheetW @ 0x18068C958
 * Callers:
 *     ?_ShowWizard@CCDBurn@@AEAAJXZ @ 0x18026B9EC (-_ShowWizard@CCDBurn@@AEAAJXZ.c)
 *     SHOpenPropSheetW @ 0x18039A8E0 (SHOpenPropSheetW.c)
 *     ?_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z @ 0x18040F910 (-_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z.c)
 *     ?SetupAndRunPropertySheet@@YAII@Z @ 0x1805D7E38 (-SetupAndRunPropertySheet@@YAII@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18008E804 (_GetProcFromComCtl32.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

INT_PTR __stdcall PropertySheetW(LPCPROPSHEETHEADERW a1)
{
  __int64 v1; // rax
  INT_PTR v2; // rbx
  ULONG_PTR Cookie; // [rsp+38h] [rbp+10h] BYREF

  v1 = qword_180824D50;
  v2 = 0LL;
  if ( qword_180824D50 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_180824D50, "PropertySheetW");
    v1 = qword_180824D50;
  }
  if ( v1 )
  {
    Cookie = 0LL;
    ActivateActCtx(0LL, &Cookie);
    v2 = ((__int64 (__fastcall *)(LPCPROPSHEETHEADERW))qword_180824D50)(a1);
    DeactivateActCtx(0, Cookie);
  }
  return v2;
}
