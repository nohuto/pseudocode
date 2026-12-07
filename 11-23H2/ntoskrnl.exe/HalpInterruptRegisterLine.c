/*
 * XREFs of HalpInterruptRegisterLine
 * Callers:
 *     HalpApicDescribeLines
 *     HalpApicDescribeLocalLines
 *     HalpPicDiscover
 * Callees:
 *     HalpInterruptFindLinesForGsiRange
 *     HalpInterruptLookupController
 *     HalpMmAllocateMemoryInternal
 *     memset
 */

__int64 __fastcall HalpInterruptRegisterLine(__int64 a1)
{
  unsigned int v1; // edi
  int v3; // ebx
  int v4; // r14d
  int v5; // r12d
  int v6; // r13d
  ULONG_PTR *v7; // rax
  ULONG_PTR *v8; // rsi
  int v9; // ecx
  int v10; // eax
  unsigned int v11; // ebp
  unsigned int v12; // r14d
  unsigned int v13; // ebp
  unsigned int v14; // r12d
  _DWORD *MemoryInternal; // rax
  _DWORD *v16; // rbx
  int v17; // r8d
  int v18; // r10d
  int v19; // eax
  int v20; // r9d
  char *v21; // rdx
  int v22; // ecx
  int v23; // eax
  ULONG_PTR *v24; // rsi
  ULONG_PTR **v25; // rax
  unsigned int v27; // eax
  ULONG_PTR *v28; // rax
  ULONG_PTR *v29; // rdx

  v1 = 0;
  if ( !HalpInterruptRegistrationAllowed || KeGetPcr()->Prcb.Number )
  {
    return (unsigned int)-1073741431;
  }
  else
  {
    v3 = *(_DWORD *)(a1 + 4);
    v4 = *(_DWORD *)(a1 + 8);
    if ( v3 < v4 && (v5 = *(_DWORD *)(a1 + 12)) != 0 )
    {
      v6 = *(_DWORD *)a1;
      v7 = HalpInterruptLookupController(*(_DWORD *)a1);
      v8 = v7;
      if ( v7 )
      {
        if ( v5 != 6 )
        {
          v9 = *((_DWORD *)v7 + 74);
          v10 = *((_DWORD *)v7 + 75);
          if ( v9 != v10 && v4 > v9 && v3 < v10 )
          {
            v28 = (ULONG_PTR *)v8[33];
            while ( v28 != v8 + 33 )
            {
              v29 = v28;
              v28 = (ULONG_PTR *)*v28;
              if ( v3 < *((_DWORD *)v29 + 6) && v4 > *((_DWORD *)v29 + 5) )
              {
                return (unsigned int)-1073741182;
              }
            }
          }
        }
        v11 = *(_DWORD *)(a1 + 24);
        if ( v11 == -1 || !HalpInterruptFindLinesForGsiRange(v11, v4 + v11 - v3) )
        {
          v12 = v4 - v3;
          if ( *((_DWORD *)v8 + 60) == 2 && v11 != -1 )
          {
            v27 = 0;
            if ( HalpInterruptIoApicCount )
            {
              while ( *(_DWORD *)(HalpInterruptIoApic + 16LL * v27) != v6
                   || v12 <= *(_DWORD *)(HalpInterruptIoApic + 16LL * v27 + 12) )
              {
                if ( ++v27 >= HalpInterruptIoApicCount )
                {
                  goto LABEL_12;
                }
              }
              v12 = *(_DWORD *)(HalpInterruptIoApic + 16LL * v27 + 12);
            }
          }
LABEL_12:
          if ( v5 == 7 )
          {
            v13 = (((v12 + 31) >> 3) + 7) & 0xFFFFFFF8;
          }
          else
          {
            v13 = 0;
          }
          v14 = v13 + 8 * (v12 + 8 * v12 + 11);
          MemoryInternal = (_DWORD *)HalpMmAllocateMemoryInternal(v14, 1u);
          v16 = MemoryInternal;
          if ( MemoryInternal )
          {
            memset(MemoryInternal, 0, v14);
            if ( v13 )
            {
              v16[18] = v12;
              *((_QWORD *)v16 + 10) = v16 + 22;
            }
            v17 = *(_DWORD *)(a1 + 4);
            v18 = *(_DWORD *)(a1 + 12);
            v19 = *(_DWORD *)(a1 + 24);
            v16[5] = v17;
            v16[7] = v19;
            v20 = v17 + v12;
            v16[6] = v17 + v12;
            v16[8] = v18;
            if ( v18 == 7 )
            {
              *((_QWORD *)v16 + 7) = *(_QWORD *)(a1 + 32);
              v16[16] = *(_DWORD *)(a1 + 40);
              v16[9] = *(_DWORD *)(a1 + 16);
            }
            v21 = (char *)v16 + v13 + 88;
            *((_QWORD *)v16 + 5) = v21;
            *((_QWORD *)v16 + 6) = &v21[56 * v12];
            if ( v18 == 6 )
            {
              v24 = v8 + 35;
              v16[4] = *(_DWORD *)(a1 + 20);
            }
            else
            {
              v16[4] = *((_DWORD *)v8 + 64);
              v22 = *((_DWORD *)v8 + 74);
              v23 = *((_DWORD *)v8 + 75);
              if ( v22 == v23 )
              {
                *((_DWORD *)v8 + 74) = v17;
                *((_DWORD *)v8 + 75) = v16[6];
              }
              else if ( v17 >= v22 )
              {
                if ( v20 > v23 )
                {
                  *((_DWORD *)v8 + 75) = v20;
                }
              }
              else
              {
                *((_DWORD *)v8 + 74) = v17;
              }
              v24 = v8 + 33;
            }
            v25 = (ULONG_PTR **)v24[1];
            if ( *v25 != v24 )
            {
              __fastfail(3u);
            }
            *(_QWORD *)v16 = v24;
            *((_QWORD *)v16 + 1) = v25;
            *v25 = (ULONG_PTR *)v16;
            v24[1] = (ULONG_PTR)v16;
          }
          else
          {
            return (unsigned int)-1073741670;
          }
        }
        else
        {
          return (unsigned int)-1073741182;
        }
      }
      else
      {
        return (unsigned int)-1073741275;
      }
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  return v1;
}
