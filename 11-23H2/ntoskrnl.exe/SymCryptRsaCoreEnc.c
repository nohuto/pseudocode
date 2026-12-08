/*
 * XREFs of SymCryptRsaCoreEnc
 * Callers:
 *     SymCryptRsaPkcs1Verify
 * Callees:
 *     __security_check_cookie
 *     SymCryptIntBitsizeOfValue
 *     SymCryptIntCreate
 *     SymCryptIntSetValueUint64
 *     SymCryptIntWipe
 *     SymCryptModElementCreate
 *     SymCryptModElementGetValue
 *     SymCryptModElementSetValue
 *     SymCryptModExp
 *     SymCryptRsaCoreVerifyInput
 *     SymCryptSizeofModElementFromModulus
 */

__int64 __fastcall SymCryptRsaCoreEnc(
        __int64 a1,
        unsigned __int8 *a2,
        unsigned __int64 a3,
        int a4,
        int a5,
        _BYTE *a6,
        unsigned __int64 a7,
        _DWORD *a8,
        __int64 a9)
{
  unsigned int Value; // ebx
  __int64 v14; // rbx
  _DWORD *v15; // r15
  __int64 v16; // rbp
  _DWORD *v17; // rax
  __int64 v18; // rdi
  unsigned int v19; // eax
  char *v21; // [rsp+40h] [rbp-108h]
  char v22; // [rsp+6Fh] [rbp-D9h] BYREF

  Value = SymCryptRsaCoreVerifyInput(a1, a2, a3, a4, a7, a8);
  if ( !Value )
  {
    v14 = (unsigned int)SymCryptSizeofModElementFromModulus(*(_QWORD *)(a1 + 112));
    v15 = (_DWORD *)SymCryptModElementCreate((__int64)a8, v14, *(_QWORD *)(a1 + 112));
    v16 = a9 - v14;
    v21 = (char *)a8 + v14;
    Value = SymCryptModElementSetValue(a2, a3, a4, *(_DWORD **)(a1 + 112), v15, (_DWORD *)((char *)a8 + v14), a9 - v14);
    if ( !Value )
    {
      v17 = SymCryptIntCreate((_DWORD *)((unsigned __int64)&v22 & 0xFFFFFFFFFFFFFFE0uLL), 0x80uLL, 1);
      v18 = (__int64)v17;
      if ( v17 )
      {
        SymCryptIntSetValueUint64(*(_QWORD *)(a1 + 48), (__int64)v17);
        v19 = SymCryptIntBitsizeOfValue(v18);
        SymCryptModExp(*(_DWORD **)(a1 + 112), v15, v18, v19, 1, v15, (__int64)v21, v16);
        Value = SymCryptModElementGetValue(*(_DWORD **)(a1 + 112), (__int64)v15, a6, a7, a4, (__int64)v21, v16);
        SymCryptIntWipe(v18);
      }
      else
      {
        return 32778;
      }
    }
  }
  return Value;
}
