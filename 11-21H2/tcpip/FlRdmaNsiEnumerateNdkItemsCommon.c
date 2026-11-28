/*
 * XREFs of FlRdmaNsiEnumerateNdkItemsCommon @ 0x1C01B8C88
 * Callers:
 *     FlRdmaNsiEnumerateConnections @ 0x1C01B8C50 (FlRdmaNsiEnumerateConnections.c)
 *     FlRdmaNsiEnumerateLocalEndpoints @ 0x1C01B8C70 (FlRdmaNsiEnumerateLocalEndpoints.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C006F6A8 (RtlAcquireReadLock.c)
 *     FlpNdisRequestUnderReference @ 0x1C008803C (FlpNdisRequestUnderReference.c)
 */

__int64 __fastcall FlRdmaNsiEnumerateNdkItemsCommon(__int64 *a1, char a2)
{
  int v2; // r8d
  char v3; // di
  __int64 *v4; // r12
  int v5; // r8d
  unsigned int v7; // r13d
  __int64 v8; // rcx
  __int64 v9; // rsi
  __int64 v10; // rbx
  unsigned int v11; // r15d
  __int64 v12; // r14
  __int64 v13; // rdi
  int v14; // ebx
  unsigned int v15; // ebx
  unsigned int v16; // ecx
  unsigned int v17; // r14d
  __int64 Pool3; // rdi
  char v19; // r13
  __int64 v20; // r15
  bool v21; // r15
  int v22; // eax
  __int64 v23; // r10
  __int64 v24; // r13
  unsigned int v25; // r8d
  _DWORD *v26; // rcx
  __int64 v27; // r9
  unsigned __int64 v28; // rdx
  unsigned int v29; // r9d
  _DWORD *v30; // rcx
  __int64 v31; // rdx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v32; // rcx
  unsigned int v33; // [rsp+40h] [rbp-39h]
  unsigned int v34; // [rsp+44h] [rbp-35h]
  __int64 v35; // [rsp+48h] [rbp-31h]
  unsigned int v36; // [rsp+50h] [rbp-29h] BYREF
  int v37; // [rsp+54h] [rbp-25h]
  int v38; // [rsp+58h] [rbp-21h]
  int v39; // [rsp+5Ch] [rbp-1Dh]
  unsigned int v40; // [rsp+60h] [rbp-19h]
  unsigned int v41; // [rsp+64h] [rbp-15h]
  unsigned int v42; // [rsp+68h] [rbp-11h]
  __int64 v43; // [rsp+70h] [rbp-9h]
  __int64 v44; // [rsp+78h] [rbp-1h]
  _QWORD v45[10]; // [rsp+80h] [rbp+7h] BYREF
  KIRQL NewIrql; // [rsp+F0h] [rbp+77h] BYREF
  int v49; // [rsp+F8h] [rbp+7Fh] BYREF

  v2 = *((_DWORD *)a1 + 8);
  v36 = 0;
  v3 = a2;
  NewIrql = 0;
  v4 = a1;
  v49 = 0;
  if ( !v2 )
    return 3221225474LL;
  v5 = v2 - 1;
  if ( v5 )
  {
    if ( v5 != 1 )
      return 3221225485LL;
    return 3221225474LL;
  }
  v7 = *((_DWORD *)a1 + 22);
  v34 = v7;
  v33 = 0;
  v39 = 0;
  v40 = a2 != 0 ? 64 : 36;
  v37 = -(a2 != 0) - 66846204;
  v8 = *a1;
  v41 = 0xFFFFFFEF / v40;
  v9 = *(_QWORD *)(v8 + 40) + 440LL;
  v44 = v9;
LABEL_6:
  v10 = v9 + 24;
  v11 = 0;
  RtlAcquireReadLock((volatile signed __int32 *)v9, &NewIrql);
  v12 = *(_QWORD *)(v9 + 32);
  if ( v12 != v9 + 24 )
  {
    do
    {
      v13 = v12 - 16;
      if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v12 - 16 + 64), 1u) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v9 + 8));
        KeLowerIrql(NewIrql);
        BYTE1(v49) = 0;
        v14 = FlpNdisRequestUnderReference(v12 - 16, 0, 0, v37, (__int64)&v49, 4, &v36);
        if ( v14 == -1073741789 )
        {
          if ( v36 < 0x10 || BYTE1(v49) != 1 )
          {
            v14 = -1073741262;
            goto LABEL_65;
          }
          v15 = v33;
          v16 = v41;
          if ( (v36 - 16) / v40 + 20 <= v41 )
            v16 = (v36 - 16) / v40 + 20;
          if ( v16 > v33 )
            v15 = v16;
          v33 = v15;
          if ( v16 + v11 < v11 )
          {
            v14 = -1073741675;
LABEL_65:
            ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v13 + 64), 1u);
            return (unsigned int)v14;
          }
          v11 += v16;
        }
        else if ( v14 != -1073741637 )
        {
          if ( v14 >= 0 )
            v14 = -1073741823;
          goto LABEL_65;
        }
        RtlAcquireReadLock((volatile signed __int32 *)v9, &NewIrql);
        v12 = *(_QWORD *)(v12 + 8);
        ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v13 + 64), 1u);
        v10 = v9 + 24;
      }
      else
      {
        v12 = *(_QWORD *)(v12 + 8);
      }
    }
    while ( v12 != v10 );
    v3 = a2;
  }
  _InterlockedDecrement((volatile signed __int32 *)(v9 + 8));
  KeLowerIrql(NewIrql);
  v17 = 0;
  v14 = 0;
  if ( v7 < v11 )
  {
    *((_DWORD *)v4 + 22) = v11;
    return v7 != 0 ? 0x105u : 0;
  }
  v45[1] = 0LL;
  v45[0] = 1LL;
  v42 = v33 * (v3 != 0 ? 64 : 36) + 16;
  Pool3 = ExAllocatePool3(64LL, v42, 1735289926LL, v45, 1);
  if ( !Pool3 )
    return (unsigned int)-1073741670;
  v19 = 0;
  RtlAcquireReadLock((volatile signed __int32 *)v9, &NewIrql);
  v20 = *(_QWORD *)(v9 + 32);
