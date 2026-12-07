/*
 * XREFs of KsepDbGetDriverShimsInternal
 * Callers:
 *     KsepDbGetDriverShims
 * Callees:
 *     KsepDbFreeDriverShims
 *     KsepDbGetSdbString
 *     KsepPoolAllocatePaged
 *     SdbFindFirstTag
 *     SdbFindNextTag
 *     SdbGetDatabaseMatchEx
 *     SdbReadDWORDTag
 *     SdbReadGUIDTag
 *     SdbTagRefToTagID
 */

__int64 __fastcall KsepDbGetDriverShimsInternal(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        wchar_t *a4,
        unsigned int a5,
        _QWORD *a6,
        unsigned int *a7)
{
  _QWORD *Paged; // rsi
  unsigned int *v8; // r13
  const wchar_t *v10; // r8
  wchar_t *v11; // rax
  unsigned int DatabaseMatch; // eax
  int SdbString; // ebx
  _RTL_RUN_ONCE *v15; // rdi
  unsigned int FirstTag; // eax
  __int64 v17; // rbx
  unsigned int NextTag; // eax
  __int64 i; // r15
  unsigned int v20; // eax
  unsigned int v21; // eax
  __int64 v22; // r14
  unsigned int v23; // eax
  unsigned int v24; // eax
  unsigned int v25; // eax
  unsigned int v26; // ebp
  __int128 v27; // [rsp+40h] [rbp-58h] BYREF
  __int128 v28; // [rsp+50h] [rbp-48h] BYREF
  unsigned int v29; // [rsp+B0h] [rbp+18h] BYREF

  Paged = 0LL;
  v8 = a7;
  v10 = *(const wchar_t **)(a3 + 8);
  *(_QWORD *)&v27 = 0LL;
  *a6 = 0LL;
  v11 = (wchar_t *)a5;
  v29 = 0;
  *v8 = 0;
  DatabaseMatch = SdbGetDatabaseMatchEx(a1, 0, v10, (__int64)a4, a4, v11, a2);
  if ( !DatabaseMatch
    || !(unsigned int)SdbTagRefToTagID(a1, DatabaseMatch, (wchar_t ****)&v27, (int *)&v29)
    || (v15 = (_RTL_RUN_ONCE *)v27, (FirstTag = SdbFindFirstTag(v27, v29, 28710)) == 0) )
  {
    SdbString = -1073741275;
LABEL_3:
    KsepDbFreeDriverShims(Paged, *v8);
    return (unsigned int)SdbString;
  }
  LODWORD(v17) = 0;
  do
  {
    FirstTag = SdbFindNextTag((__int64)v15, v29, FirstTag);
    v17 = (unsigned int)(v17 + 1);
  }
  while ( FirstTag );
  *v8 = v17;
  Paged = KsepPoolAllocatePaged(80 * v17);
  if ( !Paged )
  {
    SdbString = -1073741801;
    goto LABEL_3;
  }
  NextTag = SdbFindFirstTag((__int64)v15, v29, 28710);
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v26 = NextTag;
    if ( !NextTag )
    {
      break;
    }
    if ( (unsigned int)i < *v8 )
    {
      v20 = SdbFindFirstTag((__int64)v15, NextTag, 36880);
      if ( v20 )
      {
        v27 = 0LL;
        *(_OWORD *)&Paged[10 * i] = *SdbReadGUIDTag(&v28, (__int64)v15, v20, &v27);
      }
      v21 = SdbFindFirstTag((__int64)v15, v26, 24577);
      v22 = 10 * i;
      if ( v21 )
      {
        SdbString = KsepDbGetSdbString(v15, v21, (__int64)&Paged[v22 + 2]);
        if ( SdbString < 0 )
        {
          goto LABEL_3;
        }
      }
      v23 = SdbFindFirstTag((__int64)v15, v26, 24579);
      if ( v23 )
      {
        SdbString = KsepDbGetSdbString(v15, v23, (__int64)&Paged[v22 + 4]);
        if ( SdbString < 0 )
        {
          goto LABEL_3;
        }
      }
      v24 = SdbFindFirstTag((__int64)v15, v26, 16407);
      if ( v24 )
      {
        LODWORD(Paged[v22 + 8]) = SdbReadDWORDTag((__int64)v15, v24, 0);
      }
      v25 = SdbFindFirstTag((__int64)v15, v26, 24584);
      if ( v25 )
      {
        SdbString = KsepDbGetSdbString(v15, v25, (__int64)&Paged[v22 + 6]);
        if ( SdbString < 0 )
        {
          goto LABEL_3;
        }
      }
      HIDWORD(Paged[v22 + 8]) = 1;
    }
    NextTag = SdbFindNextTag((__int64)v15, v29, v26);
  }
  SdbString = 0;
  *a6 = Paged;
  return (unsigned int)SdbString;
}
