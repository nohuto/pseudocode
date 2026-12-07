/*
 * XREFs of ndisCmGetThreadState
 * Callers:
 *     ?ndisGetNsiClientInfoForThread@@YAXPEAU_ETHREAD@@PEAU_NDIS_NSI_CLIENT_INFO@@@Z
 *     ndisCmSetThreadState
 *     ndisIfCreateCompartment
 * Callees:
 *     ?ndisCmGetThreadSessionId@@YAKPEAU_ETHREAD@@@Z
 *     NdisGetSessionCompartmentId
 */

_DWORD *__fastcall ndisCmGetThreadState(PETHREAD Thread, _DWORD *a2, _DWORD *a3)
{
  _DWORD *result; // rax
  unsigned int ThreadSessionId; // eax

  result = PsGetThreadProperty(Thread, 0x6D43644EuLL, 0);
  if ( result )
  {
    *a2 = *result;
    *a3 = result[1];
    result = (_DWORD *)ObfDereferenceObject(result);
  }
  else
  {
    *a2 = 0;
    *a3 = 0;
  }
  if ( !*a2 )
  {
    ThreadSessionId = ndisCmGetThreadSessionId(Thread);
    result = (_DWORD *)NdisGetSessionCompartmentId(ThreadSessionId);
    *a2 = (_DWORD)result;
  }
  return result;
}
