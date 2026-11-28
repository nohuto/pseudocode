/*
 * XREFs of ?EnumAllObjects@CPinnedList@@QEAAJPEAPEAUIEnumFullIDList@@@Z @ 0x1800D1D4C
 * Callers:
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x1800A37A0 (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CPinnedListEnum@@QEAA@PEAVCPinnedList@@W4PinnedListEnumFlags@@@Z @ 0x1800D1DF0 (--0CPinnedListEnum@@QEAA@PEAVCPinnedList@@W4PinnedListEnumFlags@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1?$ComPtr@VCPinnedListEnum@@@WRL@Microsoft@@QEAA@XZ @ 0x180591820 (--1-$ComPtr@VCPinnedListEnum@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1CPinnedListEnum@@AEAA@XZ @ 0x180591974 (--1CPinnedListEnum@@AEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPinnedList::EnumAllObjects(CPinnedList *this, struct IEnumFullIDList **a2)
{
  LPVOID v4; // rax
  volatile signed __int32 *v5; // rbx
  HRESULT v6; // eax
  unsigned int v7; // edi
  __int64 v9; // r9
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  volatile signed __int32 *v12; // [rsp+38h] [rbp+10h] BYREF
  LPVOID v13; // [rsp+40h] [rbp+18h]

  *a2 = 0LL;
  v12 = 0LL;
  v4 = operator new(0x38uLL);
  v13 = v4;
  if ( v4 )
    v5 = (volatile signed __int32 *)CPinnedListEnum::CPinnedListEnum(v4, this, 7LL);
  else
    v5 = 0LL;
  v12 = v5;
  if ( !v5 )
  {
    v7 = -2147024882;
    v9 = 2147942414LL;
    v10 = 1522LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v10, (int)"shell\\shell32\\pinnedlist.cpp", (const char *)v9);
    Microsoft::WRL::ComPtr<CPinnedListEnum>::~ComPtr<CPinnedListEnum>(&v12);
    return v7;
  }
  v6 = QISearch((void *)v5, &stru_1806D3E70, &GUID_d0191542_7954_4908_bc06_b2360bbe45ba, (void **)a2);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = (unsigned int)v6;
    v10 = 1523LL;
    goto LABEL_11;
  }
  if ( _InterlockedExchangeAdd(v5 + 2, 0xFFFFFFFF) == 1 )
  {
    CPinnedListEnum::~CPinnedListEnum((CPinnedListEnum *)v5);
    operator delete((void *)v5, 0x38uLL);
  }
  return 0LL;
}
