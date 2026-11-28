/*
 * XREFs of ?ResultLoggingCallbackUtc@Diagnostics@Microsoft@@YAXAEBUFailureInfo@wil@@@Z @ 0x1800D4D70
 * Callers:
 *     <none>
 * Callees:
 *     ?LogError@BlackBox@Diagnostics@Microsoft@@QEAAXAEBUFailureInfo@wil@@@Z @ 0x1800D4D9C (-LogError@BlackBox@Diagnostics@Microsoft@@QEAAXAEBUFailureInfo@wil@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ResultLoggingCallbackUtc(
        Microsoft::Diagnostics *this,
        const struct wil::FailureInfo *a2)
{
  const struct wil::FailureInfo *v3; // rdx

  Microsoft::Diagnostics::BlackBox::LogError((Microsoft::Diagnostics::BlackBox *)&xmmword_180455A20, this);
  Microsoft::Diagnostics::ResultLoggingCallbackBase(this, v3);
}
