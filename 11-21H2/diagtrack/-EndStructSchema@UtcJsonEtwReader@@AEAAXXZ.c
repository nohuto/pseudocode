/*
 * XREFs of ?EndStructSchema@UtcJsonEtwReader@@AEAAXXZ @ 0x180124BEC
 * Callers:
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1802730D0 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall UtcJsonEtwReader::EndStructSchema(UtcJsonEtwReader *this)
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
  __int64 **v17; // rax
  __int64 v18; // rdx
  __int64 *v19; // rax
  __int64 v20; // r9
  __int64 v21; // rcx
  unsigned int *v22; // rdx
  __int64 v23; // r10
  unsigned int *v24; // rdx
  __int64 v25; // r9
  _QWORD *v26; // r9
  unsigned int *v27; // rax
  _QWORD *v28; // r9
  __int128 v29; // [rsp+0h] [rbp-18h]
  __int128 v30; // [rsp+0h] [rbp-18h]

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
          goto LABEL_31;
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
LABEL_31:
          v28 = (_QWORD *)*((_QWORD *)this + 5);
          v30 = *(_OWORD *)(*(_QWORD *)(*((_QWORD *)v3 + 1) + 8 * ((v4 + v2 - 1) & (*((_QWORD *)v3 + 2) - 1LL))) + 16LL);
          if ( (_QWORD *)v30 != v28 )
            __int2c();
          if ( !DWORD2(v30) )
            __int2c();
          *(_BYTE *)(*v28 + 4LL * DWORD2(v30) + 7) = -3;
        }
      }
    }
    v14 = *((_QWORD *)this + 35);
    v15 = *((_QWORD *)this + 34);
    if ( *(_BYTE *)(*(_QWORD *)(*((_QWORD *)v3 + 1) + 8 * ((v15 + v14 - 1) & (*((_QWORD *)v3 + 2) - 1LL))) + 33LL) )
    {
      v17 = *(__int64 ***)(*((_QWORD *)v3 + 1) + 8 * ((v15 + v14 - 1) & (*((_QWORD *)v3 + 2) - 1LL)));
      v18 = *((unsigned int *)v17 + 2);
      if ( (_DWORD)v18 )
      {
        v19 = *v17;
        v20 = (unsigned int)v18;
        v21 = *v19;
        if ( *(_BYTE *)(*v19 + 4 * v18 + 7) == 0xFF )
        {
          if ( !*((_DWORD *)v19 + 2) )
            goto LABEL_24;
          v22 = (unsigned int *)(v21
                               + 4LL
                               * ((unsigned int)v18 + ((2 * (*(_DWORD *)(v21 + 4 * v18 + 4) & 0xFFFFFFu) + 15) >> 2)));
          do
          {
            v23 = *v22;
            v22 = (unsigned int *)(v21 + 4 * v23);
          }
          while ( *((_BYTE *)v22 + 7) == 0xFD );
          v24 = (unsigned int *)(v21 + 4LL * *(unsigned int *)(v21 + 4 * v20 + 8));
          do
          {
            v25 = *v24;
            v24 = (unsigned int *)(v21 + 4 * v25);
          }
          while ( *((_BYTE *)v24 + 7) == 0xFD );
          if ( (_DWORD)v23 == (_DWORD)v25 )
          {
LABEL_24:
            v26 = (_QWORD *)*((_QWORD *)this + 5);
            v29 = *(_OWORD *)*(_QWORD *)(*((_QWORD *)v3 + 1) + 8 * ((v15 + v14 - 1) & (*((_QWORD *)v3 + 2) - 1LL)));
            if ( (_QWORD *)v29 != v26 )
              __int2c();
            if ( !DWORD2(v29) )
              __int2c();
            *(_BYTE *)(*v26 + 4LL * DWORD2(v29) + 7) = -3;
            v27 = (unsigned int *)(*v26 + 4LL * DWORD2(v29));
            do
              v27 = (unsigned int *)(*v26 + 4LL * *v27);
            while ( *((_BYTE *)v27 + 7) == 0xFD );
          }
        }
      }
    }
    if ( (*((_QWORD *)this + 35))-- == 1LL )
      *((_QWORD *)this + 34) = 0LL;
  }
}