LABEL_25:
  v43 = v20;
  while ( 1 )
  {
    if ( v20 == v9 + 24 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v9 + 8));
      KeLowerIrql(NewIrql);
      if ( v19 )
      {
        if ( v14 == -1073741637 )
          v14 = 0;
      }
      *((_DWORD *)v4 + 22) = v17;
      goto LABEL_76;
    }
    v35 = v20 - 16;
    if ( !ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v20 - 16 + 64), 1u) )
    {
      v20 = *(_QWORD *)(v20 + 8);
      goto LABEL_25;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v9 + 8));
    v21 = 0;
    KeLowerIrql(NewIrql);
    v22 = FlpNdisRequestUnderReference(v35, 0, 0, v37, Pool3, v42, 0LL);
    v38 = v22;
    v14 = v22;
    if ( v22 == -1073741789 )
      goto LABEL_62;
    if ( v22 < 0 )
      break;
    v23 = v4[2];
    v24 = v4[9];
    if ( !a2 )
    {
      v29 = 0;
      if ( v17 >= v34 )
      {
LABEL_56:
        v21 = v29 < *(_DWORD *)(Pool3 + 8);
        goto LABEL_57;
      }
      v30 = (_DWORD *)(v24 + 8LL * v17 + 4);
      v31 = v23 + 32LL * v17;
      while ( 1 )
      {
        if ( v29 >= *(_DWORD *)(Pool3 + 8) )
        {
LABEL_55:
          v14 = v38;
          v9 = v44;
          v4 = a1;
          goto LABEL_56;
        }
        *(_DWORD *)v31 = *(_DWORD *)(v35 + 944);
        *(_OWORD *)(v31 + 4) = *(_OWORD *)(Pool3 + 36LL * v29 + 16);
        *(_QWORD *)(v31 + 20) = *(_QWORD *)(Pool3 + 36LL * v29 + 32);
        *(_DWORD *)(v31 + 28) = *(_DWORD *)(Pool3 + 36LL * v29 + 40);
        if ( v24 )
        {
          if ( *(_BYTE *)(Pool3 + 12) )
          {
            if ( (v29 & 1) != 0 )
            {
              *((_BYTE *)v30 - 4) = 0;
              goto LABEL_54;
            }
            *((_BYTE *)v30 - 4) = 1;
          }
          else
          {
            *((_BYTE *)v30 - 4) = 0;
          }
          *((_BYTE *)v30 - 3) = *(_BYTE *)(Pool3 + 36LL * v29 + 44);
          *v30 = *(_DWORD *)(Pool3 + 36LL * v29 + 48);
          *((_BYTE *)v30 - 2) = *(_BYTE *)(Pool3 + 36LL * v29 + 45);
        }
LABEL_54:
        v31 += 32LL;
        ++v17;
        ++v29;
        v30 += 2;
        if ( v17 >= v34 )
          goto LABEL_55;
      }
    }
    v25 = 0;
    if ( v17 >= v34 )
      goto LABEL_43;
    v26 = (_DWORD *)(v24 + 8LL * v17 + 4);
    v27 = 60LL * v17 + v23 + 32;
    while ( v25 < *(_DWORD *)(Pool3 + 8) )
    {
      *(_DWORD *)(v27 - 32) = *(_DWORD *)(v35 + 944);
      v28 = (unsigned __int64)v25 << 6;
      *(_OWORD *)(v27 - 28) = *(_OWORD *)(v28 + Pool3 + 16);
      *(_QWORD *)(v27 - 12) = *(_QWORD *)(v28 + Pool3 + 32);
      *(_DWORD *)(v27 - 4) = *(_DWORD *)(v28 + Pool3 + 40);
      *(_OWORD *)v27 = *(_OWORD *)(v28 + Pool3 + 44);
      *(_QWORD *)(v27 + 16) = *(_QWORD *)(v28 + Pool3 + 60);
      *(_DWORD *)(v27 + 24) = *(_DWORD *)(v28 + Pool3 + 68);
      if ( v24 )
      {
        if ( *(_BYTE *)(Pool3 + 12) )
        {
          if ( (v25 & 1) != 0 )
          {
            *((_BYTE *)v26 - 4) = 0;
            goto LABEL_41;
          }
          *((_BYTE *)v26 - 4) = 1;
        }
        else
        {
          *((_BYTE *)v26 - 4) = 0;
        }
        *((_BYTE *)v26 - 3) = *(_BYTE *)(v28 + Pool3 + 72);
        *v26 = *(_DWORD *)(v28 + Pool3 + 76);
      }
LABEL_41:
      v27 += 60LL;
      ++v17;
      ++v25;
      v26 += 2;
      if ( v17 >= v34 )
        break;
    }
    v14 = v38;
    v9 = v44;
    v4 = a1;
LABEL_43:
    v21 = v25 < *(_DWORD *)(Pool3 + 8);
LABEL_57:
    v19 = 1;
LABEL_59:
    if ( v21 )
    {
LABEL_62:
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v35 + 64), 1u);
      if ( (unsigned int)++v39 >= 0xA )
      {
        v14 = -1073741823;
        goto LABEL_76;
      }
      ExFreePoolWithTag((PVOID)Pool3, 0);
      v7 = v34;
      v3 = a2;
      goto LABEL_6;
    }
    RtlAcquireReadLock((volatile signed __int32 *)v9, &NewIrql);
    v20 = *(_QWORD *)(v43 + 8);
    v32 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(v35 + 64);
    v43 = v20;
    ExReleaseRundownProtectionCacheAwareEx(v32, 1u);
  }
  if ( v22 == -1073741637 )
    goto LABEL_59;
  ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v35 + 64), 1u);
LABEL_76:
  ExFreePoolWithTag((PVOID)Pool3, 0);
  return (unsigned int)v14;
}
