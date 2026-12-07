/*
 * XREFs of NtfsQueryEaUserEaList
 * Callers:
 *     NtfsCommonQueryEa
 * Callees:
 *     memcmp
 *     memmove
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsQueryEaUserEaList(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned int *a6,
        char a7)
{
  int v7; // ebp
  unsigned int v8; // edi
  unsigned int v9; // r15d
  unsigned int *v11; // r12
  unsigned int i; // eax
  __int64 v13; // r8
  unsigned int v14; // esi
  unsigned int *v15; // rbx
  size_t v16; // rdi
  unsigned int v17; // esi
  __int64 v18; // rcx
  _DWORD *v19; // r14
  unsigned int v20; // edi
  unsigned int v21; // ebx
  const char *v22; // rsi
  unsigned int v23; // eax
  unsigned int v24; // edi
  unsigned int v25; // esi
  char v27; // al
  unsigned int v28; // [rsp+20h] [rbp-88h]
  _DWORD *v29; // [rsp+28h] [rbp-80h]
  STRING DestinationString; // [rsp+30h] [rbp-78h] BYREF
  STRING SourceString; // [rsp+40h] [rbp-68h] BYREF
  STRING String2; // [rsp+50h] [rbp-58h] BYREF
  unsigned int v33; // [rsp+B0h] [rbp+8h]

  v7 = 0;
  *(_OWORD *)a1 = 0LL;
  v29 = 0LL;
  v8 = 0;
  v33 = 0;
  v9 = 0;
  while ( 1 )
  {
    DestinationString = 0LL;
    v11 = (unsigned int *)((char *)a6 + v8);
    SourceString = 0LL;
    DestinationString.Length = *((unsigned __int8 *)v11 + 4);
    DestinationString.MaximumLength = DestinationString.Length;
    DestinationString.Buffer = (char *)v11 + 5;
    RtlUpperString(&DestinationString, &DestinationString);
    if ( (unsigned __int16)(DestinationString.Length - 1) > 0xFDu )
    {
      break;
    }
    for ( i = 0; i < DestinationString.Length; ++i )
    {
      v13 = (unsigned __int8)DestinationString.Buffer[i];
      if ( (unsigned __int8)v13 >= 0x80u && (_BYTE)NlsMbOemCodePageTag && *((_WORD *)NlsOemLeadByteInfo + v13) )
      {
        ++i;
      }
      else if ( (v13 & 0x80u) == 0LL && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + v13) & 1) == 0 )
      {
        goto LABEL_39;
      }
    }
    v14 = *v11;
    v15 = a6;
    v28 = *v11 + v8;
    v16 = *((unsigned __int8 *)v11 + 4);
    if ( a6 == v11 )
    {
LABEL_11:
      v17 = v33;
      v18 = a2;
      String2 = 0LL;
      v19 = (_DWORD *)(a4 + v9 + v33);
      v20 = *(_DWORD *)(a3 + 4);
      if ( a2 )
      {
        v21 = 0;
        while ( 1 )
        {
          v22 = (const char *)(v18 + v21);
          RtlInitString(&String2, v22 + 8);
          if ( !RtlCompareString(&DestinationString, &String2, 1u) )
          {
            break;
          }
          v23 = *(_DWORD *)v22;
          if ( !*(_DWORD *)v22 )
          {
            v23 = (*((unsigned __int16 *)v22 + 3) + *((unsigned __int8 *)v22 + 5) + 12) & 0xFFFFFFFC;
          }
          v18 = a2;
          v21 += v23;
          if ( v21 >= v20 )
          {
            v17 = v33;
            goto LABEL_18;
          }
        }
        v24 = *((unsigned __int16 *)v22 + 3) + *((unsigned __int8 *)v22 + 5) + 9;
        if ( v24 + v9 > a5 )
        {
LABEL_32:
          *(_QWORD *)(a1 + 8) = 0LL;
          v7 = -2147483643;
          goto LABEL_26;
        }
        memmove(v19, v22, v24);
        v17 = v33;
        *v19 = 0;
      }
      else
      {
LABEL_18:
        v24 = *((unsigned __int8 *)v11 + 4) + 9;
        if ( v24 + v9 > a5 )
        {
          goto LABEL_32;
        }
        *v19 = 0;
        *((_BYTE *)v19 + 4) = 0;
        *((_BYTE *)v19 + 5) = *((_BYTE *)v11 + 4);
        *((_WORD *)v19 + 3) = 0;
        memmove(v19 + 2, (char *)v11 + 5, *((unsigned __int8 *)v11 + 4));
        SourceString.Length = DestinationString.Length;
        SourceString.MaximumLength = DestinationString.Length;
        SourceString.Buffer = (PCHAR)(v19 + 2);
        RtlUpperString(&SourceString, &SourceString);
        *((_BYTE *)v19 + *((unsigned __int8 *)v11 + 4) + 8) = 0;
      }
      v25 = v24 + v9 + v17;
      v33 = v25;
      if ( a7 )
      {
        goto LABEL_25;
      }
      if ( v29 )
      {
        *v29 = (_DWORD)v19 - (_DWORD)v29;
      }
      if ( !*v11 )
      {
        goto LABEL_25;
      }
      v29 = v19;
      a5 -= v24 + v9;
      v9 = ((v24 + 3) & 0xFFFFFFFC) - v24;
      v8 = v28;
    }
    else
    {
      while ( (_BYTE)v16 != *((_BYTE *)v15 + 4) || memcmp((char *)v11 + 5, (char *)v15 + 5, v16) )
      {
        v15 = (unsigned int *)((char *)v15 + *v15);
        if ( v15 == v11 )
        {
          goto LABEL_11;
        }
      }
      if ( !v14 )
      {
        v25 = v33;
LABEL_25:
        *(_QWORD *)(a1 + 8) = v25;
LABEL_26:
        *(_DWORD *)a1 = v7;
        return a1;
      }
      v8 = v28;
    }
  }
LABEL_39:
  v27 = NtfsStatusDebugFlags;
  *(_QWORD *)(a1 + 8) = v8;
  if ( v27 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0x80000013, 0xE06E1u);
  }
  *(_DWORD *)a1 = -2147483629;
  return a1;
}
