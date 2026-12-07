/*
 * XREFs of PiQueryPowerDependencyRelations
 * Callers:
 *     PiQueryPowerRelations
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     PiEnumerateProviderListEntry
 *     PiGetProviderList
 *     PnpAcquireDependencyRelationsLock
 *     PpDevNodeUnlockTree
 */

__int64 __fastcall PiQueryPowerDependencyRelations(__int64 a1)
{
  unsigned int v2; // edi
  __int64 v3; // r13
  __int64 *ProviderList; // r14
  _QWORD *v5; // rsi
  _QWORD *v6; // r15
  __int64 *v7; // rbx
  _QWORD *v9; // r11
  __int64 v10; // rbp
  _QWORD *v11; // rax
  _QWORD *Pool2; // rax
  _QWORD *v13; // rcx
  _QWORD *v14; // rax
  __int64 v15; // rbp
  _QWORD *v16; // rcx
  _QWORD *v17; // rax
  __int64 *i; // rbx
  __int64 v19; // rax
  __int64 v20; // rcx
  _QWORD *v21; // rax
  __int64 v22; // rdx
  _QWORD *v23; // rcx
  __int64 v24; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0;
  v24 = 0LL;
  PnpAcquireDependencyRelationsLock(0);
  v3 = a1 + 160;
  ProviderList = PiGetProviderList(*(_QWORD *)(a1 + 32));
  v5 = (_QWORD *)(a1 + 192);
  v6 = *(_QWORD **)(a1 + 192);
LABEL_2:
  while ( v6 != v5 )
  {
    v9 = v6;
    v6 = (_QWORD *)*v6;
    if ( *((_BYTE *)v9 + 48) )
    {
      for ( i = (__int64 *)*ProviderList; i != ProviderList; i = (__int64 *)*i )
      {
        PiEnumerateProviderListEntry((__int64)i, (__int64)&v24, 0LL);
        if ( v24 )
        {
          v19 = *(_QWORD *)(*(_QWORD *)(v24 + 312) + 40LL);
          if ( v19 )
          {
            if ( v9[5] == v19 + 160 )
            {
              if ( i != ProviderList )
              {
                goto LABEL_2;
              }
              break;
            }
          }
        }
      }
      v20 = *v9;
      if ( *(_QWORD **)(*v9 + 8LL) != v9
        || (v21 = (_QWORD *)v9[1], (_QWORD *)*v21 != v9)
        || (*v21 = v20, *(_QWORD *)(v20 + 8) = v21, v22 = v9[3], *(_QWORD **)(v22 + 8) != v9 + 3)
        || (v23 = (_QWORD *)v9[4], (_QWORD *)*v23 != v9 + 3) )
      {
LABEL_19:
        __fastfail(3u);
      }
      *v23 = v22;
      *(_QWORD *)(v22 + 8) = v23;
      ExFreePoolWithTag(v9, 'rwPD');
    }
  }
  v7 = (__int64 *)*ProviderList;
  while ( v7 != ProviderList )
  {
    PiEnumerateProviderListEntry((__int64)v7, (__int64)&v24, 0LL);
    v7 = (__int64 *)*v7;
    if ( v24 )
    {
      v10 = *(_QWORD *)(*(_QWORD *)(v24 + 312) + 40LL);
      if ( v10 )
      {
        if ( *(_QWORD *)(v10 + 16) )
        {
          v11 = (_QWORD *)*v5;
          if ( (_QWORD *)*v5 == v5 )
          {
LABEL_12:
            Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'rwPD');
            v13 = Pool2;
            if ( !Pool2 )
            {
              v2 = -1073741670;
              break;
            }
            *((_BYTE *)Pool2 + 48) = 1;
            Pool2[2] = v3;
            Pool2[5] = v10 + 160;
            v14 = (_QWORD *)v5[1];
            if ( (_QWORD *)*v14 != v5 )
            {
              goto LABEL_19;
            }
            *v13 = v5;
            v15 = v10 + 176;
            v13[1] = v14;
            *v14 = v13;
            v5[1] = v13;
            v16 = v13 + 3;
            v17 = *(_QWORD **)(v15 + 8);
            if ( *v17 != v15 )
            {
              goto LABEL_19;
            }
            *v16 = v15;
            v16[1] = v17;
            *v17 = v16;
            *(_QWORD *)(v15 + 8) = v16;
          }
          else
          {
            while ( v11[5] != v10 + 160 )
            {
              v11 = (_QWORD *)*v11;
              if ( v11 == v5 )
              {
                goto LABEL_12;
              }
            }
          }
        }
      }
    }
  }
  ExReleaseResourceLite(&PiDependencyRelationsLock);
  PpDevNodeUnlockTree(0);
  return v2;
}
