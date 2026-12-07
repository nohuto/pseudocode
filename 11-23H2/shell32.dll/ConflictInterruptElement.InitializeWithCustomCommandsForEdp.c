/*
 * XREFs of ?InitializeWithCustomCommandsForEdp@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@PEBVOperationTileHeader@@W4OPERATION_INTERRUPT_FLAGS@@@Z
 * Callers:
 *     ?_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@PEBVOperationTileHeader@@@Z
 * Callees:
 *     ??$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z
 *     ?_CreateItemTile@ConflictInterruptElement@@AEAAJPEAUIConflictInterrupt@@PEAUIOperationDataReader@@W4OPERATION_TYPE@@W4RESOLUTION_TYPE@@PEAPEAVConflictItemTile@@@Z
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z
 *     ?Release@CValuePtr@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ConflictInterruptElement::InitializeWithCustomCommandsForEdp(
        CDUIResourceManager *a1,
        __int64 a2,
        __int64 a3,
        struct DirectUI::Element *a4,
        struct IUnknown *a5,
        struct IUnknown *a6,
        __int64 a7,
        __int16 a8)
{
  int v8; // r13d
  struct IUnknown *v10; // rdi
  int v11; // eax
  unsigned int v12; // ebx
  ULONG (__stdcall *AddRef)(IUnknown *); // rbx
  int v15; // eax
  unsigned __int16 v16; // ax
  __int64 Descendent; // rax
  __int64 v18; // rbx
  int ItemTile; // eax
  unsigned int v20; // edi
  unsigned __int16 v21; // ax
  __int64 v22; // rax
  int v23; // eax
  unsigned __int16 v24; // ax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rdi
  int v28; // eax
  __int64 v29; // rdx
  int v30; // eax
  __int64 v31; // rdx
  int v32; // eax
  unsigned __int16 v33; // ax
  __int64 v34; // rax
  __int64 v35; // rbx
  const struct DirectUI::PropertyInfo *v36; // rax
  struct DirectUI::Element *v37; // [rsp+48h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-30h] BYREF
  __int64 v39; // [rsp+58h] [rbp-28h] BYREF
  int v40; // [rsp+60h] [rbp-20h]
  int v41; // [rsp+64h] [rbp-1Ch]
  int v42; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v8 = (int)a4;
  v10 = a6;
  v11 = CDUIResourceManager::CreateElement(a1, L"idCustomConflictInterrupt", a1, a4, 0LL, &v37);
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2081LL,
      (__int64)"shell\\shell32\\operationstatusmgr.cpp",
      (const char *)(unsigned int)v11);
    return v12;
  }
  pv = 0LL;
  AddRef = a5->lpVtbl[1].AddRef;
  CoTaskMemFree(0LL);
  v15 = ((__int64 (__fastcall *)(struct IUnknown *, LPVOID *))AddRef)(a5, &pv);
  v12 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2085LL,
      (__int64)"shell\\shell32\\operationstatusmgr.cpp",
      (const char *)(unsigned int)v15);
    CoTaskMemFree(pv);
    return v12;
  }
  v16 = StrToID((__int64)L"eltConflictInterruptDescription");
  Descendent = DirectUI::Element::FindDescendent((__int64)a1, v16);
  DirectUI::Element::SetContentString(Descendent, (__int64)pv);
  if ( (a8 & 0xC00) != 0xC00 )
  {
    v41 = 6;
    goto LABEL_11;
  }
  v42 = 6;
  if ( (a8 & 0x1000) != 0 )
  {
    v41 = 5;
LABEL_11:
    v40 = 4;
    goto LABEL_12;
  }
  v40 = 5;
  v41 = 4;
LABEL_12:
  v18 = 0LL;
  do
  {
    ItemTile = ConflictInterruptElement::_CreateItemTile(
                 (__int64)a1,
                 a5,
                 v10,
                 v8,
                 *(&v40 + v18),
                 (struct DirectUI::Element *)&v39);
    v20 = ItemTile;
    if ( ItemTile < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2118LL,
        (__int64)"shell\\shell32\\operationstatusmgr.cpp",
        (const char *)(unsigned int)ItemTile);
      CoTaskMemFree(pv);
      return v20;
    }
    v21 = StrToID((__int64)L"eltItemTileContainer");
    v22 = DirectUI::Element::FindDescendent((__int64)a1, v21);
    v23 = DirectUI::Element::Add(v22, v39);
    v20 = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2124LL,
        (__int64)"shell\\shell32\\operationstatusmgr.cpp",
        (const char *)(unsigned int)v23);
      DirectUI::Element::Destroy(v39, 0LL);
      CoTaskMemFree(pv);
      return v20;
    }
    if ( !v18 )
    {
      DirectUI::Element::SetID(v39, (__int64)L"IdTileDefault");
    }
    ++v18;
    v10 = a6;
  }
  while ( v18 < 3LL - ((a8 & 0xC00) != 3072) );
  if ( (a8 & 0x100) != 0 )
  {
    v24 = StrToID((__int64)L"eltInterruptDoForAll");
    v25 = DirectUI::Element::FindDescendent((__int64)a1, v24);
    v26 = element_cast<CheckboxElement>(v25);
    v27 = v26;
    if ( v26 )
    {
      v28 = DirectUI::Element::SetLayoutPos(v26, 1LL);
      v12 = v28;
      if ( v28 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2141LL,
          (__int64)"shell\\shell32\\operationstatusmgr.cpp",
          (const char *)(unsigned int)v28);
        CoTaskMemFree(pv);
        return v12;
      }
      LOBYTE(v29) = 1;
      v30 = DirectUI::Element::SetEnabled(v27, v29);
      v12 = v30;
      if ( v30 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2142LL,
          (__int64)"shell\\shell32\\operationstatusmgr.cpp",
          (const char *)(unsigned int)v30);
        CoTaskMemFree(pv);
        return v12;
      }
      LOBYTE(v31) = 1;
      v32 = DirectUI::Element::SetSelected(v27, v31);
      v12 = v32;
      if ( v32 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2143LL,
          (__int64)"shell\\shell32\\operationstatusmgr.cpp",
          (const char *)(unsigned int)v32);
        CoTaskMemFree(pv);
        return v12;
      }
      v33 = StrToID((__int64)L"eltInterruptDoForAllLabel");
      v34 = DirectUI::Element::FindDescendent(v27, v33);
      v39 = 0LL;
      if ( v34 )
      {
        if ( (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v34 + 24LL))(v34, &v39) )
        {
          v35 = v39;
          v36 = DirectUI::Element::AccNameProp();
          DirectUI::Element::SetValue(v27, (__int64)v36, 1LL, v35);
        }
      }
      CValuePtr::Release((CValuePtr *)&v39);
    }
  }
  CoTaskMemFree(pv);
  return 0LL;
}
