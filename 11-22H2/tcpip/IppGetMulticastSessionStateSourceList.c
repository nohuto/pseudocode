/*
 * XREFs of IppGetMulticastSessionStateSourceList @ 0x1C007B5E4
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C006FF40 (IpNlpSetSessionInfo.c)
 *     IppSetMulticastSessionState @ 0x1C007A54C (IppSetMulticastSessionState.c)
 * Callees:
 *     memmove @ 0x1C00D4100 (memmove.c)
 */

unsigned __int16 *__fastcall IppGetMulticastSessionStateSourceList(__int64 a1, __int64 a2)
{
  _QWORD *v2; // r14
  _QWORD *v3; // rbx
  int v5; // edi
  unsigned __int16 *result; // rax
  size_t v7; // rsi

  v2 = (_QWORD *)(a1 + 32);
  v3 = *(_QWORD **)(a1 + 32);
  v5 = 0;
  result = *(unsigned __int16 **)(*(_QWORD *)(**(_QWORD **)(*(_QWORD *)(a1 + 56) + 8LL) + 40LL) + 16LL);
  v7 = result[3];
  while ( v3 != v2 )
  {
    result = (unsigned __int16 *)memmove((void *)(a2 + (unsigned int)(v5 * v7)), v3 + 2, v7);
    v3 = (_QWORD *)*v3;
    ++v5;
  }
  return result;
}
