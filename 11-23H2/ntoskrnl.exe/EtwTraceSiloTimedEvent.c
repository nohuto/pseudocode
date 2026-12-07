/*
 * XREFs of EtwTraceSiloTimedEvent
 * Callers:
 *     PfHardFaultLog
 * Callees:
 *     __security_check_cookie
 *     EtwpLogKernelEvent
 */

__int64 __fastcall EtwTraceSiloTimedEvent(__int64 a1, __int16 a2, __int64 a3, __int64 a4, int a5, int a6, __int64 a7)
{
  __int64 result; // rax
  unsigned int v10; // ebx
  __int64 v11; // r8
  _DWORD *v12; // rcx
  __int64 v13; // rax
  bool v14; // zf
  unsigned int v15; // ecx
  __int64 v16; // rbx
  unsigned int v17; // edi
  __int64 v18; // rdx
  _DWORD *v19; // rcx
  __int64 v20; // rax
  unsigned int v21; // ecx
  __int64 v22; // [rsp+38h] [rbp-28h] BYREF
  int v23; // [rsp+40h] [rbp-20h]
  int v24; // [rsp+44h] [rbp-1Ch]
  __int64 v25; // [rsp+48h] [rbp-18h]
  int v26; // [rsp+50h] [rbp-10h]
  int v27; // [rsp+54h] [rbp-Ch]

  result = EtwpHostSiloState;
  v27 = 0;
  v25 = a4;
  v10 = *(_DWORD *)(EtwpHostSiloState + 4248);
  v26 = 32;
  while ( 1 )
  {
    v14 = !_BitScanForward(&v15, v10);
    if ( v14 )
    {
      break;
    }
    v10 &= v10 - 1;
    v11 = v15;
    result = 32LL * v15;
    v12 = (_DWORD *)(result + EtwpHostSiloState + 4284);
    if ( v12 && (*v12 & 0x2000) != 0 )
    {
      v13 = *(unsigned __int8 *)(EtwpHostSiloState + 2 * v11 + 4233);
      v24 = 0;
      v23 = 8;
      v22 = a7 + 8 * (v13 - 1);
      result = EtwpLogKernelEvent(
                 (unsigned int)&v22,
                 EtwpHostSiloState,
                 *(unsigned __int8 *)(EtwpHostSiloState + 2 * v11 + 4232),
                 2,
                 a2,
                 4200450);
    }
  }
  if ( a1 )
  {
    result = *(_QWORD *)(a1 + 1488);
    v16 = *(_QWORD *)(result + 864);
    if ( v16 )
    {
      v17 = *(_DWORD *)(v16 + 4248);
      while ( 1 )
      {
        v14 = !_BitScanForward(&v21, v17);
        if ( v14 )
        {
          break;
        }
        v18 = v21;
        v17 &= v17 - 1;
        result = 32LL * v21;
        v19 = (_DWORD *)(result + v16 + 4284);
        if ( v19 )
        {
          if ( (*v19 & 0x2000) != 0 )
          {
            v20 = *(unsigned __int8 *)(v16 + 2 * v18 + 4233);
            v24 = 0;
            v23 = 8;
            v22 = a7 + 8 * (v20 - 1);
            result = EtwpLogKernelEvent(
                       (unsigned int)&v22,
                       v16,
                       *(unsigned __int8 *)(v16 + 2 * v18 + 4232),
                       2,
                       a2,
                       4200450);
          }
        }
      }
    }
  }
  return result;
}
