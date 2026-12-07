/*
 * XREFs of FlRdmaNsiEnumerateNdkItemsCommon
 * Callers:
 *     FlRdmaNsiEnumerateConnections
 *     FlRdmaNsiEnumerateLocalEndpoints
 * Callees:
 *     FlpNdisRequestUnderReference
 *     RtlAcquireReadLock
 */

__int64 __fastcall FlRdmaNsiEnumerateNdkItemsCommon(__int64 *a1, char a2)
{
  int v2; // r8d
  __int64 *v3; // r12
  int v4; // r8d
  unsigned int v6; // r13d
  unsigned int v7; // edi
  __int64 v8; // rcx
  __int64 v9; // rsi
  __int64 v10; // rbx
  unsigned int v11; // r15d
  __int64 v12; // r14
  __int64 v13; // rdi
  int v14; // ebx
  unsigned int v15; // ebx
  unsigned int v16; // eax
  unsigned int v17; // r14d
  int v18; // eax
  _DWORD *v19; // rdi
  char v20; // r13
  __int64 v21; // r15
  _EX_RUNDOWN_REF_CACHE_AWARE *v22; // rcx
  bool v23; // r15
  int v24; // eax
  __int64 v25; // r10
  __int64 v26; // r13
  unsigned int v27; // r11d
  unsigned int v28; // r8d
  __int64 v29; // r12
  _DWORD *v30; // rcx
  __int64 v31; // r9
  unsigned __int64 v32; // rdx
  unsigned int v33; // r9d
  __int64 v34; // r12
  _DWORD *v35; // rcx
  __int64 v36; // rdx
  _EX_RUNDOWN_REF_CACHE_AWARE *v37; // rcx
  int v38; // [rsp+40h] [rbp-39h] BYREF
  unsigned int v39; // [rsp+44h] [rbp-35h]
  __int64 v40; // [rsp+48h] [rbp-31h]
  unsigned int v41; // [rsp+50h] [rbp-29h] BYREF
  int v42; // [rsp+54h] [rbp-25h]
  int v43; // [rsp+58h] [rbp-21h]
  int v44; // [rsp+5Ch] [rbp-1Dh]
  unsigned int v45; // [rsp+60h] [rbp-19h]
  unsigned int v46; // [rsp+64h] [rbp-15h]
  int v47; // [rsp+68h] [rbp-11h]
  __int64 v48; // [rsp+70h] [rbp-9h]
  __int64 v49; // [rsp+78h] [rbp-1h]
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+80h] [rbp+7h] BYREF
  KIRQL NewIrql; // [rsp+F0h] [rbp+77h] BYREF
  unsigned int v54; // [rsp+F8h] [rbp+7Fh]

  v2 = *((_DWORD *)a1 + 8);
  v41 = 0;
  v3 = a1;
  NewIrql = 0;
  v38 = 0;
  if ( !v2 )
  {
    return 3221225474LL;
  }
  v4 = v2 - 1;
  if ( v4 )
  {
    if ( v4 != 1 )
    {
      return 3221225485LL;
    }
    return 3221225474LL;
  }
  v6 = *((_DWORD *)a1 + 22);
  v39 = v6;
  v54 = 0;
  v44 = 0;
  v7 = 0;
  v45 = a2 != 0 ? 64 : 36;
  v42 = -(a2 != 0) - 66846204;
  v8 = *a1;
  v46 = 0xFFFFFFEF / v45;
  v9 = *(_QWORD *)(v8 + 40) + 440LL;
  v49 = v9;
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
      if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v12 - 16 + 88), 1u) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v9 + 8));
        KeLowerIrql(NewIrql);
        BYTE1(v38) = 0;
        v14 = FlpNdisRequestUnderReference(v12 - 16, 0, 0, v42, (__int64)&v38, 4, &v41);
        if ( v14 == -1073741789 )
        {
          if ( v41 < 0x10 || BYTE1(v38) != 1 )
          {
            v14 = -1073741262;
            goto LABEL_68;
          }
          v15 = v54;
          v16 = (v41 - 16) / v45 + 20;
          if ( v16 > v46 )
          {
            v16 = v46;
          }
          if ( v16 > v54 )
          {
            v15 = v16;
          }
          v54 = v15;
          if ( v16 + v11 < v11 )
          {
            v14 = -1073741675;
LABEL_68:
            ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v13 + 88), 1u);
            return (unsigned int)v14;
          }
          v11 += v16;
        }
        else if ( v14 != -1073741637 )
        {
          if ( v14 >= 0 )
          {
            v14 = -1073741823;
          }
          goto LABEL_68;
        }
        RtlAcquireReadLock((volatile signed __int32 *)v9, &NewIrql);
        v12 = *(_QWORD *)(v12 + 8);
        ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v13 + 88), 1u);
        v10 = v9 + 24;
      }
      else
      {
        v12 = *(_QWORD *)(v12 + 8);
      }
    }
    while ( v12 != v10 );
    v7 = v54;
  }
  _InterlockedDecrement((volatile signed __int32 *)(v9 + 8));
  KeLowerIrql(NewIrql);
  v17 = 0;
  v14 = 0;
  if ( v6 < v11 )
  {
    *((_DWORD *)v3 + 22) = v11;
    return v6 != 0 ? 0x105u : 0;
  }
  if ( a2 )
  {
    v18 = v7 << 6;
  }
  else
  {
    v18 = 36 * v7;
  }
  ExtendedParameters.Reserved2 = 0LL;
  ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
  v47 = v18 + 16;
  v19 = ExAllocatePool3(POOL_FLAG_NON_PAGED, (unsigned int)(v18 + 16), 'gnlF', &ExtendedParameters, 1u);
  if ( !v19 )
  {
    return (unsigned int)-1073741670;
  }
  v20 = 0;
  RtlAcquireReadLock((volatile signed __int32 *)v9, &NewIrql);
  v21 = *(_QWORD *)(v9 + 32);
