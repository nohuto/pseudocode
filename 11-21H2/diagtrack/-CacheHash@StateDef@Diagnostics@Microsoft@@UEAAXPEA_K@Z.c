/*
 * XREFs of ?CacheHash@StateDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18023EE20
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall Microsoft::Diagnostics::StateDef::CacheHash(
        Microsoft::Diagnostics::StateDef *this,
        unsigned __int64 *a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a2 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x2B,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\State.h",
      a4);
  _o_terminate(this, a2);
  __debugbreak();
  JUMPOUT(0x18023EE4DLL);
}
