/*
 * XREFs of ndisValidateNdisVarDataDesc32InputString
 * Callers:
 *     ?ndisHandlePnPRequest@@_Y2PAGENPNP@@AJPEAU_IRP@@@Z
 * Callees:
 *     ndisValidateAndConvertWcharStringToUnicodeString
 *     ndisValidateEmbeddedBufferBounds
 */

char __fastcall ndisValidateNdisVarDataDesc32InputString(
        unsigned __int64 a1,
        unsigned int a2,
        unsigned __int16 *a3,
        __int64 a4,
        __int64 a5)
{
  unsigned int v5; // ebx
  __int64 v6; // r8
  __int64 v8; // [rsp+60h] [rbp+8h] BYREF

  v8 = 0LL;
  if ( (unsigned __int64)a3 >= a1
    && (unsigned __int64)(a3 + 4) <= a1 + a2
    && (v5 = *a3,
        ndisValidateEmbeddedBufferBounds(
          a1,
          a2,
          (unsigned __int64)a3,
          8u,
          0x28u,
          *((_DWORD *)a3 + 1),
          v5,
          2,
          (unsigned __int64 *)&v8)) )
  {
    return ndisValidateAndConvertWcharStringToUnicodeString(v8, v5, v6, 0, a5);
  }
  else
  {
    return 0;
  }
}
