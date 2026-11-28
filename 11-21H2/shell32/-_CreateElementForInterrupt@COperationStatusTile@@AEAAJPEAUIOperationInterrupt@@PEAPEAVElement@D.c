/*
 * XREFs of ?_CreateElementForInterrupt@COperationStatusTile@@AEAAJPEAUIOperationInterrupt@@PEAPEAVElement@DirectUI@@@Z @ 0x180378238
 * Callers:
 *     ?DisplayInterrupt@COperationStatusTile@@UEAAJPEAUIOperationInterrupt@@@Z @ 0x18036F650 (-DisplayInterrupt@COperationStatusTile@@UEAAJPEAUIOperationInterrupt@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x18024662C (McTemplateU0q_EtwEventWriteTransfer.c)
 *     ?GetProgressValues@COperationStatusTileCache@@QEAAJPEA_K00000@Z @ 0x1803703A0 (-GetProgressValues@COperationStatusTileCache@@QEAAJPEA_K00000@Z.c)
 *     ?s_CreateInstance@ConfirmationInterruptElement@@SAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@PEAVElement@DirectUI@@PEAKPEAPEAV45@@Z @ 0x180384854 (-s_CreateInstance@ConfirmationInterruptElement@@SAJAEBVCDUIResourceManager@@PEAUIConfirmationInt.c)
 *     ?s_CreateInstance@ConflictInterruptElement@@SAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@QEBVOperationTileHeader@@PEAVElement@DirectUI@@PEAKPEAPEAV78@@Z @ 0x180384914 (-s_CreateInstance@ConflictInterruptElement@@SAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAU.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall COperationStatusTile::_CreateElementForInterrupt(
        COperationStatusTile *this,
        struct IOperationInterrupt *a2,
        struct DirectUI::Element **a3)
{
  const struct CDUIResourceManager *v6; // rcx
  struct DirectUI::Element *v7; // r8
  unsigned int *v8; // r9
  __int64 v9; // rcx
  int ProgressValues; // esi
  __int64 v11; // rcx
  void (__fastcall *v12)(struct IOperationInterrupt *, char *); // rdi
  unsigned __int64 v14; // [rsp+50h] [rbp-38h] BYREF
  struct IConfirmationInterrupt *v15; // [rsp+58h] [rbp-30h] BYREF
  __int64 v16; // [rsp+60h] [rbp-28h] BYREF

  *a3 = 0LL;
  v15 = 0LL;
  if ( (**(int (__fastcall ***)(struct IOperationInterrupt *, GUID *, struct IConfirmationInterrupt **))a2)(
         a2,
         &GUID_47e7bb4d_2d83_4604_905c_0ee8eab077a4,
         &v15) < 0 )
  {
    v16 = 0LL;
    ProgressValues = (**(__int64 (__fastcall ***)(struct IOperationInterrupt *, GUID *, __int64 *))a2)(
                       a2,
                       &GUID_6faf1156_8855_47b5_bdc8_4555d13c095f,
                       &v16);
    if ( ProgressValues >= 0 )
    {
      ProgressValues = COperationStatusTileCache::GetProgressValues(
                         (COperationStatusTile *)((char *)this + 424),
                         0LL,
                         0LL,
                         0LL,
                         &v14,
                         0LL,
                         0LL);
      if ( ProgressValues >= 0 )
      {
        ProgressValues = ConflictInterruptElement::s_CreateInstance(
                           *(_QWORD *)(*((_QWORD *)this + 19) + 208LL),
                           v14,
                           *((unsigned int *)this + 36),
                           v16,
                           *((_QWORD *)this + 11),
                           *(_QWORD *)(*((_QWORD *)this + 19) + 208LL));
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McTemplateU0q_EtwEventWriteTransfer(v11, &OperationManager_ConflictCreated_Info, *((unsigned int *)this + 24));
      }
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v16);
  }
  else
  {
    (*(void (__fastcall **)(struct IConfirmationInterrupt *, char *))(*(_QWORD *)v15 + 64LL))(v15, (char *)this + 408);
    ProgressValues = ConfirmationInterruptElement::s_CreateInstance(v6, v15, v7, v8, a3);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0q_EtwEventWriteTransfer(v9, &OperationManager_ConfirmationCreated_Info, *((unsigned int *)this + 24));
  }
  if ( ProgressValues >= 0 )
  {
    v12 = *(void (__fastcall **)(struct IOperationInterrupt *, char *))(*(_QWORD *)a2 + 40LL);
    CoTaskMemFree(*((LPVOID *)this + 48));
    v12(a2, (char *)this + 384);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v15);
  return (unsigned int)ProgressValues;
}
