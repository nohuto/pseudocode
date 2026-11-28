/*
 * XREFs of ??1StackEntry@@QEAA@XZ @ 0x18039CE7C
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_6730cd4d8295c8b792fa21fdd7ac10a2___::Invoke @ 0x18007CCB0 (CAsyncCallbackWithLambda__lambda_6730cd4d8295c8b792fa21fdd7ac10a2___--Invoke.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall StackEntry::~StackEntry(StackEntry *this)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 2);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this);
}
