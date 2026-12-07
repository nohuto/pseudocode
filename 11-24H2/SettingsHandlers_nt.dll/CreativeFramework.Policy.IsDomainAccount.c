/*
 * XREFs of ?IsDomainAccount@Policy@CreativeFramework@@YA_NXZ
 * Callers:
 *     ?DisplayActivatedPage@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

char __fastcall CreativeFramework::Policy::IsDomainAccount(CreativeFramework::Policy *this)
{
  char v1; // bl
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  v5 = 0;
  v2 = LsaLookupUserAccountType(0LL, (__int64)&v5) | 0x10000000;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      37LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\creativeframeworkbusinesspolicy.h",
      (const char *)(unsigned int)v2);
  }
  if ( ((v5 - 2) & 0xFFFFFFFC) == 0 && v5 != 4 )
  {
    return 1;
  }
  return v1;
}
