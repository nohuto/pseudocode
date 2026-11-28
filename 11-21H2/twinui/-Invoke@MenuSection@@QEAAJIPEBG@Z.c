/*
 * XREFs of ?Invoke@MenuSection@@QEAAJIPEBG@Z @ 0x180282548
 * Callers:
 *     ?SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEA_N@Z @ 0x1802833F0 (-SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEA_N@Z.c)
 *     ?SendCustomToolActivationToApp@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z @ 0x1802837D0 (-SendCustomToolActivationToApp@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z.c)
 *     ?SetActiveToolForMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0II@Z @ 0x1802838AC (-SetActiveToolForMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0II@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_6eab39e0427116890dd69836188b7bb2___ @ 0x18027987C (Windows--Internal--ComTaskPool--QueueTask__lambda_6eab39e0427116890dd69836188b7bb2___.c)
 */

__int64 __fastcall MenuSection::Invoke(MenuSection *this, __int64 a2, const unsigned __int16 *a3)
{
  unsigned int v3; // r8d
  int v4; // eax
  unsigned int v5; // ebx
  MenuSection *v7; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+28h] [rbp-20h]
  const unsigned __int16 *v9; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v9 = a3;
  v3 = *((_DWORD *)this + 16);
  v7 = this;
  v8 = a2;
  v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_6eab39e0427116890dd69836188b7bb2___(
         (__int64)this,
         a2,
         v3,
         (__int64)&v7);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x50,
    (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
