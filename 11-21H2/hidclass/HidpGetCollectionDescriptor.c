/*
 * XREFs of HidpGetCollectionDescriptor @ 0x1C000EA30
 * Callers:
 *     HidpFdoAllocCollectionResources @ 0x1C0031F84 (HidpFdoAllocCollectionResources.c)
 * Callees:
 *     memmove @ 0x1C0014FC0 (memmove.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x1C001BDB8 (TraceLoggingGetCollectionDescFailed.c)
 */

__int64 __fastcall HidpGetCollectionDescriptor(__int64 a1, __int64 a2, void *a3, unsigned int *a4)
{
  __int64 v4; // r11
  unsigned int v5; // esi
  unsigned int v7; // r9d
  unsigned int v8; // r10d
  __int64 v9; // rbx
  unsigned int v10; // eax
  __int64 result; // rax

  v4 = *(_QWORD *)(a1 + 160);
  v5 = 0;
  if ( !v4 )
    goto LABEL_11;
  v7 = *(_DWORD *)(a1 + 168);
  v8 = 0;
  if ( !v7 )
    goto LABEL_11;
  while ( 1 )
  {
    v9 = v4 + 40LL * v8;
    if ( *(unsigned __int8 *)(v9 + 4) == (_DWORD)a2 )
      break;
    if ( ++v8 >= v7 )
      goto LABEL_11;
  }
  if ( v9 )
  {
    v10 = *a4;
    if ( *a4 < *(unsigned __int16 *)(v9 + 26) )
      v5 = -1073741306;
    else
      v10 = *(unsigned __int16 *)(v9 + 26);
    memmove(a3, *(const void **)(v9 + 32), v10);
    result = v5;
    *a4 = *(unsigned __int16 *)(v9 + 26);
  }
  else
  {
LABEL_11:
    TraceLoggingGetCollectionDescFailed(a1, a2);
    return 3221225534LL;
  }
  return result;
}
