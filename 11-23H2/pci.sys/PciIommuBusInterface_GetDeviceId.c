/*
 * XREFs of PciIommuBusInterface_GetDeviceId
 * Callers:
 *     <none>
 * Callees:
 *     memset
 */

__int64 __fastcall PciIommuBusInterface_GetDeviceId(__int64 *a1, size_t a2, _DWORD *a3, unsigned __int64 *a4)
{
  __int64 v6; // rbx
  unsigned int v7; // ebp
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r10
  __int64 v11; // rdx
  __int64 v12; // rax
  unsigned int v13; // r11d
  _WORD *v14; // r12
  int v15; // r9d
  unsigned __int8 v16; // r15
  __int64 v17; // r8
  __int16 v18; // di
  __int64 v19; // r14
  unsigned __int64 v20; // r13
  unsigned int v22; // edx
  unsigned __int8 v23; // r10
  __int16 v24; // dx
  __int16 v25; // cx
  __int16 v26; // ax
  __int16 v27; // dx
  unsigned int v28; // eax
  int v29; // ecx
  __int64 v30; // rax
  __int64 v31; // rax
  unsigned __int8 SecurePciDeviceAlternateFunctionNumberForVtl0Dma; // al
  __int64 v33; // r9
  unsigned int v34; // [rsp+20h] [rbp-68h]
  unsigned int v35; // [rsp+24h] [rbp-64h]
  int v36; // [rsp+28h] [rbp-60h]
  unsigned __int8 v37; // [rsp+2Ch] [rbp-5Ch]
  __int64 v38; // [rsp+30h] [rbp-58h]
  __int16 v39; // [rsp+3Ch] [rbp-4Ch]

  if ( KeGetCurrentIrql() )
  {
    return 3221225488LL;
  }
  v6 = *a1;
  v7 = 0;
  LOWORD(v35) = 0;
  v8 = *(_QWORD *)(v6 + 200);
  if ( v8 )
  {
    if ( !_bittest16((const signed __int16 *)(v8 + 42), 9u) )
    {
      goto LABEL_4;
    }
    v28 = *(_DWORD *)(v8 + 48);
    goto LABEL_31;
  }
  v9 = *(_QWORD *)(v6 + 192);
  if ( v9 )
  {
    LOWORD(v35) = 0;
    if ( _bittest16((const signed __int16 *)(v9 + 16), 9u) )
    {
      v28 = *(_DWORD *)(v9 + 20);
LABEL_31:
      v35 = v28 >> 3;
    }
  }
LABEL_4:
  v10 = *(_QWORD *)(v6 + 144);
  v11 = v10;
  v12 = *(_QWORD *)(v10 + 144);
  if ( v12 )
  {
    if ( (*(_DWORD *)(v12 + 920) & 0x8000) == 0 )
    {
      do
      {
        v11 = *(_QWORD *)(v11 + 104);
      }
      while ( (*(_DWORD *)(*(_QWORD *)(v11 + 144) + 920LL) & 0x8000) == 0 );
    }
    v13 = *(_DWORD *)(v6 + 28);
    v14 = (_WORD *)(v6 + 28);
    v29 = *(_DWORD *)(v11 + 288);
    v39 = v13 >> 8;
    LOBYTE(v34) = v13;
    if ( v29 == 3 )
    {
      goto LABEL_6;
    }
    if ( !v29 )
    {
      v30 = *(_QWORD *)(v11 + 104);
      v15 = 2;
      v36 = 2;
      if ( *(_QWORD *)(v30 + 144) )
      {
        LOBYTE(v13) = *(_BYTE *)(v11 + 292);
        v16 = 0;
        v18 = 0;
      }
      else
      {
        LOBYTE(v13) = *(_BYTE *)(v30 + 292);
        v31 = *(_QWORD *)(v11 + 144);
        v16 = *(_BYTE *)(v31 + 8) & 0x1F;
        v18 = (*(_DWORD *)(v31 + 8) >> 5) & 7;
      }
      v17 = *(_QWORD *)(v6 + 144);
      LOBYTE(v34) = v13;
      v38 = v17;
      if ( (*(_DWORD *)(*(_QWORD *)(v10 + 144) + 920LL) & 0x8000) == 0 )
      {
        do
        {
          v17 = *(_QWORD *)(v17 + 104);
        }
        while ( (*(_DWORD *)(*(_QWORD *)(v17 + 144) + 920LL) & 0x8000) == 0 );
        v38 = v17;
      }
      LODWORD(v19) = 0;
      v10 = v17;
      goto LABEL_7;
    }
    return 3221225488LL;
  }
  v14 = (_WORD *)(v6 + 28);
  v34 = *(_DWORD *)(v6 + 28);
  LOBYTE(v13) = v34;
  v39 = v34 >> 8;
LABEL_6:
  v15 = 1;
  v16 = *(_BYTE *)(v6 + 32) & 0x1F;
  v17 = 0LL;
  v18 = (*(_DWORD *)(v6 + 32) >> 5) & 7;
  v36 = 1;
  v38 = 0LL;
  LODWORD(v19) = 1;
LABEL_7:
  while ( *(_QWORD *)(v10 + 144) )
  {
    v10 = *(_QWORD *)(v10 + 104);
    LODWORD(v19) = v19 + 1;
  }
  v20 = (unsigned int)(2 * v19) + 24LL;
  if ( a2 >= v20 )
  {
    v22 = *(_DWORD *)(v6 + 32);
    v23 = (v22 >> 5) & 7;
    v37 = v23;
    if ( _bittest64((const signed __int64 *)(v6 + 1408), 0x25u) )
    {
      SecurePciDeviceAlternateFunctionNumberForVtl0Dma = VslGetSecurePciDeviceAlternateFunctionNumberForVtl0Dma(
                                                           *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v6 + 136) + 8LL)
                                                                               + 8LL),
                                                           *(unsigned __int8 *)v14,
                                                           v22 & 0x1F,
                                                           v23);
      v17 = v38;
      v23 = SecurePciDeviceAlternateFunctionNumberForVtl0Dma;
      v15 = v36;
      LOBYTE(v13) = v34;
      v37 = SecurePciDeviceAlternateFunctionNumberForVtl0Dma;
      if ( SecurePciDeviceAlternateFunctionNumberForVtl0Dma == 0xFF )
      {
        v23 = (*(_DWORD *)(v6 + 32) >> 5) & 7;
        v37 = v23;
      }
    }
    if ( a2 && a3 )
    {
      memset(a3, 0, a2);
      v17 = v38;
      v15 = v36;
      v23 = v37;
      LOBYTE(v13) = v34;
    }
    *((_WORD *)a3 + 4) = v39;
    *a3 = 1;
    if ( v15 == 1 )
    {
      if ( !*(_QWORD *)(*(_QWORD *)(v6 + 144) + 144LL) && *(_BYTE *)(v6 + 48) == 1 && !*(_BYTE *)(v6 + 60) )
      {
        *((_WORD *)a3 + 2) |= 1u;
      }
      v24 = *(_WORD *)(v6 + 32);
      v25 = v23;
      v26 = 32 * *v14;
      *((_WORD *)a3 + 5) ^= (*((_WORD *)a3 + 5) ^ v35) & 3;
      v27 = v23 | (unsigned __int16)(8 * (v26 | v24 & 0x1F));
    }
    else
    {
      *((_WORD *)a3 + 2) |= 1u;
      v25 = v23;
      v27 = v18 | (8 * (v16 | (unsigned __int16)(32 * (unsigned __int8)v13)));
    }
    *((_WORD *)a3 + 6) = v27;
    *((_QWORD *)a3 + 2) = a3 + 6;
    *((_WORD *)a3 + 7) = v19;
    if ( v15 == 1 )
    {
      v19 = (unsigned int)(v19 - 1);
      *((_WORD *)a3 + v19 + 12) = *(_WORD *)(v6 + 32) & 0x1F | (v25 << 8);
      v17 = *(_QWORD *)(v6 + 144);
    }
    if ( (_DWORD)v19 )
    {
      v33 = 2LL * (unsigned int)v19;
      do
      {
        v33 -= 2LL;
        *(_WORD *)(v33 + *((_QWORD *)a3 + 2)) = *(_DWORD *)(*(_QWORD *)(v17 + 144) + 8LL) & 0x1F | (((*(_DWORD *)(*(_QWORD *)(v17 + 144) + 8LL) >> 5) & 7) << 8);
        v17 = *(_QWORD *)(v17 + 104);
        LODWORD(v19) = v19 - 1;
      }
      while ( (_DWORD)v19 );
    }
    *((_BYTE *)a3 + 11) = *(_BYTE *)(v17 + 292);
  }
  else
  {
    v7 = -1073741789;
  }
  if ( a4 )
  {
    *a4 = v20;
  }
  return v7;
}
