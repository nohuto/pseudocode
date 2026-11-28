/*
 * XREFs of wil::details::lambda_call__lambda_994766ca2653e31f9d2d4f4bc77c9763___::_lambda_call__lambda_994766ca2653e31f9d2d4f4bc77c9763___ @ 0x180175CE8
 * Callers:
 *     _Microsoft::Diagnostics::XmlFileSignatureVerifier::VerifySignature_::_1_::dtor$0 @ 0x180317D5A (_Microsoft--Diagnostics--XmlFileSignatureVerifier--VerifySignature_--_1_--dtor$0.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::lambda_call__lambda_994766ca2653e31f9d2d4f4bc77c9763___::_lambda_call__lambda_994766ca2653e31f9d2d4f4bc77c9763___(
        __int64 **a1)
{
  __int64 v1; // rdx
  void (__fastcall *v2)(__int64); // rax

  if ( *((_BYTE *)a1 + 16) )
  {
    *((_BYTE *)a1 + 16) = 0;
    v1 = **a1;
    if ( v1 )
    {
      v2 = (void (__fastcall *)(__int64))a1[1][58];
      if ( !v2 )
      {
        _o_terminate(a1, v1);
        __debugbreak();
        JUMPOUT(0x180175D38LL);
      }
      v2(**a1);
    }
  }
}
