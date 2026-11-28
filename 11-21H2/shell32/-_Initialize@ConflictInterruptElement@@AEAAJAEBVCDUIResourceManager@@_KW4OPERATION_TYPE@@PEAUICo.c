/*
 * XREFs of ?_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@PEBVOperationTileHeader@@@Z @ 0x18037BEBC
 * Callers:
 *     ?s_CreateInstance@ConflictInterruptElement@@SAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@QEBVOperationTileHeader@@PEAVElement@DirectUI@@PEAKPEAPEAV78@@Z @ 0x180384914 (-s_CreateInstance@ConflictInterruptElement@@SAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAU.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002B10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$element_cast@VOperationTileHeader@@@@YAPEAVOperationTileHeader@@PEAVElement@DirectUI@@@Z @ 0x18036C8C8 (--$element_cast@VOperationTileHeader@@@@YAPEAVOperationTileHeader@@PEAVElement@DirectUI@@@Z.c)
 *     ?InitializeWithCustomCommandsForEdp@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@PEBVOperationTileHeader@@W4OPERATION_INTERRUPT_FLAGS@@@Z @ 0x180370948 (-InitializeWithCustomCommandsForEdp@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4.c)
 *     ?_InitializeItemTiles@ConflictInterruptElement@@AEAAJW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@@Z @ 0x18037C7E0 (-_InitializeItemTiles@ConflictInterruptElement@@AEAAJW4OPERATION_TYPE@@PEAUIConflictInterrupt@@P.c)
 *     ?_SetDescription@ConflictInterruptElement@@AEAAJPEAUIConflictInterrupt@@K@Z @ 0x180380EB4 (-_SetDescription@ConflictInterruptElement@@AEAAJPEAUIConflictInterrupt@@K@Z.c)
 *     ?_UpdateHeaderElementValues@OperationTileHeader@@AEAAJ_KPEAUIShellItem@@1QEBUOperationTileHeaderPart@@@Z @ 0x1804EBE54 (-_UpdateHeaderElementValues@OperationTileHeader@@AEAAJ_KPEAUIShellItem@@1QEBUOperationTileHeader.c)
 *     ?SetConflictCount@CollectedConflictTelemetry@@QEAAXK@Z @ 0x1804F01E4 (-SetConflictCount@CollectedConflictTelemetry@@QEAAXK@Z.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x1805935C4 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ConflictInterruptElement::_Initialize(
        OperationTileHeader **a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned int a4,
        struct IConflictInterrupt *a5,
        __int64 a6,
        __int64 a7)
{
  __int64 (__fastcall *v10)(struct IConflictInterrupt *, GUID *, __int64 *); // rbx
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // rdx
  CDUIResourceManager *v15; // rcx
  __int64 v16; // r8
  struct DirectUI::Element *v17; // r9
  unsigned __int16 v18; // ax
  struct DirectUI::Element *Descendent; // rax
  int updated; // eax
  __int64 v21; // rdx
  __int64 v23; // [rsp+30h] [rbp-50h]
  struct DirectUI::Element *v24; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v25; // [rsp+48h] [rbp-38h] BYREF
  struct IShellItem *v26; // [rsp+50h] [rbp-30h] BYREF
  struct IShellItem *v27; // [rsp+58h] [rbp-28h] BYREF
  int v28; // [rsp+60h] [rbp-20h] BYREF
  __int64 v29; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v29 = 0LL;
  v10 = **(__int64 (__fastcall ***)(struct IConflictInterrupt *, GUID *, __int64 *))a5;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v29);
  v11 = v10(a5, &GUID_8f45ef43_0585_4881_a90d_f55d35ce7797, &v29);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(struct IConflictInterrupt *, int *))(*(_QWORD *)a5 + 24LL))(a5, &v28);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 2046LL;
      goto LABEL_12;
    }
    if ( (v28 & 0xC00) != 0 )
    {
      v11 = ConflictInterruptElement::InitializeWithCustomCommandsForEdp(
              (CDUIResourceManager *)a1,
              v14,
              v16,
              (struct DirectUI::Element *)a4,
              (__int64)a5,
              a6,
              v23,
              v28);
      v12 = v11;
      if ( v11 < 0 )
      {
        v13 = 2049LL;
        goto LABEL_12;
      }
LABEL_23:
      v12 = 0;
      goto LABEL_24;
    }
    v11 = CDUIResourceManager::CreateElement(
            v15,
            L"idConflictInterrupt",
            (struct DirectUI::Element *)a1,
            v17,
            0LL,
            &v24);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 2055LL;
      goto LABEL_12;
    }
    v18 = StrToID(L"eltInterruptTileHeader");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v18);
    a1[36] = (OperationTileHeader *)element_cast<OperationTileHeader>((__int64)Descendent);
    v25 = 0;
    v11 = (*(__int64 (__fastcall **)(struct IConflictInterrupt *, unsigned int *))(*(_QWORD *)a5 + 64LL))(a5, &v25);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 2059LL;
      goto LABEL_12;
    }
    v27 = 0LL;
    v26 = 0LL;
    updated = (*(__int64 (__fastcall **)(__int64, struct IShellItem **, struct IShellItem **))(*(_QWORD *)a6 + 32LL))(
                a6,
                &v27,
                &v26);
    v12 = updated;
    if ( updated >= 0 )
    {
      updated = OperationTileHeader::_UpdateHeaderElementValues(
                  a1[36],
                  a3,
                  v27,
                  v26,
                  (const struct OperationTileHeaderPart *const)(a7 + 248));
      v12 = updated;
      if ( updated >= 0 )
      {
        updated = ConflictInterruptElement::_SetDescription((ConflictInterruptElement *)a1, a5, v25);
        v12 = updated;
        if ( updated >= 0 )
        {
          updated = ConflictInterruptElement::_InitializeItemTiles(a1, a4, a5, a6);
          v12 = updated;
          if ( updated >= 0 )
          {
            CollectedConflictTelemetry::SetConflictCount((CollectedConflictTelemetry *)(a1 + 25), v25);
            ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v26);
            ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v27);
            goto LABEL_23;
          }
          v21 = 2065LL;
        }
        else
        {
          v21 = 2064LL;
        }
      }
      else
      {
        v21 = 2063LL;
      }
    }
    else
    {
      v21 = 2062LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (int)"shell\\shell32\\operationstatusmgr.cpp",
      (const char *)(unsigned int)updated);
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v26);
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v27);
    goto LABEL_24;
  }
  v13 = 2044LL;
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (int)"shell\\shell32\\operationstatusmgr.cpp",
    (const char *)(unsigned int)v11);
LABEL_24:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v29);
  return v12;
}
