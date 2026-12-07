/*
 * XREFs of ?reserve@?$KArray@V?$KRef@UNDIS_BIND_FILTER_DRIVER@@@@$00@Rtl@@QEAA_N_K@Z
 * Callers:
 *     ?grow@?$KArray@V?$KRef@UNDIS_BIND_FILTER_DRIVER@@@@$00@Rtl@@AEAA_N_K@Z
 * Callees:
 *     ??_G?$KRef@UNDIS_BIND_FILTER_DRIVER@@@@QEAAPEAXI@Z
 */

char __fastcall Rtl::KArray<KRef<NDIS_BIND_FILTER_DRIVER>,1>::reserve(unsigned int *a1, unsigned __int64 a2)
{
  unsigned int v2; // esi
  unsigned int v4; // ebx
  _QWORD *PoolWithTag; // r14
  unsigned int v6; // ecx
  unsigned int i; // r8d
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rax

  v2 = a2;
  if ( *a1 >= a2 )
  {
    return 1;
  }
  if ( a2 < 0xFFFFFFFF )
  {
    v4 = 0;
    if ( is_mul_ok(8uLL, a2) )
    {
      PoolWithTag = ExAllocatePoolWithTag(PagedPool, 8 * a2, 'rrAK');
      if ( PoolWithTag )
      {
        v6 = a1[1];
        for ( i = 0; i < v6; v6 = a1[1] )
        {
          v8 = *((_QWORD *)a1 + 1);
          v9 = i++;
          v10 = *(_QWORD *)(v8 + 8 * v9);
          *(_QWORD *)(v8 + 8 * v9) = 0LL;
          PoolWithTag[v9] = v10;
        }
        if ( *((_QWORD *)a1 + 1) )
        {
          if ( v6 )
          {
            do
            {
              KRef<NDIS_BIND_FILTER_DRIVER>::`scalar deleting destructor'((__int64 *)(*((_QWORD *)a1 + 1) + 8LL * v4++));
            }
            while ( v4 < a1[1] );
          }
          ExFreePoolWithTag(*((PVOID *)a1 + 1), 'rrAK');
        }
        *a1 = v2;
        *((_QWORD *)a1 + 1) = PoolWithTag;
        return 1;
      }
    }
  }
  return 0;
}
