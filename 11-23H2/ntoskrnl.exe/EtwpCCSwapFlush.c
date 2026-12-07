/*
 * XREFs of EtwpCCSwapFlush
 * Callers:
 *     EtwpCCSwapTrace
 * Callees:
 *     __security_check_cookie
 *     EtwpCloseLogger
 *     EtwpLogKernelEvent
 *     EtwpOpenLogger
 */

__int64 __fastcall EtwpCCSwapFlush(_DWORD *a1, int a2)
{
  int v3; // eax
  __int64 result; // rax
  unsigned int v5; // ebx
  unsigned int v6; // edi
  unsigned int v8; // ecx
  __int64 v9; // r8
  __int64 v10; // rcx
  char v11[8]; // [rsp+30h] [rbp-28h] BYREF
  _DWORD *v12; // [rsp+38h] [rbp-20h] BYREF
  int v13; // [rsp+40h] [rbp-18h]
  int v14; // [rsp+44h] [rbp-14h]

  v11[0] = 0;
  v12 = a1 + 4;
  v3 = *a1 - 16;
  v14 = 0;
  v13 = v3;
  result = EtwpHostSiloState;
  v5 = *(_DWORD *)(EtwpHostSiloState + 4248);
  while ( _BitScanForward(&v8, v5) )
  {
    v5 &= v5 - 1;
    v9 = v8;
    result = 32LL * v8;
    v10 = result + EtwpHostSiloState + 4284;
    if ( v10 )
    {
      result = *(unsigned int *)(v10 + 4);
      if ( (result & 4) != 0 && (result & 0x100) != 0 )
      {
        v6 = *(unsigned __int8 *)(EtwpHostSiloState + 2 * v9 + 4232);
        result = EtwpOpenLogger(v6, EtwpHostSiloState, 0, v11);
        if ( result )
        {
          if ( *(_DWORD *)(result + 200) == a2 )
          {
            EtwpLogKernelEvent((unsigned int)&v12, EtwpHostSiloState, v6, 1, 1317, 514);
          }
          result = (__int64)EtwpCloseLogger(v6, EtwpHostSiloState, v11[0]);
        }
      }
    }
  }
  return result;
}
