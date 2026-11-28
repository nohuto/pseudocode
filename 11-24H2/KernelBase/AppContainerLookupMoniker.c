/*
 * XREFs of AppContainerLookupMoniker @ 0x180102C10
 * Callers:
 *     _lambda_fa0e14e32fcee8091200e5dec73485df_::operator() @ 0x1801419F4 (_lambda_fa0e14e32fcee8091200e5dec73485df_--operator().c)
 *     AppXLookupMoniker @ 0x180152A80 (AppXLookupMoniker.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800E7288 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?LookupMoniker@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z @ 0x180102CB0 (-LookupMoniker@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z.c)
 */

__int64 __fastcall AppContainerLookupMoniker(void *a1, _QWORD *a2)
{
  unsigned int v3; // ebx
  int v5; // eax
  unsigned int v6; // edi
  int v7[4]; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !a1 || !a2 )
  {
    v3 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x98,
      (int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)0x80070057LL);
    return v3;
  }
  v8 = 0;
  *(_OWORD *)v7 = 0LL;
  v5 = AppContainerRegistration::LookupMoniker(a1, (struct Common::StringBuffer *)v7);
  v6 = v5;
  if ( v5 < 0 )
  {
    v3 = -2147024894;
    if ( v5 != -2147024894 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9B,
        (int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
        (const char *)(unsigned int)v5);
      v3 = v6;
    }
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v7);
    return v3;
  }
  *a2 = *(_QWORD *)&v7[2];
  return 0LL;
}
