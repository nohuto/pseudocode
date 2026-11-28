/*
 * XREFs of wil::details::lambda_call__lambda_1ca9df6b62bac1eaf7803147660c1a58___::_lambda_call__lambda_1ca9df6b62bac1eaf7803147660c1a58___ @ 0x18032B768
 * Callers:
 *     _Microsoft::Diagnostics::GetShutdownTraceActionDef::Execute_::_1_::dtor$0 @ 0x18036E5DD (_Microsoft--Diagnostics--GetShutdownTraceActionDef--Execute_--_1_--dtor$0.c)
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18002D9E0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::lambda_call__lambda_1ca9df6b62bac1eaf7803147660c1a58___::_lambda_call__lambda_1ca9df6b62bac1eaf7803147660c1a58___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int16 *v5; // rax
  __int16 *v6; // rax
  __int64 v7; // r8
  const char *v8; // r9

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    v5 = Microsoft::Diagnostics::WideStringStream::operator<<(
           (__int16 *)(*(_QWORD *)a1 + 168LL),
           L"Could not get file for shutdown trace with hash:",
           a3,
           a4);
    v6 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v5, *(_QWORD *)(*(_QWORD *)(a1 + 8) + 128LL));
    Microsoft::Diagnostics::WideStringStream::operator<<(v6, L"\r\n", v7, v8);
  }
}
