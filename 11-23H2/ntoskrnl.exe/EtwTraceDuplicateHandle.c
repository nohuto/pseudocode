/*
 * XREFs of EtwTraceDuplicateHandle
 * Callers:
 *     ObCompleteObjectDuplication
 *     ObDuplicateObject
 *     ObInheritObjectHandle
 * Callees:
 *     __security_check_cookie
 *     EtwpTraceKernelEventWithFilter
 *     ExCheckSingleFilter
 */

__int64 __fastcall EtwTraceDuplicateHandle(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, __int64 a6)
{
  __int64 result; // rax
  unsigned int v7; // edi
  unsigned int v8; // esi
  bool v9; // zf
  __int64 v10; // r15
  int v11; // r12d
  __int64 v12; // r8
  int v13; // ebx
  _WORD *v14; // r14
  __int64 v16; // [rsp+40h] [rbp-31h] BYREF
  int v17; // [rsp+48h] [rbp-29h]
  int v18; // [rsp+4Ch] [rbp-25h]
  int v19; // [rsp+50h] [rbp-21h]
  __int16 v20; // [rsp+54h] [rbp-1Dh]
  int v21; // [rsp+56h] [rbp-1Bh]
  __int64 v22; // [rsp+68h] [rbp-9h]
  __int64 v23; // [rsp+70h] [rbp-1h]
  __int64 v24; // [rsp+78h] [rbp+7h]
  _QWORD v25[2]; // [rsp+80h] [rbp+Fh] BYREF

  result = EtwpHostSiloState;
  v22 = a3;
  v7 = 0;
  v8 = *(_DWORD *)(EtwpHostSiloState + 4248);
  v9 = !_BitScanForward((unsigned int *)&v10, v8);
  v11 = *(_DWORD *)(a6 + 192);
  v24 = a2;
  v23 = a1;
  if ( !v9 )
  {
    do
    {
      result = v8 - 1;
      v8 &= result;
      v12 = 32LL * (unsigned int)v10 + EtwpHostSiloState + 4284;
      if ( v12 )
      {
        result = *(unsigned int *)(v12 + 16);
        if ( (result & 0x40) != 0 )
        {
          result = 5 * v10;
          v13 = 0;
          v14 = (_WORD *)((char *)&EtwpObjectTypeFilter + 20 * v10);
          if ( *v14 )
          {
            while ( !(unsigned int)ExCheckSingleFilter(v11, *(_DWORD *)&v14[2 * v13 + 2]) )
            {
              result = (unsigned __int16)*v14;
              if ( ++v13 >= (unsigned int)result )
              {
                goto LABEL_9;
              }
            }
            result = (unsigned int)(1 << v10);
            v7 |= result;
          }
        }
      }
LABEL_9:
      v9 = !_BitScanForward((unsigned int *)&v10, v8);
    }
    while ( !v9 );
    if ( v7 )
    {
      v16 = v22;
      v17 = v23;
      v18 = v24;
      v21 = a4;
      v19 = a5;
      v20 = *(unsigned __int8 *)(a6 + 40);
      v25[0] = &v16;
      v25[1] = 26LL;
      return EtwpTraceKernelEventWithFilter((int)v25, 1, v7, 4386, 273684739);
    }
  }
  return result;
}
