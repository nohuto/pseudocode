/*
 * XREFs of ?ReadSettingFromAtom@StateAtom@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x1800192C8
 * Callers:
 *     _lambda_363a0e1787ad6784a82f21ff836ca7f4_::operator() @ 0x1800199E8 (_lambda_363a0e1787ad6784a82f21ff836ca7f4_--operator().c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?ReadSetting@StateAtom@@IEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAIPEAPEBX@Z @ 0x18001A434 (-ReadSetting@StateAtom@@IEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAIPEAPEBX@Z.c)
 *     ?ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z @ 0x18001A870 (-ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 */

__int64 __fastcall StateAtom::ReadSettingFromAtom(
        _RTL_SRWLOCK *this,
        char *a2,
        enum tag_STATE_VALUE_TYPE *a3,
        unsigned __int8 *a4,
        unsigned int *a5)
{
  _RTL_SRWLOCK *v9; // rbx
  int Setting; // edi
  unsigned int *v11; // rsi
  unsigned int v12; // edi
  const char *v14; // rax
  __int64 v15; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  size_t Size; // [rsp+60h] [rbp+8h] BYREF
  void *Src; // [rsp+70h] [rbp+18h] BYREF

  LODWORD(Size) = 0;
  v9 = this + 3;
  Src = 0LL;
  RtlAcquireSRWLockShared(this + 3);
  Setting = SettingValidator::ValidateSettingNameInAtom(a2);
  if ( Setting < 0 )
  {
    v14 = "ValidateSettingNameInAtom %ws";
    v15 = 156LL;
LABEL_11:
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v15,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)Setting,
      (unsigned __int64)v14,
      a2);
    goto LABEL_12;
  }
  Setting = StateAtom::ReadSetting((StateAtom *)this, a2, a3, (unsigned int *)&Size, (const void **)&Src);
  if ( Setting == -2147020584 )
  {
    Setting = -2147020584;
LABEL_12:
    RtlReleaseSRWLockShared(v9);
    return (unsigned int)Setting;
  }
  if ( Setting < 0 )
  {
    v14 = "ReadSetting %ws";
    v15 = 162LL;
    goto LABEL_11;
  }
  v11 = a5;
  v12 = Size;
  if ( a4 && *a5 >= (unsigned int)Size )
  {
    memcpy_0(a4, Src, (unsigned int)Size);
    *v11 = v12;
    RtlReleaseSRWLockShared(v9);
    return 0LL;
  }
  else
  {
    *a5 = Size;
    RtlReleaseSRWLockShared(v9);
    return 2147942522LL;
  }
}
