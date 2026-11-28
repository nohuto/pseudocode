/*
 * XREFs of ?AddRef@CAppInstanceFolder@@WDA@EAAKXZ @ 0x1800EC880
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CAppInstanceFolder::AddRef(__int64 a1, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::AddRef(
           a1 - 48,
           a2);
}
