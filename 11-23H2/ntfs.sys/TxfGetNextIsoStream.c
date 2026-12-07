/*
 * XREFs of TxfGetNextIsoStream
 * Callers:
 *     NtfsQueryStreamsInfo
 * Callees:
 *     NtfsCollateNames
 *     NtfsCreateScb
 */

bool __fastcall TxfGetNextIsoStream(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        UNICODE_STRING **a4,
        UNICODE_STRING *a5,
        int *a6,
        UNICODE_STRING *a7,
        _QWORD *a8,
        __int64 *a9,
        bool *a10,
        bool *a11)
{
  UNICODE_STRING *v11; // rdi
  unsigned __int8 *v15; // r15
  unsigned __int16 *v16; // r12
  bool v17; // bp
  USHORT v18; // ax
  __int16 *Scb; // rax
  __int16 *v20; // rsi
  __int64 v21; // rbx
  UNICODE_STRING *v23; // r8
  __int64 v24; // rcx
  __int16 v25; // ax
  unsigned int v26; // edx
  __int64 v27; // rcx
  int v28; // eax
  int v29; // edx
  __int64 v30; // rax
  __int64 v31; // rcx
  __int128 v32; // [rsp+40h] [rbp-38h] BYREF

  v11 = *a4;
  if ( *a4 == a5 )
  {
    v15 = (unsigned __int8 *)(a3 + 9);
    v16 = (unsigned __int16 *)(a3 + 10);
LABEL_3:
    *a11 = a3 == 0;
    v17 = a3 != 0;
    *a10 = a3 == 0;
    if ( a3 )
    {
LABEL_4:
      *a6 = *(_DWORD *)a3;
      v18 = 2 * *v15;
      a7->Length = v18;
      a7->MaximumLength = v18;
      a7->Buffer = (PWCH)(a3 + *v16);
      Scb = NtfsCreateScb(a1, a2, *a6, a7, 1, 0LL, 0LL);
      v20 = Scb;
      if ( Scb && (*((_DWORD *)Scb + 48) & 0x20) != 0 )
      {
        v21 = (__int64)(Scb + 76);
        FsRtlAcquireHeaderMutex((__int64)(Scb + 56), (__int64)(Scb + 76));
        *a8 = *((_QWORD *)v20 + 4);
        *a9 = *((_QWORD *)v20 + 57);
        FsRtlReleaseHeaderMutex((__int64)(v20 + 56), v21);
      }
      else if ( *(_BYTE *)(a3 + 8) )
      {
        *a8 = *(_QWORD *)(a3 + 48);
        *a9 = *(_QWORD *)(a3 + 40);
        if ( (*(_WORD *)(a3 + 12) & 0x80FF) != 0 )
        {
          v30 = *(_QWORD *)(a3 + 64);
          *a9 = v30;
          if ( v30 >= 0 )
          {
            v31 = v30;
            if ( v30 > *(_QWORD *)(a3 + 40) )
            {
              v31 = *(_QWORD *)(a3 + 40);
            }
            *a9 = v31;
          }
          else
          {
            *a9 = 0LL;
          }
        }
      }
      else
      {
        *a8 = *(unsigned int *)(a3 + 16);
        *a9 = (*(_DWORD *)(a3 + 16) + 7) & 0xFFFFFFF8;
      }
    }
  }
  else
  {
    v23 = *a4;
    while ( a3 )
    {
      v24 = *(_QWORD *)(a2 + 96);
      v15 = (unsigned __int8 *)(a3 + 9);
      v16 = (unsigned __int16 *)(a3 + 10);
      v25 = 2 * *(unsigned __int8 *)(a3 + 9);
      v26 = *(_DWORD *)(v24 + 780);
      v27 = *(_QWORD *)(v24 + 784);
      v32 = 0LL;
      LOWORD(v32) = v25;
      WORD1(v32) = v25;
      *((_QWORD *)&v32 + 1) = a3 + *(unsigned __int16 *)(a3 + 10);
      v28 = NtfsCollateNames(v27, v26, &v11->Length, (unsigned __int16 *)&v32, 0, 1);
      if ( !v28 )
      {
        v17 = 1;
        v29 = *(_DWORD *)(&v11[1].MaximumLength + 1) & 1;
        *a11 = !(*(_BYTE *)(&v11[1].MaximumLength + 1) & 1);
        *a10 = 0;
        goto LABEL_22;
      }
      if ( v28 != -1 )
      {
        v17 = 1;
        *a11 = 0;
        *a10 = 0;
        goto LABEL_4;
      }
      if ( (*(_DWORD *)(&v11[1].MaximumLength + 1) & 1) != 0 )
      {
        v17 = 1;
        *a11 = 0;
        *a10 = 1;
        goto LABEL_23;
      }
      v11 = (UNICODE_STRING *)((char *)v11 + 40);
      v23 = v11;
      *a4 = v11;
      if ( v11 == a5 )
      {
        goto LABEL_3;
      }
    }
    if ( v11 != a5 )
    {
      do
      {
        if ( (*(_DWORD *)(&v11[1].MaximumLength + 1) & 1) != 0 )
        {
          break;
        }
        v23 = (UNICODE_STRING *)((char *)v11 + 40);
        v11 = v23;
        *a4 = v23;
      }
      while ( v23 != a5 );
    }
    v17 = v23 != a5;
    LOBYTE(v29) = v23 != a5;
    *a11 = v23 == a5;
    *a10 = 1;
LABEL_22:
    if ( !(_BYTE)v29 )
    {
      return v17;
    }
LABEL_23:
    *a6 = *(_DWORD *)&(*a4)[1].Length;
    *a7 = **a4;
    *a8 = (*a4)[1].Buffer;
    *a9 = *(_QWORD *)&(*a4)[2].Length;
    *a4 = (UNICODE_STRING *)((char *)*a4 + 40);
  }
  return v17;
}
