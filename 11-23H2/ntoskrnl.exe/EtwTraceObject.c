/*
 * XREFs of EtwTraceObject
 * Callers:
 *     ObpDeregisterObject
 *     ObpRegisterObject
 * Callees:
 *     __security_check_cookie
 *     EtwpTraceKernelEventWithFilter
 *     ExCheckSingleFilter
 */

__int64 __fastcall EtwTraceObject(__int16 a1, __int64 a2)
{
  unsigned __int8 v4; // r15
  unsigned int v5; // edi
  int v6; // r9d
  __int64 result; // rax
  unsigned int v8; // esi
  bool v9; // zf
  __int64 v10; // r14
  __int64 v11; // r8
  int v12; // ebx
  _WORD *v13; // rbp
  int v14; // eax
  int v15; // [rsp+30h] [rbp-68h]
  __int128 v16; // [rsp+38h] [rbp-60h] BYREF
  _QWORD v17[2]; // [rsp+48h] [rbp-50h] BYREF

  v4 = ObHeaderCookie ^ *(_BYTE *)(a2 + 24) ^ BYTE1(a2);
  v5 = 0;
  v16 = 0LL;
  v6 = *(_DWORD *)(ObTypeIndexTable[v4] + 192);
  result = EtwpHostSiloState;
  v15 = v6;
  v8 = *(_DWORD *)(EtwpHostSiloState + 4248);
  v9 = !_BitScanForward((unsigned int *)&v10, v8);
  if ( !v9 )
  {
    do
    {
      result = v8 - 1;
      v8 &= result;
      v11 = 32LL * (unsigned int)v10 + EtwpHostSiloState + 4284;
      if ( v11 )
      {
        result = *(unsigned int *)(v11 + 16);
        if ( (result & 0x80u) != 0LL )
        {
          result = 5 * v10;
          v12 = 0;
          v13 = (_WORD *)(0x140000000LL + 20 * v10 + 12787328);
          if ( *v13 )
          {
            while ( 1 )
            {
              v14 = ExCheckSingleFilter(v6, *(_DWORD *)&v13[2 * v12 + 2]);
              v6 = v15;
              if ( v14 )
              {
                break;
              }
              result = (unsigned __int16)*v13;
              if ( ++v12 >= (unsigned int)result )
              {
                goto LABEL_9;
              }
            }
            result = (unsigned int)(1 << v10);
            v5 |= result;
          }
        }
      }
LABEL_9:
      v9 = !_BitScanForward((unsigned int *)&v10, v8);
    }
    while ( !v9 );
    if ( v5 )
    {
      v17[1] = 16LL;
      *(_QWORD *)&v16 = a2 + 48;
      WORD4(v16) = v4;
      v17[0] = &v16;
      return EtwpTraceKernelEventWithFilter((int)v17, 1, v5, a1, 273684738);
    }
  }
  return result;
}
