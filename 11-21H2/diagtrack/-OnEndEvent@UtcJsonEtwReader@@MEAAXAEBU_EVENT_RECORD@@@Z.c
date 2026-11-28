/*
 * XREFs of ?OnEndEvent@UtcJsonEtwReader@@MEAAXAEBU_EVENT_RECORD@@@Z @ 0x180066280
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180049B60 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x180065660 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x18009CDBC (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 */

void __fastcall UtcJsonEtwReader::OnEndEvent(UtcJsonEtwReader *this, const struct _EVENT_RECORD *a2)
{
  _QWORD *v2; // r14
  __int64 v4; // rdi
  unsigned __int64 v5; // rsi
  __int64 v6; // r15
  unsigned int v7; // ebp
  unsigned __int64 v8; // r9
  const wchar_t *v9; // r10
  unsigned __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rax
  unsigned __int64 v13; // rdx
  __int64 v14; // r10
  __int64 v15; // r11
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 *v19; // rax
  __int64 v20; // r8
  __int64 v21; // rcx
  unsigned int *v22; // rdx
  __int64 v23; // r9
  unsigned int *v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r10
  __int64 v27; // r11
  __int64 v28; // rdx
  __int64 **v29; // rax
  __int64 v30; // rdx
  __int64 *v31; // rax
  __int64 v32; // r8
  __int64 v33; // rcx
  unsigned int *v34; // rdx
  __int64 v35; // r9
  unsigned int *v36; // rdx
  __int64 v37; // r8
  _QWORD *v39; // r8
  __int64 v40; // rax
  unsigned int *v41; // rax
  _QWORD *v42; // r8
  __int64 v43; // rax
  unsigned int *v44; // rax
  char **v45; // rcx
  __int64 v46[2]; // [rsp+40h] [rbp-48h] BYREF
  __int128 v47; // [rsp+50h] [rbp-38h] BYREF

  v2 = (_QWORD *)((char *)this + 376);
  if ( *((_QWORD *)this + 47) )
  {
    v4 = *((_QWORD *)this + 5);
    if ( *((_QWORD *)this + 27) != v4 )
      __int2c();
    JsonBuilder::EnsureRootExists(*((int ***)this + 5));
    v5 = *(_QWORD *)v4;
    if ( *(_BYTE *)(*(_QWORD *)v4 + 4LL * *((unsigned int *)this + 56) + 7) < 0xFEu )
      __int2c();
    v6 = *(unsigned int *)(v4 + 8);
    v7 = v6 + 9;
    if ( (int)v6 + 9 < (unsigned int)v6 )
      std::_Xlength_error("JsonBuilder - too much data");
    v8 = *(_QWORD *)v4;
    if ( *(_DWORD *)(v4 + 12) < v7 )
    {
      JsonInternal::PodVector<unsigned int>::GrowTo(v4, v7);
      v8 = *(_QWORD *)v4;
    }
    *(_DWORD *)(v4 + 8) = v7;
    v9 = L"privTags";
    *(_DWORD *)(v8 + 4 * v6 + 4) &= 0xFF000008;
    *(_DWORD *)(v8 + 4 * v6 + 4) |= 8u;
    *(_BYTE *)(v8 + 4 * v6 + 7) = -10;
    *(_DWORD *)(v8 + 4 * v6) = 0;
    v10 = *(_QWORD *)v4;
    if ( v5 != *(_QWORD *)v4 && v5 < (unsigned __int64)L"privTags" && (unsigned __int64)L"privTags" < v5 + 4 * v6 )
      v9 = (wchar_t *)((char *)L"privTags" + v10 - v5);
    *(_OWORD *)(v8 + 4 * v6 + 12) = *(_OWORD *)v9;
    *(_DWORD *)(v8 + 4 * v6 + 8) = 8;
    if ( v2 )
    {
      if ( v5 != v10 && v5 < (unsigned __int64)v2 && (unsigned __int64)v2 < v5 + 4 * v6 )
        v2 = (_QWORD *)((char *)v2 + v10 - v5);
      *(_QWORD *)(*(_QWORD *)v4 + 4LL * (unsigned int)(v6 + 7)) = *v2;
    }
    v11 = *((unsigned int *)this + 56);
    v12 = *(unsigned int *)(*(_QWORD *)v4 + 4 * v11 + 8);
    *(_DWORD *)(*(_QWORD *)v4 + 4 * v11 + 8) = v6;
    v13 = *(_QWORD *)v4;
    *(_DWORD *)(v13 + 4 * v6) = *(_DWORD *)(*(_QWORD *)v4 + 4 * v12);
    *(_DWORD *)(v13 + 4LL * (unsigned int)v12) = v6;
  }
  if ( *((_QWORD *)this + 35) )
  {
    v14 = *((_QWORD *)this + 35);
    v15 = *((_QWORD *)this + 34);
    v46[0] = (__int64)this + 248;
    v16 = *((_QWORD *)this + 33) - 1LL;
    v46[1] = v15 + v14;
    v17 = *(_QWORD *)(*((_QWORD *)this + 32) + 8 * ((v15 + v14 - 1) & v16));
    v18 = *(unsigned int *)(v17 + 24);
    if ( (_DWORD)v18 )
    {
      v19 = *(__int64 **)(v17 + 16);
      v20 = (unsigned int)v18;
      v21 = *v19;
      if ( *(_BYTE *)(*v19 + 4 * v18 + 7) == 0xFF )
      {
        if ( !*((_DWORD *)v19 + 2) )
          goto LABEL_44;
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
LABEL_44:
          v42 = (_QWORD *)*((_QWORD *)this + 5);
          v46[1] = v14 + v15;
          v46[0] = (__int64)this + 248;
          *(_OWORD *)v46 = *(_OWORD *)(*(_QWORD *)(*((_QWORD *)this + 32)
                                                 + 8 * ((v14 + v15 - 1) & (*((_QWORD *)this + 33) - 1LL)))
                                     + 16LL);
          if ( (_QWORD *)v46[0] != v42 )
            __int2c();
          v43 = LODWORD(v46[1]);
          if ( !LODWORD(v46[1]) )
            __int2c();
          *(_BYTE *)(*v42 + 4LL * LODWORD(v46[1]) + 7) = -3;
          v44 = (unsigned int *)(*v42 + 4 * v43);
          do
            v44 = (unsigned int *)(*v42 + 4LL * *v44);
          while ( *((_BYTE *)v44 + 7) == 0xFD );
        }
      }
    }
    v26 = *((_QWORD *)this + 35);
    v27 = *((_QWORD *)this + 34);
    v46[0] = (__int64)this + 248;
    v28 = *((_QWORD *)this + 33) - 1LL;
    v46[1] = v27 + v26;
    if ( *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 32) + 8 * ((v27 + v26 - 1) & v28)) + 33LL) )
    {
      v46[0] = (__int64)this + 248;
      v46[1] = v27 + v26;
      v29 = *(__int64 ***)(*((_QWORD *)this + 32) + 8 * ((v27 + v26 - 1) & (*((_QWORD *)this + 33) - 1LL)));
      v30 = *((unsigned int *)v29 + 2);
      if ( (_DWORD)v30 )
      {
        v31 = *v29;
        v32 = (unsigned int)v30;
        v33 = *v31;
        if ( *(_BYTE *)(*v31 + 4 * v30 + 7) == 0xFF )
        {
          if ( !*((_DWORD *)v31 + 2) )
            goto LABEL_37;
          v34 = (unsigned int *)(v33
                               + 4LL
                               * ((unsigned int)v30 + ((2 * (*(_DWORD *)(v33 + 4 * v30 + 4) & 0xFFFFFFu) + 15) >> 2)));
          do
          {
            v35 = *v34;
            v34 = (unsigned int *)(v33 + 4 * v35);
          }
          while ( *((_BYTE *)v34 + 7) == 0xFD );
          v36 = (unsigned int *)(v33 + 4LL * *(unsigned int *)(v33 + 4 * v32 + 8));
          do
          {
            v37 = *v36;
            v36 = (unsigned int *)(v33 + 4 * v37);
          }
          while ( *((_BYTE *)v36 + 7) == 0xFD );
          if ( (_DWORD)v35 == (_DWORD)v37 )
          {
LABEL_37:
            v39 = (_QWORD *)*((_QWORD *)this + 5);
            v46[1] = v26 + v27;
            v46[0] = (__int64)this + 248;
            *(_OWORD *)v46 = *(_OWORD *)*(_QWORD *)(*((_QWORD *)this + 32)
                                                  + 8 * ((v26 + v27 - 1) & (*((_QWORD *)this + 33) - 1LL)));
            if ( (_QWORD *)v46[0] != v39 )
              __int2c();
            v40 = LODWORD(v46[1]);
            if ( !LODWORD(v46[1]) )
              __int2c();
            *(_BYTE *)(*v39 + 4LL * LODWORD(v46[1]) + 7) = -3;
            v41 = (unsigned int *)(*v39 + 4 * v40);
            do
              v41 = (unsigned int *)(*v39 + 4LL * *v41);
            while ( *((_BYTE *)v41 + 7) == 0xFD );
          }
        }
      }
    }
    if ( (*((_QWORD *)this + 35))-- == 1LL )
      *((_QWORD *)this + 34) = 0LL;
  }
  if ( *((_QWORD *)this + 48) )
  {
    v46[0] = (__int64)L"targetProducts";
    v45 = (char **)*((_QWORD *)this + 5);
    v46[1] = 14LL;
    JsonBuilder::AddValue(v45, &v47, 0, (__int64)this + 136, (char **)v46, 0xF6u, 8u, (char *)this + 384);
  }
  *((_QWORD *)this + 52) = 0LL;
  *((_QWORD *)this + 46) = 0LL;
  *((_QWORD *)this + 44) = 0LL;
  *((_QWORD *)this + 45) = 0LL;
  *((_QWORD *)this + 51) = 0LL;
  *((_QWORD *)this + 49) = 0LL;
}
