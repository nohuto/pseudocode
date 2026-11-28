/*
 * XREFs of HidpGetCollectionInformation @ 0x1C000E870
 * Callers:
 *     HidpFdoInitializeCollection @ 0x1C0032998 (HidpFdoInitializeCollection.c)
 * Callees:
 *     memmove @ 0x1C0015580 (memmove.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x1C001C628 (TraceLoggingGetCollectionDescFailed.c)
 */

__int64 __fastcall HidpGetCollectionInformation(__int64 a1, unsigned int a2, void *a3, unsigned int *a4)
{
  __int64 v4; // r10
  unsigned int v5; // ebp
  __int64 v9; // rbx
  unsigned int v10; // esi
  unsigned int v11; // eax
  char v12; // cl
  unsigned int v13; // eax
  __int64 result; // rax
  int Src; // [rsp+20h] [rbp-28h] BYREF
  char v16; // [rsp+24h] [rbp-24h]
  char v17; // [rsp+25h] [rbp-23h]
  __int16 v18; // [rsp+26h] [rbp-22h]
  __int16 v19; // [rsp+28h] [rbp-20h]
  __int16 v20; // [rsp+2Ah] [rbp-1Eh]

  v4 = *(_QWORD *)(a1 + 160);
  v5 = 0;
  v17 = 0;
  v9 = 0LL;
  if ( !v4 )
    goto LABEL_13;
  v10 = *(_DWORD *)(a1 + 168);
  v11 = 0;
  if ( !v10 )
    goto LABEL_13;
  while ( *(unsigned __int8 *)(v4 + 40LL * v11 + 4) != a2 )
  {
    if ( ++v11 >= v10 )
      goto LABEL_13;
  }
  v9 = v4 + 40LL * v11;
  if ( !v9 )
LABEL_13:
    TraceLoggingGetCollectionDescFailed(a1, a2);
  if ( !v9 )
    return 3221225534LL;
  Src = *(unsigned __int16 *)(v9 + 26);
  v12 = *(_BYTE *)(*(_QWORD *)(a1 + 8) + 296LL);
  v18 = *(_WORD *)(a1 + 108);
  v19 = *(_WORD *)(a1 + 110);
  v20 = *(_WORD *)(a1 + 112);
  v13 = *a4;
  v16 = v12;
  if ( v13 < 0xC )
    v5 = -1073741306;
  else
    v13 = 12;
  memmove(a3, &Src, v13);
  result = v5;
  *a4 = 12;
  return result;
}
