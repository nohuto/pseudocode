/*
 * XREFs of PopFxConvertV1Components
 * Callers:
 *     PoFxRegisterCoreDevice
 *     PoFxRegisterDevice
 *     PoFxRegisterPrimaryDevice
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlULongLongMult
 */

char *__fastcall PopFxConvertV1Components(PO_FX_COMPONENT_V1 *a1, unsigned int a2)
{
  char *v2; // rbx
  ULONGLONG v3; // rdi
  unsigned int v5; // r10d
  unsigned int v6; // edx
  ULONG *p_IdleStateCount; // rax
  ULONG v8; // ecx
  unsigned int v9; // r10d
  ULONGLONG v10; // rsi
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // r14
  char *Pool2; // rax
  char *v14; // r8
  char *v15; // r11
  unsigned int v16; // esi
  ULONG *v17; // r9
  char *i; // r10
  __int128 v19; // xmm0
  ULONG v20; // r15d
  __int64 v21; // rcx
  __int64 v22; // rax
  ULONGLONG pullResult; // [rsp+60h] [rbp+18h] BYREF

  v2 = 0LL;
  v3 = a2;
  pullResult = 0LL;
  if ( a2 )
  {
    v5 = 0;
    v6 = 0;
    p_IdleStateCount = &a1->IdleStateCount;
    while ( 1 )
    {
      v8 = *p_IdleStateCount;
      if ( !*p_IdleStateCount || v8 + v5 < v5 )
      {
        break;
      }
      ++v6;
      p_IdleStateCount += 8;
      v5 += v8;
      if ( v6 >= (unsigned int)v3 )
      {
        if ( RtlULongLongMult(v3, 0x38uLL, &pullResult) >= 0 )
        {
          v10 = (pullResult + 7) & 0xFFFFFFFFFFFFFFF8uLL;
          v11 = 24LL * v9;
          if ( v11 <= 0xFFFFFFFF )
          {
            v12 = v10 + (unsigned int)v11;
            if ( v12 >= (unsigned int)v11 )
            {
              Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v10 + (unsigned int)v11, 'MXFP');
              v14 = Pool2;
              if ( Pool2 )
              {
                v15 = &Pool2[v10];
                v16 = 0;
                if ( (_DWORD)v3 )
                {
                  v17 = &a1->IdleStateCount;
                  for ( i = Pool2 + 28; ; i += 56 )
                  {
                    v19 = *((_OWORD *)v17 - 1);
                    *(_QWORD *)(i - 12) = 0LL;
                    v20 = 0;
                    *(_OWORD *)(i - 28) = v19;
                    *(_DWORD *)i = *v17;
                    *(_QWORD *)(i + 4) = v15;
                    *((_DWORD *)i - 1) = v17[1];
                    if ( *v17 )
                    {
                      break;
                    }
LABEL_15:
                    ++v16;
                    v17 += 8;
                    if ( v16 >= (unsigned int)v3 )
                    {
                      return v14;
                    }
                  }
                  while ( v15 - v14 <= v12 - 24 )
                  {
                    v21 = *((_QWORD *)v17 + 1);
                    v22 = v20++;
                    *((_DWORD *)v15 + 4) = *(_DWORD *)(v21 + 24 * v22 + 16);
                    *(_QWORD *)v15 = *(_QWORD *)(v21 + 24 * v22);
                    *((_QWORD *)v15 + 1) = *(_QWORD *)(v21 + 24 * v22 + 8);
                    v15 += 24;
                    if ( v20 >= *v17 )
                    {
                      goto LABEL_15;
                    }
                  }
                  ExFreePoolWithTag(v14, 'MXFP');
                }
                else
                {
                  return v14;
                }
              }
            }
          }
        }
        return v2;
      }
    }
  }
  return v2;
}
