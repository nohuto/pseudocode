/*
 * XREFs of ?EnumObjects@CPinnedList@@UEAAJPEAPEAUIEnumFullIDList@@@Z @ 0x18007E4E0
 * Callers:
 *     ?EnumObjects@CPinnedList@@W7EAAJPEAPEAUIEnumFullIDList@@@Z @ 0x18013E260 (-EnumObjects@CPinnedList@@W7EAAJPEAPEAUIEnumFullIDList@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CPinnedListEnum@@QEAA@PEAVCPinnedList@@W4PinnedListEnumFlags@@@Z @ 0x18007E63C (--0CPinnedListEnum@@QEAA@PEAVCPinnedList@@W4PinnedListEnumFlags@@@Z.c)
 *     ?Attach@?$ComPtr@VCPinnedListEnum@@@WRL@Microsoft@@QEAAXPEAVCPinnedListEnum@@@Z @ 0x18007E718 (-Attach@-$ComPtr@VCPinnedListEnum@@@WRL@Microsoft@@QEAAXPEAVCPinnedListEnum@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CPinnedListEnum@@AEAA@XZ @ 0x1804F87C8 (--1CPinnedListEnum@@AEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPinnedList::EnumObjects(CPinnedList *this, struct IEnumFullIDList **a2)
{
  void *v4; // rax
  volatile signed __int32 *v5; // rbx
  HRESULT v6; // eax
  unsigned int v7; // edi
  __int64 v9; // r9
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *that; // [rsp+40h] [rbp+18h] BYREF

  *a2 = 0LL;
  that = 0LL;
  v4 = operator new(0x38uLL);
  if ( v4 )
    v4 = (void *)CPinnedListEnum::CPinnedListEnum(v4, (char *)this - 16, 0LL);
  Microsoft::WRL::ComPtr<CPinnedListEnum>::Attach(&that, v4);
  v5 = (volatile signed __int32 *)that;
  if ( !that )
  {
    v7 = -2147024882;
    v9 = 2147942414LL;
    v10 = 1501LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v10, (int)"shell\\shell32\\pinnedlist.cpp", (const char *)v9);
    goto LABEL_6;
  }
  v6 = QISearch(that, &stru_180615980, &GUID_d0191542_7954_4908_bc06_b2360bbe45ba, (void **)a2);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = (unsigned int)v6;
    v10 = 1502LL;
    goto LABEL_12;
  }
  v7 = 0;
LABEL_6:
  if ( v5 && _InterlockedExchangeAdd(v5 + 2, 0xFFFFFFFF) == 1 )
  {
    CPinnedListEnum::~CPinnedListEnum((CPinnedListEnum *)that);
    operator delete(that, 0x38uLL);
  }
  return v7;
}
