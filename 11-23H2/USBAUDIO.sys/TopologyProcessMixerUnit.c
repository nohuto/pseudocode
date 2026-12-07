/*
 * XREFs of TopologyProcessMixerUnit
 * Callers:
 *     <none>
 * Callees:
 *     PropertyInitializeMixerControlRange
 */

__int64 __fastcall TopologyProcessMixerUnit(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int *a5,
        _DWORD *a6)
{
  _DWORD *v6; // rsi
  __int64 v7; // r13
  __int64 v9; // rbp
  unsigned int v10; // r8d
  _DWORD *v11; // r14
  int v12; // ecx
  int v13; // r10d
  __int64 v14; // r9
  _DWORD *v15; // rdx
  int v16; // eax
  char *v17; // r15
  NTSTATUS v18; // ebx
  unsigned int v19; // r12d
  int v20; // r9d
  char *v21; // r8
  __int64 v22; // r10
  char *v23; // rdx
  unsigned int v24; // ecx
  unsigned int v25; // esi
  __int64 v26; // r15
  int v27; // ebp
  unsigned int v28; // edx
  NTSTATUS v29; // eax
  int v30; // ecx
  bool v31; // zf
  unsigned int v32; // edx
  __int64 v33; // rcx
  _DWORD *v34; // rcx
  unsigned int v35; // eax
  unsigned int v37; // [rsp+20h] [rbp-88h]
  __int64 i; // [rsp+28h] [rbp-80h]
  unsigned int v39; // [rsp+28h] [rbp-80h]
  char *Pool2; // [rsp+30h] [rbp-78h]
  __int64 v41; // [rsp+38h] [rbp-70h]
  __int64 v42; // [rsp+40h] [rbp-68h]
  __int64 v43; // [rsp+50h] [rbp-58h]
  int v45; // [rsp+B8h] [rbp+10h]
  int v46; // [rsp+C0h] [rbp+18h]
  int v47; // [rsp+C8h] [rbp+20h]

  v6 = a5;
  v7 = 0LL;
  v45 = 7;
  v9 = a3 + 168LL * *a5;
  v10 = *(_DWORD *)(a2 + 32);
  v43 = v9;
  v11 = (_DWORD *)(a4 + 16LL * (unsigned int)*a6);
  v42 = *(_QWORD *)(a2 + 72);
  if ( !v10 )
  {
    return (unsigned int)-1073741438;
  }
  v12 = 0;
  v13 = *(_DWORD *)(a2 + 24);
  v14 = v10;
  v15 = (_DWORD *)(*(_QWORD *)(a2 + 56) + 4LL);
  do
  {
    v16 = *v15 * v13;
    v15 += 3;
    v12 += v16;
    --v14;
  }
  while ( v14 );
  if ( v12 )
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 32 * v12 + 24 * v10, 'AbxE');
    v17 = Pool2;
    if ( Pool2 )
    {
      v18 = 0;
      v19 = 0;
      v47 = 0;
      v20 = 0;
      v46 = 0;
      v21 = &Pool2[24 * *(unsigned int *)(a2 + 32)];
      *(_DWORD *)(v9 + 88) = *(_DWORD *)(a2 + 28);
      for ( i = (__int64)v21; v19 < *(_DWORD *)(a2 + 32); v47 = ++v19 )
      {
        if ( v18 < 0 )
        {
          break;
        }
        v22 = 3LL * v19;
        *v11 = *(_DWORD *)(*(_QWORD *)(a2 + 56) + 12LL * v19);
        v11[1] = 0;
        v11[2] = *v6;
        v11[3] = 1;
        v11 += 4;
        ++*v6;
        ++*a6;
        v41 = v9 + 168LL * v19;
        *(_DWORD *)(v41 + 76) = 4;
        *(_DWORD *)(v41 + 80) = *(_DWORD *)(a2 + 16);
        *(_QWORD *)(v41 + 8) = &KSNODETYPE_SUPERMIX;
        *(_QWORD *)(v41 + 16) = &KSNODETYPE_SUPERMIX;
        *(_QWORD *)(v41 + 136) = USBCntrlGetSetMixerLevels;
        v23 = &v17[24 * v19];
        *(_QWORD *)(v41 + 128) = v23;
        *(_DWORD *)v23 = v19;
        *((_DWORD *)v23 + 1) = v20;
        *((_DWORD *)v23 + 2) = *(_DWORD *)(*(_QWORD *)(a2 + 56) + 12LL * v19 + 4);
        *((_DWORD *)v23 + 3) = *(_DWORD *)(a2 + 24);
        *((_QWORD *)v23 + 2) = v21;
        if ( *(_DWORD *)(*(_QWORD *)(a2 + 56) + 12LL * v19 + 4) )
        {
          v24 = *(_DWORD *)(a2 + 24);
          v25 = 0;
          v26 = i;
          v27 = v45;
          do
          {
            if ( v18 < 0 )
            {
              break;
            }
            v28 = 0;
            if ( v24 )
            {
              do
              {
                v37 = v7;
                if ( v18 < 0 )
                {
                  break;
                }
                *(_DWORD *)(v26 + 4) = v25 + 1;
                *(_DWORD *)(v26 + 8) = v28 + 1;
                v39 = v28 + 1;
                *(_BYTE *)(v26 + 1) = (*(_BYTE *)(v7 + v42) & (unsigned __int8)(1 << v27)) != 0;
                v29 = PropertyInitializeMixerControlRange(a1, v41, v26);
                v30 = v27--;
                v18 = v29;
                if ( !v30 )
                {
                  v27 = 7;
                }
                v28 = v39;
                v7 = (unsigned int)(v7 + 1);
                v31 = v30 == 0;
                v24 = *(_DWORD *)(a2 + 24);
                if ( !v31 )
                {
                  v7 = v37;
                }
                v26 += 32LL;
              }
              while ( v39 < v24 );
              v20 = v46;
              v22 = 3LL * v19;
              v45 = v27;
              i = v26;
            }
            ++v20;
            ++v25;
            v46 = v20;
          }
          while ( v25 < *(_DWORD *)(*(_QWORD *)(a2 + 56) + 4 * v22 + 4) );
          v6 = a5;
          v9 = v43;
          v17 = Pool2;
          v19 = v47;
          v21 = (char *)i;
        }
      }
      v32 = 0;
      v33 = 168LL * v19;
      *(_DWORD *)(v33 + v9 + 76) = 6;
      *(_DWORD *)(v33 + v9 + 80) = *(_DWORD *)(a2 + 16);
      *(_QWORD *)(v33 + v9 + 8) = &KSNODETYPE_SUM;
      if ( *(_DWORD *)(a2 + 32) )
      {
        v34 = v11 + 2;
        do
        {
          v35 = *v6 - v32;
          *(v34 - 1) = 0;
          *(v34 - 2) = (v35 - 1) | 0x80000000;
          ++v32;
          *v34 = *v6;
          v34[1] = v32;
          v34 += 4;
          ++*a6;
        }
        while ( v32 < *(_DWORD *)(a2 + 32) );
        v17 = Pool2;
      }
      ++*v6;
      if ( v18 < 0 || (v18 = KsAddItemToObjectBag(*(KSOBJECT_BAG *)(a1 + 8), v17, ExFreePool), v18 < 0) )
      {
        ExFreePool(v17);
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    return (unsigned int)-1073741438;
  }
  return (unsigned int)v18;
}