LABEL_28:
  v48 = v21;
  while ( 1 )
  {
    if ( v21 == v9 + 24 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v9 + 8));
      KeLowerIrql(NewIrql);
      if ( v20 )
      {
        if ( v14 == -1073741637 )
        {
          v14 = 0;
        }
      }
      *((_DWORD *)v3 + 22) = v17;
      goto LABEL_79;
    }
    v22 = *(_EX_RUNDOWN_REF_CACHE_AWARE **)(v21 - 16 + 88);
    v40 = v21 - 16;
    if ( !ExAcquireRundownProtectionCacheAwareEx(v22, 1u) )
    {
      v21 = *(_QWORD *)(v21 + 8);
      goto LABEL_28;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v9 + 8));
    v23 = 0;
    KeLowerIrql(NewIrql);
    v24 = FlpNdisRequestUnderReference(v40, 0, 0, v42, (__int64)v19, v47, 0LL);
    v43 = v24;
    v14 = v24;
    if ( v24 == -1073741789 )
    {
      goto LABEL_65;
    }
    if ( v24 < 0 )
    {
      break;
    }
    v25 = v3[2];
    v26 = v3[9];
    v27 = v39;
    if ( !a2 )
    {
      v33 = 0;
      if ( v17 >= v39 )
      {
LABEL_59:
        v23 = v33 < v19[2];
        goto LABEL_60;
      }
      v34 = v40;
      v35 = (_DWORD *)(v26 + 8LL * v17 + 4);
      v36 = v25 + 32LL * v17;
      while ( 1 )
      {
        if ( v33 >= v19[2] )
        {
LABEL_58:
          v14 = v43;
          v9 = v49;
          v3 = a1;
          goto LABEL_59;
        }
        *(_DWORD *)v36 = *(_DWORD *)(v34 + 952);
        *(_OWORD *)(v36 + 4) = *(_OWORD *)&v19[9 * v33 + 4];
        *(_QWORD *)(v36 + 20) = *(_QWORD *)&v19[9 * v33 + 8];
        *(_DWORD *)(v36 + 28) = v19[9 * v33 + 10];
        if ( v26 )
        {
          if ( *((_BYTE *)v19 + 12) )
          {
            if ( (v33 & 1) != 0 )
            {
              *((_BYTE *)v35 - 4) = 0;
              goto LABEL_57;
            }
            *((_BYTE *)v35 - 4) = 1;
          }
          else
          {
            *((_BYTE *)v35 - 4) = 0;
          }
          *((_BYTE *)v35 - 3) = v19[9 * v33 + 11];
          *v35 = v19[9 * v33 + 12];
          *((_BYTE *)v35 - 2) = BYTE1(v19[9 * v33 + 11]);
        }
LABEL_57:
        v36 += 32LL;
        ++v17;
        ++v33;
        v35 += 2;
        if ( v17 >= v27 )
        {
          goto LABEL_58;
        }
      }
    }
    v28 = 0;
    if ( v17 >= v39 )
    {
      goto LABEL_46;
    }
    v29 = v40;
    v30 = (_DWORD *)(v26 + 8LL * v17 + 4);
    v31 = 60LL * v17 + v25 + 32;
    while ( v28 < v19[2] )
    {
      *(_DWORD *)(v31 - 32) = *(_DWORD *)(v29 + 952);
      v32 = (unsigned __int64)v28 << 6;
      *(_OWORD *)(v31 - 28) = *(_OWORD *)((char *)v19 + v32 + 16);
      *(_QWORD *)(v31 - 12) = *(_QWORD *)((char *)v19 + v32 + 32);
      *(_DWORD *)(v31 - 4) = *(_DWORD *)((char *)v19 + v32 + 40);
      *(_OWORD *)v31 = *(_OWORD *)((char *)v19 + v32 + 44);
      *(_QWORD *)(v31 + 16) = *(_QWORD *)((char *)v19 + v32 + 60);
      *(_DWORD *)(v31 + 24) = *(_DWORD *)((char *)v19 + v32 + 68);
      if ( v26 )
      {
        if ( *((_BYTE *)v19 + 12) )
        {
          if ( (v28 & 1) != 0 )
          {
            *((_BYTE *)v30 - 4) = 0;
            goto LABEL_44;
          }
          *((_BYTE *)v30 - 4) = 1;
        }
        else
        {
          *((_BYTE *)v30 - 4) = 0;
        }
        *((_BYTE *)v30 - 3) = *((_BYTE *)v19 + v32 + 72);
        *v30 = *(_DWORD *)((char *)v19 + v32 + 76);
      }
LABEL_44:
      v31 += 60LL;
      ++v17;
      ++v28;
      v30 += 2;
      if ( v17 >= v27 )
      {
        break;
      }
    }
    v14 = v43;
    v9 = v49;
    v3 = a1;
LABEL_46:
    v23 = v28 < v19[2];
LABEL_60:
    v20 = 1;
LABEL_62:
    if ( v23 )
    {
LABEL_65:
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v40 + 88), 1u);
      if ( (unsigned int)++v44 >= 0xA )
      {
        v14 = -1073741823;
        goto LABEL_79;
      }
      ExFreePoolWithTag(v19, 0);
      v6 = v39;
      v7 = v54;
      goto LABEL_6;
    }
    RtlAcquireReadLock((volatile signed __int32 *)v9, &NewIrql);
    v21 = *(_QWORD *)(v48 + 8);
    v37 = *(_EX_RUNDOWN_REF_CACHE_AWARE **)(v40 + 88);
    v48 = v21;
    ExReleaseRundownProtectionCacheAwareEx(v37, 1u);
  }
  if ( v24 == -1073741637 )
  {
    goto LABEL_62;
  }
  ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v40 + 88), 1u);
LABEL_79:
  ExFreePoolWithTag(v19, 0);
  return (unsigned int)v14;
}
