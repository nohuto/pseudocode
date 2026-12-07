/*
 * XREFs of HalpAcpiPrmCacheInit
 * Callers:
 *     HalpAcpiInitSystem
 * Callees:
 *     ExAllocatePool2
 */

__int64 HalpAcpiPrmCacheInit()
{
  __int64 v0; // rbp
  _OWORD **v1; // rax
  _OWORD *v2; // rdi
  _OWORD **v3; // rax
  _OWORD *v4; // rdi
  _QWORD *Pool2; // rax
  _QWORD *v7; // rbx
  char *v8; // r14
  _OWORD *i; // rsi
  _OWORD *v10; // rax
  char **v11; // rcx
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  _QWORD *v14; // rbx
  char *v15; // r14
  _OWORD *j; // rsi
  _OWORD *v17; // rax
  char **v18; // rcx
  _QWORD *v19; // rax

  v0 = HalpAcpiLoaderBlock;
  if ( !HalpAcpiPrmInitialized )
  {
    qword_140CF8708 = (__int64)&HalpAcpiPrmUpdateList;
    HalpAcpiPrmUpdateList = (__int64)&HalpAcpiPrmUpdateList;
    v1 = (_OWORD **)(*(_QWORD *)(HalpAcpiLoaderBlock + 240) + 2600LL);
    v2 = *v1;
    while ( v2 != (_OWORD *)v1 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x60uLL, 'AlaH');
      v7 = Pool2;
      if ( !Pool2 )
      {
        return 3221225495LL;
      }
      v8 = (char *)(Pool2 + 10);
      *(_OWORD *)Pool2 = *v2;
      *((_OWORD *)Pool2 + 1) = v2[1];
      *((_OWORD *)Pool2 + 2) = v2[2];
      *((_OWORD *)Pool2 + 3) = v2[3];
      *((_OWORD *)Pool2 + 4) = v2[4];
      *((_OWORD *)Pool2 + 5) = v2[5];
      Pool2[11] = Pool2 + 10;
      Pool2[10] = Pool2 + 10;
      for ( i = (_OWORD *)*((_QWORD *)v2 + 10); i != v2 + 5; i = *(_OWORD **)i )
      {
        v10 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'AlaH');
        if ( !v10 )
        {
          return 3221225495LL;
        }
        *v10 = *i;
        v10[1] = i[1];
        v10[2] = i[2];
        v10[3] = i[3];
        v10[4] = i[4];
        v11 = (char **)*((_QWORD *)v8 + 1);
        if ( *v11 != v8 )
        {
          goto LABEL_24;
        }
        *(_QWORD *)v10 = v8;
        *((_QWORD *)v10 + 1) = v11;
        *v11 = (char *)v10;
        *((_QWORD *)v8 + 1) = v10;
      }
      v12 = (_QWORD *)qword_140CF8708;
      if ( *(__int64 **)qword_140CF8708 != &HalpAcpiPrmUpdateList )
      {
LABEL_24:
        __fastfail(3u);
      }
      v7[1] = qword_140CF8708;
      *v7 = &HalpAcpiPrmUpdateList;
      *v12 = v7;
      qword_140CF8708 = (__int64)v7;
      v2 = *(_OWORD **)v2;
      v1 = (_OWORD **)(*(_QWORD *)(v0 + 240) + 2600LL);
    }
    qword_140CF8728 = (__int64)&HalpAcpiPrmFirmwareList;
    HalpAcpiPrmFirmwareList = (__int64)&HalpAcpiPrmFirmwareList;
    v3 = (_OWORD **)(*(_QWORD *)(v0 + 240) + 2616LL);
    v4 = *v3;
    while ( v4 != (_OWORD *)v3 )
    {
      v13 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x60uLL, 'AlaH');
      v14 = v13;
      if ( !v13 )
      {
        return 3221225495LL;
      }
      v15 = (char *)(v13 + 10);
      *(_OWORD *)v13 = *v4;
      *((_OWORD *)v13 + 1) = v4[1];
      *((_OWORD *)v13 + 2) = v4[2];
      *((_OWORD *)v13 + 3) = v4[3];
      *((_OWORD *)v13 + 4) = v4[4];
      *((_OWORD *)v13 + 5) = v4[5];
      v13[11] = v13 + 10;
      v13[10] = v13 + 10;
      for ( j = (_OWORD *)*((_QWORD *)v4 + 10); j != v4 + 5; j = *(_OWORD **)j )
      {
        v17 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'AlaH');
        if ( !v17 )
        {
          return 3221225495LL;
        }
        *v17 = *j;
        v17[1] = j[1];
        v17[2] = j[2];
        v17[3] = j[3];
        v17[4] = j[4];
        v18 = (char **)*((_QWORD *)v15 + 1);
        if ( *v18 != v15 )
        {
          goto LABEL_24;
        }
        *(_QWORD *)v17 = v15;
        *((_QWORD *)v17 + 1) = v18;
        *v18 = (char *)v17;
        *((_QWORD *)v15 + 1) = v17;
      }
      v19 = (_QWORD *)qword_140CF8728;
      if ( *(__int64 **)qword_140CF8728 != &HalpAcpiPrmFirmwareList )
      {
        goto LABEL_24;
      }
      v14[1] = qword_140CF8728;
      *v14 = &HalpAcpiPrmFirmwareList;
      *v19 = v14;
      qword_140CF8728 = (__int64)v14;
      v4 = *(_OWORD **)v4;
      v3 = (_OWORD **)(*(_QWORD *)(v0 + 240) + 2616LL);
    }
    HalpAcpiPrmInitialized = 1;
  }
  return 0LL;
}
