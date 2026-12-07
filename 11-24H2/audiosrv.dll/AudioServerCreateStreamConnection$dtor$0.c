/*
 * XREFs of AudioServerCreateStreamConnection$dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@VCStreamConnectionManager@@@std@@QEAA@XZ
 */

void __fastcall AudioServerCreateStreamConnection_dtor_0(__int64 a1, __int64 a2)
{
  std::shared_ptr<CStreamConnectionManager>::~shared_ptr<CStreamConnectionManager>(a2 + 56);
}
