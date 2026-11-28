/*
 * XREFs of ?InitializeWithCustomCommandsForEdp@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@PEBVOperationTileHeader@@W4OPERATION_INTERRUPT_FLAGS@@@Z @ 0x1803F7148
 * Callers:
 *     ?_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@PEBVOperationTileHeader@@@Z @ 0x180400624 (-_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUICo.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18006C694 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z @ 0x1803F391C (--$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z.c)
 *     ?_CreateItemTile@ConflictInterruptElement@@AEAAJPEAUIConflictInterrupt@@PEAUIOperationDataReader@@W4OPERATION_TYPE@@W4RESOLUTION_TYPE@@PEAPEAVConflictItemTile@@@Z @ 0x1803FD794 (-_CreateItemTile@ConflictInterruptElement@@AEAAJPEAUIConflictInterrupt@@PEAUIOperationDataReader.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x180642D70 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ConflictInterruptElement::InitializeWithCustomCommandsForEdp(
        CDUIResourceManager *a1,
        __int64 a2,
        __int64 a3,
        struct DirectUI::Element *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int16 a8)
{
  unsigned int v8; // r13d
  __int64 v10; // rdi
  int v11; // eax
  unsigned int v12; // ebx
  __int64 (__fastcall *v14)(__int64, LPVOID *); // rbx
  int v15; // eax
  unsigned __int16 v16; // ax
  DirectUI::Element *Descendent; // rax
  __int64 v18; // rbx
  int v19; // eax
  unsigned int v20; // edi
  unsigned __int16 v21; // ax
  DirectUI::Element *v22; // rax
  int v23; // eax
  unsigned __int16 v24; // ax
  struct DirectUI::Element *v25; // rax
  DirectUI::Element *v26; // rax
  DirectUI::Element *v27; // rdi
  int v28; // eax
  int v29; // eax
  int v30; // eax
  unsigned __int16 v31; // ax
  struct DirectUI::Element *v32; // rax
  struct DirectUI::Value *v33; // rbx
  const struct DirectUI::PropertyInfo *v34; // rax
  struct DirectUI::Element *v35; // [rsp+48h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-30h] BYREF
  DirectUI::Value *v37; // [rsp+58h] [rbp-28h] BYREF
  int v38; // [rsp+60h] [rbp-20h]
  int v39; // [rsp+64h] [rbp-1Ch]
  int v40; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v8 = (unsigned int)a4;
  v10 = a6;
  v11 = CDUIResourceManager::CreateElement(a1, L"idCustomConflictInterrupt", a1, a4, 0LL, &v35);
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x821,
      (int)"shell\\shell32\\operationstatusmgr.cpp",
      (const char *)(unsigned int)v11);
    return v12;
  }
  pv = 0LL;
  v14 = *(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a5 + 32LL);
  CoTaskMemFree(0LL);
  v15 = v14(a5, &pv);
  v12 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x825,
      (int)"shell\\shell32\\operationstatusmgr.cpp",
      (const char *)(unsigned int)v15);
    CoTaskMemFree(pv);
    return v12;
  }
  v16 = StrToID(L"eltConflictInterruptDescription");
  Descendent = DirectUI::Element::FindDescendent(a1, v16);
  DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)pv);
  if ( (a8 & 0xC00) != 0xC00 )
  {
    v39 = 6;
    goto LABEL_11;
  }
  v40 = 6;
  if ( (a8 & 0x1000) != 0 )
  {
    v39 = 5;
LABEL_11:
    v38 = 4;
    goto LABEL_12;
  }
  v38 = 5;
  v39 = 4;
LABEL_12:
  v18 = 0LL;
  do
  {
    v19 = ConflictInterruptElement::_CreateItemTile(a1, a5, v10, v8, *(&v38 + v18), &v37);
    v20 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x846,
        (int)"shell\\shell32\\operationstatusmgr.cpp",
        (const char *)(unsigned int)v19);
      CoTaskMemFree(pv);
      return v20;
    }
    v21 = StrToID(L"eltItemTileContainer");
    v22 = DirectUI::Element::FindDescendent(a1, v21);
    v23 = DirectUI::Element::Add(v22, v37);
    v20 = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x84C,
        (int)"shell\\shell32\\operationstatusmgr.cpp",
        (const char *)(unsigned int)v23);
      DirectUI::Element::Destroy(v37, 0);
      CoTaskMemFree(pv);
      return v20;
    }
    if ( !v18 )
      DirectUI::Element::SetID(v37, L"IdTileDefault");
    ++v18;
    v10 = a6;
  }
  while ( v18 < 3LL - ((a8 & 0xC00) != 3072) );
  if ( (a8 & 0x100) != 0 )
  {
    v24 = StrToID(L"eltInterruptDoForAll");
    v25 = DirectUI::Element::FindDescendent(a1, v24);
    v26 = (DirectUI::Element *)element_cast<CheckboxElement>((__int64)v25);
    v27 = v26;
    if ( v26 )
    {
      v28 = DirectUI::Element::SetLayoutPos(v26, 1);
      v12 = v28;
      if ( v28 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x85D,
          (int)"shell\\shell32\\operationstatusmgr.cpp",
          (const char *)(unsigned int)v28);
        CoTaskMemFree(pv);
        return v12;
      }
      v29 = DirectUI::Element::SetEnabled(v27, 1);
      v12 = v29;
      if ( v29 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x85E,
          (int)"shell\\shell32\\operationstatusmgr.cpp",
          (const char *)(unsigned int)v29);
        CoTaskMemFree(pv);
        return v12;
      }
      v30 = DirectUI::Element::SetSelected(v27, 1);
      v12 = v30;
      if ( v30 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x85F,
          (int)"shell\\shell32\\operationstatusmgr.cpp",
          (const char *)(unsigned int)v30);
        CoTaskMemFree(pv);
        return v12;
      }
      v31 = StrToID(L"eltInterruptDoForAllLabel");
      v32 = DirectUI::Element::FindDescendent(v27, v31);
      v37 = 0LL;
      if ( v32 )
      {
        if ( (*(__int64 (__fastcall **)(struct DirectUI::Element *, DirectUI::Value **))(*(_QWORD *)v32 + 24LL))(
               v32,
               &v37) )
        {
          v33 = v37;
          v34 = DirectUI::Element::AccNameProp();
          DirectUI::Element::SetValue(v27, v34, 1, v33);
        }
      }
      CValuePtr::Release(&v37);
    }
  }
  CoTaskMemFree(pv);
  return 0LL;
}
