/*
 * XREFs of ?EnsureCapacity@Containers@WalkStructuredState@@AEAAJ_K@Z @ 0x18014D784
 * Callers:
 *     ?Push@Containers@WalkStructuredState@@QEAAJPEAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x18014DAA4 (-Push@Containers@WalkStructuredState@@QEAAJPEAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 * Callees:
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18000EB5C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 */

__int64 __fastcall WalkStructuredState::Containers::EnsureCapacity(WalkStructuredState::Containers *this, __int64 a2)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rdi
  __int64 v8; // rax
  void *v9; // rsi
  const char *v10; // rax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  char *v14; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v16; // [rsp+40h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 2);
  v4 = v2 + a2;
  if ( v2 + a2 < v2 )
  {
    LODWORD(v14) = a2;
    v10 = "SizeTAdd %u";
    v12 = 398LL;
    v11 = -2147024362;
    goto LABEL_14;
  }
  v5 = *((_QWORD *)this + 1);
  if ( v4 <= v5 )
    return 0LL;
  v6 = 2 * v5;
  v7 = 16LL;
  if ( v6 < v4 )
    v6 = v4;
  if ( v6 >= 0x10 )
    v7 = v6;
  v16 = 0LL;
  v8 = 8 * v7;
  if ( !is_mul_ok(v7, 8uLL) )
    v8 = -1LL;
  Common::GlobalHeap::Alloc((ReservedForLocalUse *)v8, &v16);
  v9 = v16;
  if ( v16 )
  {
    memcpy_0(v16, *(const void **)this, 8LL * *((_QWORD *)this + 2));
    Common::GlobalHeap::Free(*(PVOID *)this);
    *(_QWORD *)this = v9;
    *((_QWORD *)this + 1) = v7;
    return 0LL;
  }
  LODWORD(v14) = v7;
  v10 = "new %u";
  v11 = -2147024882;
  v12 = 405LL;
LABEL_14:
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)v12,
    (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\WalkStructuredState.hpp",
    (const char *)v11,
    (unsigned __int64)v10,
    v14);
  return v11;
}
