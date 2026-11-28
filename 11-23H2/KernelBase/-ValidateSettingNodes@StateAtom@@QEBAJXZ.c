/*
 * XREFs of ?ValidateSettingNodes@StateAtom@@QEBAJXZ @ 0x18001A504
 * Callers:
 *     ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z @ 0x180018DC8 (-Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?ValidateSettingNode@StateAtom@@AEBAJPEAUStateAtomSetting@@@Z @ 0x18001A654 (-ValidateSettingNode@StateAtom@@AEBAJPEAUStateAtomSetting@@@Z.c)
 */

__int64 __fastcall StateAtom::ValidateSettingNodes(_RTL_SRWLOCK *this)
{
  unsigned int v2; // esi
  unsigned int Ptr_high; // eax
  struct StateAtomSetting *v4; // r14
  int v5; // edi
  const char *v7; // rax
  __int64 v8; // rdx
  char *v9; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = 0;
  RtlAcquireSRWLockShared(this + 3);
  Ptr_high = HIDWORD(this->Ptr);
  if ( Ptr_high > 0x10000 )
  {
    LODWORD(v9) = HIDWORD(this->Ptr);
    v5 = -2147024887;
    v7 = "Len %u";
    v8 = 569LL;
LABEL_9:
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v8,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)v5,
      (unsigned __int64)v7,
      v9);
    goto LABEL_6;
  }
  if ( Ptr_high )
  {
    while ( 1 )
    {
      v4 = (struct StateAtomSetting *)((char *)this[2].Ptr + v2);
      v5 = StateAtom::ValidateSettingNode((StateAtom *)this, v4);
      if ( v5 < 0 )
        break;
      v2 += (*(_DWORD *)v4 + 7) & 0xFFFFFFF8;
      if ( v2 >= HIDWORD(this->Ptr) )
        goto LABEL_5;
    }
    LODWORD(v9) = v2;
    v7 = "ValidateSettingNode %u";
    v8 = 574LL;
    goto LABEL_9;
  }
LABEL_5:
  v5 = 0;
LABEL_6:
  RtlReleaseSRWLockShared(this + 3);
  return (unsigned int)v5;
}
