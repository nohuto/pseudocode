/*
 * XREFs of ?EndArraySchema@UtcJsonEtwReader@@AEAAXXZ @ 0x180129624
 * Callers:
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180272D50 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall UtcJsonEtwReader::EndArraySchema(UtcJsonEtwReader *this)
{
  __int64 v2; // r11
  char *v3; // rdi
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 *v7; // rax
  __int64 v8; // r9
  __int64 v9; // rcx
  unsigned int *v10; // rdx
  __int64 v11; // r10
  unsigned int *v12; // rdx
  __int64 v13; // r9
  __int64 v14; // r11
  __int64 v15; // rbx
  __int64 **v16; // rax
  __int64 v17; // rdx
  __int64 *v18; // rax
  __int64 v19; // r9
  __int64 v20; // rcx
  unsigned int *v21; // rdx
  __int64 v22; // r10
  unsigned int *v23; // rdx
  __int64 v24; // r9
  _QWORD *v26; // r9
  unsigned int *v27; // rax
  _QWORD *v28; // r9
  unsigned int *v29; // rax
  __int128 v30; // [rsp+0h] [rbp-18h]
  __int128 v31; // [rsp+0h] [rbp-18h]

  if ( !*((_DWORD *)this + 9) && !*((_DWORD *)this + 74) && *((_QWORD *)this + 35) )
  {
    v2 = *((_QWORD *)this + 35);
    v3 = (char *)this + 248;
    v4 = *((_QWORD *)this + 34);
    v5 = *(_QWORD *)(*((_QWORD *)this + 32) + 8 * ((v4 + v2 - 1) & (*((_QWORD *)this + 33) - 1LL)));
    v6 = *(unsigned int *)(v5 + 24);
    if ( (_DWORD)v6 )
    {
      v7 = *(__int64 **)(v5 + 16);
      v8 = (unsigned int)v6;
      v9 = *v7;
      if ( *(_BYTE *)(*v7 + 4 * v6 + 7) == 0xFF )
      {
        if ( !*((_DWORD *)v7 + 2) )
          goto LABEL_30;
        v10 = (unsigned int *)(v9
                             + 4LL * ((unsigned int)v6 + ((2 * (*(_DWORD *)(v9 + 4 * v6 + 4) & 0xFFFFFFu) + 15) >> 2)));
        do
        {
          v11 = *v10;
          v10 = (unsigned int *)(v9 + 4 * v11);
        }
        while ( *((_BYTE *)v10 + 7) == 0xFD );
        v12 = (unsigned int *)(v9 + 4LL * *(unsigned int *)(v9 + 4 * v8 + 8));
        do
        {
          v13 = *v12;
          v12 = (unsigned int *)(v9 + 4 * v13);
        }
        while ( *((_BYTE *)v12 + 7) == 0xFD );
        if ( (_DWORD)v11 == (_DWORD)v13 )
        {
LABEL_30:
          v28 = (_QWORD *)*((_QWORD *)this + 5);
          v31 = *(_OWORD *)(*(_QWORD *)(*((_QWORD *)v3 + 1) + 8 * ((v2 + v4 - 1) & (*((_QWORD *)v3 + 2) - 1LL))) + 16LL);
          if ( (_QWORD *)v31 != v28 )
            __int2c();
          if ( !DWORD2(v31) )
            __int2c();
          *(_BYTE *)(*v28 + 4LL * DWORD2(v31) + 7) = -3;
          v29 = (unsigned int *)(*v28 + 4LL * DWORD2(v31));
          do
            v29 = (unsigned int *)(*v28 + 4LL * *v29);
          while ( *((_BYTE *)v29 + 7) == 0xFD );
        }
      }
    }
    v14 = *((_QWORD *)this + 35);
    v15 = *((_QWORD *)this + 34);
    v16 = *(__int64 ***)(*((_QWORD *)v3 + 1) + 8 * ((v15 + v14 - 1) & (*((_QWORD *)v3 + 2) - 1LL)));
    v17 = *((unsigned int *)v16 + 2);
    if ( (_DWORD)v17 )
    {
      v18 = *v16;
      v19 = (unsigned int)v17;
      v20 = *v18;
      if ( *(_BYTE *)(*v18 + 4 * v17 + 7) == 0xFF )
      {
        if ( !*((_DWORD *)v18 + 2) )
          goto LABEL_23;
        v21 = (unsigned int *)(v20
                             + 4LL
                             * ((unsigned int)v17 + ((2 * (*(_DWORD *)(v20 + 4 * v17 + 4) & 0xFFFFFFu) + 15) >> 2)));
        do
        {
          v22 = *v21;
          v21 = (unsigned int *)(v20 + 4 * v22);
        }
        while ( *((_BYTE *)v21 + 7) == 0xFD );
        v23 = (unsigned int *)(v20 + 4LL * *(unsigned int *)(v20 + 4 * v19 + 8));
        do
        {
          v24 = *v23;
          v23 = (unsigned int *)(v20 + 4 * v24);
        }
        while ( *((_BYTE *)v23 + 7) == 0xFD );
        if ( (_DWORD)v22 == (_DWORD)v24 )
        {
LABEL_23:
          v26 = (_QWORD *)*((_QWORD *)this + 5);
          v30 = *(_OWORD *)*(_QWORD *)(*((_QWORD *)v3 + 1) + 8 * ((v14 + v15 - 1) & (*((_QWORD *)v3 + 2) - 1LL)));
          if ( (_QWORD *)v30 != v26 )
            __int2c();
          if ( !DWORD2(v30) )
            __int2c();
          *(_BYTE *)(*v26 + 4LL * DWORD2(v30) + 7) = -3;
          v27 = (unsigned int *)(*v26 + 4LL * DWORD2(v30));
          do
            v27 = (unsigned int *)(*v26 + 4LL * *v27);
          while ( *((_BYTE *)v27 + 7) == 0xFD );
        }
      }
    }
    if ( (*((_QWORD *)this + 35))-- == 1LL )
      *((_QWORD *)this + 34) = 0LL;
  }
}
