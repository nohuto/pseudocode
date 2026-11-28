/*
 * XREFs of ?Show@ExpansionExperienceController@@UEAAJXZ @ 0x18020EAA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall ExpansionExperienceController::Show(ExpansionExperienceController *this)
{
  __int64 v1; // rcx
  unsigned int v2; // ebx
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *((_QWORD *)this + 18);
  if ( !v1 )
  {
    v2 = -2147418113;
    v3 = 43LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (int)"shell\\twinui\\expansionexperience\\lib\\expansionexperiencecontroller.cpp",
      (const char *)v2);
    return v2;
  }
  v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 48LL))(v1);
  if ( (v2 & 0x80000000) != 0 )
  {
    v3 = 44LL;
    goto LABEL_5;
  }
  return v2;
}
