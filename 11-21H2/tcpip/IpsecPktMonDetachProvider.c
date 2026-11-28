/*
 * XREFs of IpsecPktMonDetachProvider @ 0x1C019CBD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 IpsecPktMonDetachProvider()
{
  __int64 v0; // rax
  _QWORD *v1; // rcx
  _QWORD *v2; // rcx
  __int64 v3; // rdx
  _QWORD *v4; // r8

  byte_1C0219170 = 0;
  ExWaitForRundownProtectionReleaseCacheAware(qword_1C0219168);
  xmmword_1C0219188 = 0LL;
  KeWaitForSingleObject(&IpsecPktMonCompMutex, Executive, 0, 0, 0LL);
  while ( (__int64 *)IpsecPktMonCompList != &IpsecPktMonCompList )
  {
    v0 = qword_1C0215028;
    if ( *(__int64 **)qword_1C0215028 != &IpsecPktMonCompList
      || (v1 = *(_QWORD **)(qword_1C0215028 + 8), *v1 != qword_1C0215028) )
    {
LABEL_11:
      __fastfail(3u);
    }
    --IpsecPktMonCompCount;
    qword_1C0215028 = (__int64)v1;
    *v1 = &IpsecPktMonCompList;
    v2 = (_QWORD *)(v0 + 16);
    while ( (_QWORD *)*v2 != v2 )
    {
      v3 = *(_QWORD *)(v0 + 24);
      if ( *(_QWORD **)v3 != v2 )
        goto LABEL_11;
      v4 = *(_QWORD **)(v3 + 8);
      if ( *v4 != v3 )
        goto LABEL_11;
      *(_QWORD *)(v0 + 24) = v4;
      *v4 = v2;
      *(_OWORD *)v3 = 0LL;
      *(_OWORD *)(v3 + 16) = 0LL;
      *(_QWORD *)(v3 + 32) = 0LL;
    }
    *(_OWORD *)v0 = 0LL;
    *(_OWORD *)(v0 + 16) = 0LL;
    *(_OWORD *)(v0 + 32) = 0LL;
    *(_QWORD *)(v0 + 48) = 0LL;
  }
  KeReleaseMutex(&IpsecPktMonCompMutex, 0);
  return 0LL;
}
