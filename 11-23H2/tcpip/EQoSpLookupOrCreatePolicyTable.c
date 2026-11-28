/*
 * XREFs of EQoSpLookupOrCreatePolicyTable @ 0x1C017657C
 * Callers:
 *     EQoSCreateActiveStoreNetPolicy @ 0x1C01747D8 (EQoSCreateActiveStoreNetPolicy.c)
 *     EQoSUpdateActiveStoreNetPolicy @ 0x1C0175C60 (EQoSUpdateActiveStoreNetPolicy.c)
 * Callees:
 *     EQoSLookupPolicyTableEx @ 0x1C00BE6BC (EQoSLookupPolicyTableEx.c)
 *     EQoSCreatePolicyTable @ 0x1C0174BEC (EQoSCreatePolicyTable.c)
 */

__int64 __fastcall EQoSpLookupOrCreatePolicyTable(void *Src, size_t Size, _QWORD *a3, _QWORD *a4)
{
  unsigned int v4; // ebp
  _QWORD *v8; // rax
  __int64 result; // rax
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF
  _QWORD *v11; // [rsp+58h] [rbp+20h] BYREF

  *a3 = 0LL;
  v4 = Size;
  v10 = 0LL;
  *a4 = 0LL;
  v8 = EQoSLookupPolicyTableEx(&EQoSPolicyTableList, Src, &v10);
  v11 = v8;
  if ( !v8 )
  {
    result = EQoSCreatePolicyTable(Src, v4, &v11);
    if ( (int)result < 0 )
      return result;
    *a4 = v10;
    v8 = v11;
  }
  *a3 = v8;
  return 0LL;
}
