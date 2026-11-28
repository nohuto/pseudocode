/*
 * XREFs of ?EndStructSchema@UtcJsonEtwReader@@AEAAXXZ @ 0x1800D971C
 * Callers:
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1802ADEE0 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall UtcJsonEtwReader::EndStructSchema(UtcJsonEtwReader *this)
{
  __int64 v2; // rdi
  _QWORD *v3; // rbx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 *v6; // rax
  __int64 v7; // rcx
  unsigned int *v8; // r8
  __int64 v9; // r11
  unsigned int *v10; // r8
  __int64 v11; // r9
  __int64 v12; // rax
  __int64 v13; // r11
  _QWORD *v15; // rbx
  unsigned int *v16; // r10
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rcx
  unsigned int *v20; // r8
  __int64 v21; // r10
  unsigned int *v22; // r8
  __int64 v23; // r9
  __int128 v24; // [rsp+0h] [rbp-18h]
  __int128 v25; // [rsp+0h] [rbp-18h]

  if ( !*((_DWORD *)this + 9) && !*((_DWORD *)this + 82) && *((_QWORD *)this + 39) )
  {
    v2 = *((_QWORD *)this + 38) - 1LL + *((_QWORD *)this + 39);
    v3 = (_QWORD *)*((_QWORD *)this + 5);
    v4 = *(_QWORD *)(*((_QWORD *)this + 36) + 8 * (v2 & (*((_QWORD *)this + 37) - 1LL)));
    v5 = *(unsigned int *)(v4 + 24);
    if ( (_DWORD)v5 )
    {
      v6 = *(__int64 **)(v4 + 16);
      v7 = *v6;
      if ( *(_BYTE *)(*v6 + 4 * v5 + 7) == 0xFF )
      {
        if ( !*((_DWORD *)v6 + 2) )
          goto LABEL_29;
        v8 = (unsigned int *)(v7
                            + 4LL * ((unsigned int)v5 + ((2 * (*(_DWORD *)(v7 + 4 * v5 + 4) & 0xFFFFFFu) + 15) >> 2)));
        do
        {
          v9 = *v8;
          v8 = (unsigned int *)(v7 + 4 * v9);
        }
        while ( *((_BYTE *)v8 + 7) == 0xFD );
        v10 = (unsigned int *)(v7 + 4LL * *(unsigned int *)(v7 + 4 * v5 + 8));
        do
        {
          v11 = *v10;
          v10 = (unsigned int *)(v7 + 4 * v11);
        }
        while ( *((_BYTE *)v10 + 7) == 0xFD );
        if ( (_DWORD)v9 == (_DWORD)v11 )
        {
LABEL_29:
          v25 = *(_OWORD *)(*(_QWORD *)(*((_QWORD *)this + 36) + 8 * (v2 & (*((_QWORD *)this + 37) - 1LL))) + 16LL);
          if ( (_QWORD *)v25 != v3 )
            __int2c();
          if ( !DWORD2(v25) )
            __int2c();
          *(_BYTE *)(*v3 + 4LL * DWORD2(v25) + 7) = -3;
        }
      }
    }
    v12 = *((_QWORD *)this + 36);
    v13 = *((_QWORD *)this + 38) - 1LL + *((_QWORD *)this + 39);
    if ( *(_BYTE *)(*(_QWORD *)(v12 + 8 * (v13 & (*((_QWORD *)this + 37) - 1LL))) + 33LL) )
    {
      v15 = (_QWORD *)*((_QWORD *)this + 5);
      v16 = *(unsigned int **)(v12 + 8 * (v13 & (*((_QWORD *)this + 37) - 1LL)));
      v17 = v16[2];
      if ( (_DWORD)v17 )
      {
        v18 = (unsigned int)v17;
        v19 = **(_QWORD **)v16;
        if ( *(_BYTE *)(v19 + 4 * v17 + 7) == 0xFF )
        {
          if ( !*(_DWORD *)(*(_QWORD *)v16 + 8LL) )
            goto LABEL_24;
          v20 = (unsigned int *)(v19
                               + 4LL
                               * ((unsigned int)v17 + ((2 * (*(_DWORD *)(v19 + 4 * v17 + 4) & 0xFFFFFFu) + 15) >> 2)));
          do
          {
            v21 = *v20;
            v20 = (unsigned int *)(v19 + 4 * v21);
          }
          while ( *((_BYTE *)v20 + 7) == 0xFD );
          v22 = (unsigned int *)(v19 + 4LL * *(unsigned int *)(v19 + 4 * v18 + 8));
          do
          {
            v23 = *v22;
            v22 = (unsigned int *)(v19 + 4 * v23);
          }
          while ( *((_BYTE *)v22 + 7) == 0xFD );
          if ( (_DWORD)v21 == (_DWORD)v23 )
          {
LABEL_24:
            v24 = *(_OWORD *)*(_QWORD *)(*((_QWORD *)this + 36) + 8 * (v13 & (*((_QWORD *)this + 37) - 1LL)));
            if ( (_QWORD *)v24 != v15 )
              __int2c();
            if ( !DWORD2(v24) )
              __int2c();
            *(_BYTE *)(*v15 + 4LL * DWORD2(v24) + 7) = -3;
          }
        }
      }
    }
    if ( (*((_QWORD *)this + 39))-- == 1LL )
      *((_QWORD *)this + 38) = 0LL;
  }
}
