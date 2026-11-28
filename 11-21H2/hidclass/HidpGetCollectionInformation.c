/*
 * XREFs of HidpGetCollectionInformation @ 0x1C000E920
 * Callers:
 *     HidpFdoInitializeCollection @ 0x1C0032BD8 (HidpFdoInitializeCollection.c)
 * Callees:
 *     memmove @ 0x1C0014FC0 (memmove.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x1C001BDB8 (TraceLoggingGetCollectionDescFailed.c)
 */

__int64 __fastcall HidpGetCollectionInformation(__int64 a1, unsigned int a2, void *a3, unsigned int *a4)
{
  __int64 v4; // r10
  unsigned int v5; // esi
  unsigned int v10; // r8d
  unsigned int v11; // edx
  __int64 v12; // rbx
  char v13; // cl
  unsigned int v14; // eax
  __int64 result; // rax
  __int64 Src; // [rsp+20h] [rbp-18h] BYREF
  int v17; // [rsp+28h] [rbp-10h]

  v4 = *(_QWORD *)(a1 + 160);
  v5 = 0;
  Src = 0LL;
  v17 = 0;
  if ( !v4 )
    goto LABEL_11;
  v10 = *(_DWORD *)(a1 + 168);
  v11 = 0;
  if ( !v10 )
    goto LABEL_11;
  while ( 1 )
  {
    v12 = v4 + 40LL * v11;
    if ( *(unsigned __int8 *)(v12 + 4) == a2 )
      break;
    if ( ++v11 >= v10 )
      goto LABEL_11;
  }
  if ( v12 )
  {
    LODWORD(Src) = *(unsigned __int16 *)(v12 + 26);
    v13 = *(_BYTE *)(*(_QWORD *)(a1 + 8) + 296LL);
    HIWORD(Src) = *(_WORD *)(a1 + 108);
    v17 = *(_DWORD *)(a1 + 110);
    v14 = *a4;
    BYTE4(Src) = v13;
    if ( v14 < 0xC )
      v5 = -1073741306;
    else
      v14 = 12;
    memmove(a3, &Src, v14);
    result = v5;
    *a4 = 12;
  }
  else
  {
LABEL_11:
    TraceLoggingGetCollectionDescFailed(a1, a2);
    return 3221225534LL;
  }
  return result;
}
