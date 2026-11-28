/*
 * XREFs of PropertySheetW @ 0x1805DEFAC
 * Callers:
 *     ?_ShowWizard@CCDBurn@@AEAAJXZ @ 0x18020A734 (-_ShowWizard@CCDBurn@@AEAAJXZ.c)
 *     SHOpenPropSheetW @ 0x180323C40 (SHOpenPropSheetW.c)
 *     ?_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z @ 0x18038ECB0 (-_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z.c)
 *     ?SetupAndRunPropertySheet@@YAII@Z @ 0x18053AD74 (-SetupAndRunPropertySheet@@YAII@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800BF8D8 (_GetProcFromComCtl32.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

INT_PTR __stdcall PropertySheetW(LPCPROPSHEETHEADERW a1)
{
  __int64 v1; // rax
  INT_PTR v2; // rbx
  ULONG_PTR Cookie; // [rsp+38h] [rbp+10h] BYREF

  v1 = qword_180755D10;
  v2 = 0LL;
  if ( qword_180755D10 == -1 )
  {
    GetProcFromComCtl32(&qword_180755D10, "PropertySheetW");
    v1 = qword_180755D10;
  }
  if ( v1 )
  {
    Cookie = 0LL;
    ActivateActCtx(0LL, &Cookie);
    v2 = ((__int64 (__fastcall *)(LPCPROPSHEETHEADERW))qword_180755D10)(a1);
    DeactivateActCtx(0, Cookie);
  }
  return v2;
}
