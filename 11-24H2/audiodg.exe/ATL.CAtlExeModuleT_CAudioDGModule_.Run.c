/*
 * XREFs of ?Run@?$CAtlExeModuleT@VCAudioDGModule@@@ATL@@QEAAJH@Z
 * Callers:
 *     ?WinMain@?$CAtlExeModuleT@VCAudioDGModule@@@ATL@@QEAAHH@Z
 * Callees:
 *     ?PostMessageLoop@CAudioDGModule@@QEAAJXZ
 *     ?RunMessageLoop@CAudioDGModule@@QEAAJXZ
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 *     _lambda_d1a8b950306abda3aed68804ea97f7ae_::operator()
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ATL::CAtlExeModuleT<CAudioDGModule>::Run(CAudioDGModule *this, int a2)
{
  void *v3; // rdx
  wil::details *v4; // rcx
  __int64 result; // rax
  __int64 v6[3]; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = a2;
  v6[0] = (__int64)this;
  v6[1] = (__int64)&v7;
  *((_DWORD *)this + 28) = lambda_d1a8b950306abda3aed68804ea97f7ae_::operator()(v6);
  v4 = (wil::details *)*((_QWORD *)this + 16);
  if ( v4 )
  {
    wil::details::SetEvent(v4, v3);
  }
  result = *((unsigned int *)this + 28);
  if ( (_DWORD)result )
  {
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  else
  {
    CAudioDGModule::RunMessageLoop((HANDLE *)this, (__int64)v3);
  }
  return CAudioDGModule::PostMessageLoop(this);
}
