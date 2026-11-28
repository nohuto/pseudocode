/*
 * XREFs of IpsecPktMonDetachProvider @ 0x1C01AA240
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00D4400 (memset.c)
 */

__int64 IpsecPktMonDetachProvider()
{
  _QWORD *v0; // rcx
  void **v1; // rax
  _QWORD *v2; // rax
  __int64 v3; // rdx
  _QWORD *v4; // r8

  byte_1C0221880 = 0;
  ExWaitForRundownProtectionReleaseCacheAware(qword_1C0221878);
  xmmword_1C02218A0 = 0LL;
  KeWaitForSingleObject(&IpsecPktMonCompMutex, Executive, 0, 0, 0LL);
  while ( (__int64 *)IpsecPktMonCompList != &IpsecPktMonCompList )
  {
    v0 = qword_1C021D748;
    if ( *(__int64 **)qword_1C021D748 != &IpsecPktMonCompList
      || (v1 = (void **)*((_QWORD *)qword_1C021D748 + 1), *v1 != qword_1C021D748) )
    {
LABEL_11:
      __fastfail(3u);
    }
    --IpsecPktMonCompCount;
    qword_1C021D748 = v1;
    *v1 = &IpsecPktMonCompList;
    v2 = v0 + 2;
    while ( (_QWORD *)*v2 != v2 )
    {
      v3 = v0[3];
      if ( *(_QWORD **)v3 != v2 )
        goto LABEL_11;
      v4 = *(_QWORD **)(v3 + 8);
      if ( *v4 != v3 )
        goto LABEL_11;
      v0[3] = v4;
      *v4 = v2;
      *(_OWORD *)v3 = 0LL;
      *(_OWORD *)(v3 + 16) = 0LL;
      *(_QWORD *)(v3 + 32) = 0LL;
    }
    memset(v0, 0, 0x40uLL);
  }
  KeReleaseMutex(&IpsecPktMonCompMutex, 0);
  return 0LL;
}
