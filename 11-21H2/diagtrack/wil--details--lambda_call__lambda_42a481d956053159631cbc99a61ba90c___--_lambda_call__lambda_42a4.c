/*
 * XREFs of wil::details::lambda_call__lambda_42a481d956053159631cbc99a61ba90c___::_lambda_call__lambda_42a481d956053159631cbc99a61ba90c___ @ 0x180129560
 * Callers:
 *     _Microsoft::Diagnostics::AsimovEventSerializer::PersistTrigger_::_1_::dtor$0 @ 0x18030F3F6 (_Microsoft--Diagnostics--AsimovEventSerializer--PersistTrigger_--_1_--dtor$0.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

ULONGLONG __fastcall wil::details::lambda_call__lambda_42a481d956053159631cbc99a61ba90c___::_lambda_call__lambda_42a481d956053159631cbc99a61ba90c___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  ULONGLONG result; // rax
  __int64 v5; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  ULONGLONG UnbiasedTime; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 8) )
  {
    result = *(_QWORD *)a1;
    *(_BYTE *)(a1 + 8) = 0;
    if ( !*(_QWORD *)result )
    {
      if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_180404B00 + 1, 0LL, 0LL) )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x6D,
          (int)"onecore\\Base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
          a4);
      v5 = *((_QWORD *)&xmmword_180404B00 + 1);
      UnbiasedTime = 0LL;
      QueryUnbiasedInterruptTime(&UnbiasedTime);
      result = 0x346DC5D63886594BLL * UnbiasedTime;
      *(_QWORD *)(v5 + 240) = UnbiasedTime / 0x2710;
    }
  }
  return result;
}
