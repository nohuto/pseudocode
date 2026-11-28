/*
 * XREFs of ?EndArraySchema@UtcJsonEtwReader@@AEAAXXZ @ 0x1800DD8F4
 * Callers:
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1802AD1B0 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall UtcJsonEtwReader::EndArraySchema(UtcJsonEtwReader *this)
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
  __int64 v12; // rbx
  _QWORD *v13; // r11
  __int64 **v14; // rax
  __int64 v15; // r8
  __int64 *v16; // rax
  __int64 v17; // r9
  __int64 v18; // rcx
  unsigned int *v19; // r8
  __int64 v20; // r10
  unsigned int *v21; // r8
  __int64 v22; // r9
  __int128 v24; // [rsp+0h] [rbp-18h]
  __int128 v25; // [rsp+0h] [rbp-18h]

  if ( !*((_DWORD *)this + 9) && !*((_DWORD *)this + 82) && *((_QWORD *)this + 39) )
  {
    v2 = *((_QWORD *)this + 39) - 1LL + *((_QWORD *)this + 38);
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
          goto LABEL_28;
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
LABEL_28:
          v25 = *(_OWORD *)(*(_QWORD *)(*((_QWORD *)this + 36) + 8 * (v2 & (*((_QWORD *)this + 37) - 1LL))) + 16LL);
          if ( (_QWORD *)v25 != v3 )
            __int2c();
          if ( !DWORD2(v25) )
            __int2c();
          *(_BYTE *)(*v3 + 4LL * DWORD2(v25) + 7) = -3;
        }
      }
    }
    v12 = *((_QWORD *)this + 39) - 1LL + *((_QWORD *)this + 38);
    v13 = (_QWORD *)*((_QWORD *)this + 5);
    v14 = *(__int64 ***)(*((_QWORD *)this + 36) + 8 * (v12 & (*((_QWORD *)this + 37) - 1LL)));
    v15 = *((unsigned int *)v14 + 2);
    if ( (_DWORD)v15 )
    {
      v16 = *v14;
      v17 = (unsigned int)v15;
      v18 = *v16;
      if ( *(_BYTE *)(*v16 + 4 * v15 + 7) == 0xFF )
      {
        if ( !*((_DWORD *)v16 + 2) )
          goto LABEL_23;
        v19 = (unsigned int *)(v18
                             + 4LL
                             * ((unsigned int)v15 + ((2 * (*(_DWORD *)(v18 + 4 * v15 + 4) & 0xFFFFFFu) + 15) >> 2)));
        do
        {
          v20 = *v19;
          v19 = (unsigned int *)(v18 + 4 * v20);
        }
        while ( *((_BYTE *)v19 + 7) == 0xFD );
        v21 = (unsigned int *)(v18 + 4LL * *(unsigned int *)(v18 + 4 * v17 + 8));
        do
        {
          v22 = *v21;
          v21 = (unsigned int *)(v18 + 4 * v22);
        }
        while ( *((_BYTE *)v21 + 7) == 0xFD );
        if ( (_DWORD)v20 == (_DWORD)v22 )
        {
LABEL_23:
          v24 = *(_OWORD *)*(_QWORD *)(*((_QWORD *)this + 36) + 8 * (v12 & (*((_QWORD *)this + 37) - 1LL)));
          if ( (_QWORD *)v24 != v13 )
            __int2c();
          if ( !DWORD2(v24) )
            __int2c();
          *(_BYTE *)(*v13 + 4LL * DWORD2(v24) + 7) = -3;
        }
      }
    }
    if ( (*((_QWORD *)this + 39))-- == 1LL )
      *((_QWORD *)this + 38) = 0LL;
  }
}
