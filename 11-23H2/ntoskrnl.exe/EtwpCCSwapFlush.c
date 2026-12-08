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
  ULONG v3; // eax
  __int64 result; // rax
  unsigned int v5; // ebx
  unsigned int v6; // edi
  unsigned int v8; // ecx
  __int64 v9; // r8
  __int64 v10; // rcx
  char v11[8]; // [rsp+30h] [rbp-28h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v12; // [rsp+38h] [rbp-20h] BYREF

  v11[0] = 0;
  v12.Ptr = (ULONGLONG)(a1 + 4);
  v3 = *a1 - 16;
  v12.Reserved = 0;
  v12.Size = v3;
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
            EtwpLogKernelEvent(&v12, EtwpHostSiloState, v6, 1u, 1317, 514);
          }
          result = (__int64)EtwpCloseLogger(v6, EtwpHostSiloState, v11[0]);
        }
      }
    }
  }
  return result;
}
