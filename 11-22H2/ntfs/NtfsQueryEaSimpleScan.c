/*
 * XREFs of NtfsQueryEaSimpleScan @ 0x1C016863C
 * Callers:
 *     NtfsQueryInformationForCreate @ 0x1C00D73C0 (NtfsQueryInformationForCreate.c)
 *     NtfsCommonQueryEa @ 0x1C00F4530 (NtfsCommonQueryEa.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C01DC57C (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsQueryEaIndexSpecified @ 0x1C0224B58 (NtfsQueryEaIndexSpecified.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 */

_QWORD *__fastcall NtfsQueryEaSimpleScan(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        char a7,
        unsigned int a8)
{
  unsigned int v8; // edi
  __int64 v10; // rax
  char v13; // r12
  _DWORD *v14; // rsi
  unsigned int v15; // r15d
  int v16; // r14d
  __int64 v17; // rdx
  size_t v18; // r8
  unsigned int v19; // eax
  unsigned int v20; // edi
  unsigned int v21; // r8d
  unsigned int v23; // r15d
  unsigned int v24; // r14d
  int v26; // [rsp+88h] [rbp+40h]

  v8 = a8;
  v10 = a3;
  *a1 = 0LL;
  v13 = 0;
  v14 = 0LL;
  v15 = 0;
  v16 = 0;
  if ( a8 >= *(_DWORD *)(a4 + 4) )
    goto LABEL_5;
  while ( 1 )
  {
    v17 = v10 + v8;
    v18 = *(unsigned __int16 *)(v17 + 6) + (unsigned int)*(unsigned __int8 *)(v17 + 5) + 9;
    v26 = v18;
    if ( (int)v18 + v16 > a6 )
      break;
    v23 = v16 + v15;
    v14 = (_DWORD *)(a5 + v23);
    memmove(v14, (const void *)v17, v18);
    v15 = v26 + v23;
    a6 -= v26 + v16;
    v24 = (v26 + 3) & 0xFFFFFFFC;
    v8 += v24;
    v16 = v24 - v26;
    if ( !a7 )
    {
      v10 = a3;
      if ( v8 < *(_DWORD *)(a4 + 4) )
        continue;
    }
    goto LABEL_4;
  }
  v13 = 1;
LABEL_4:
  if ( !v14 )
  {
LABEL_5:
    v19 = *(_DWORD *)(a4 + 4);
    a1[1] = 0LL;
    if ( v19 )
    {
      if ( v8 >= v19 )
      {
        v20 = -2147483630;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_10;
        v21 = 919743;
      }
      else
      {
        v20 = -1073741789;
        if ( !NtfsStatusDebugFlags )
        {
LABEL_10:
          *(_DWORD *)a1 = v20;
          return a1;
        }
        v21 = 919747;
      }
    }
    else
    {
      v20 = -1073741742;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_10;
      v21 = 919739;
    }
    NtfsStatusTraceAndDebugInternal(0LL, v20, v21);
    goto LABEL_10;
  }
  if ( a2 )
    *(_DWORD *)(a2 + 36) = v8;
  a1[1] = v15;
  *v14 = 0;
  if ( v13 )
    *(_DWORD *)a1 = -2147483643;
  else
    *(_DWORD *)a1 = 0;
  return a1;
}
