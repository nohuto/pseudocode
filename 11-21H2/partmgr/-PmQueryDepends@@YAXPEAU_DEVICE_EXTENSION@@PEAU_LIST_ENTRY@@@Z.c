/*
 * XREFs of ?PmQueryDepends@@YAXPEAU_DEVICE_EXTENSION@@PEAU_LIST_ENTRY@@@Z @ 0x1C0004900
 * Callers:
 *     ?PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z @ 0x1C0001FA0 (-PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall PmQueryDepends(struct _DEVICE_EXTENSION *a1, struct _LIST_ENTRY *a2)
{
  unsigned __int64 v2; // r15
  int v3; // r8d
  int v4; // r13d
  struct _LIST_ENTRY *v5; // rdi
  int v7; // ecx
  _DWORD *v8; // r14
  struct _LIST_ENTRY *i; // rsi
  _IRP *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rbx
  _DEVICE_OBJECT *Blink; // rcx
  __int64 v14; // rax
  _DWORD *v15; // rcx
  KIRQL v16; // al
  char *v17; // rdx
  KIRQL v18; // r8
  __int64 *v19; // rcx
  char *v20; // rax
  __int64 *v21; // rdi
  __int64 *v22; // rax
  int v23; // eax
  _DWORD *v24; // rsi
  _DWORD *v25; // rax
  __int64 v26; // r12
  __int64 v27; // rax
  _DWORD **v28; // rcx
  _DWORD *v29; // r14
  __int64 v30; // rdi
  __int64 m; // rdi
  _DWORD *v32; // rbx
  __int64 n; // rsi
  __int64 j; // rbx
  __int64 k; // rcx
  __int64 v36; // rax
  _DWORD *Pool2; // [rsp+20h] [rbp-38h]
  __int64 *v38; // [rsp+28h] [rbp-30h] BYREF
  char *v39; // [rsp+30h] [rbp-28h]
  __int128 v40; // [rsp+38h] [rbp-20h] BYREF
  __int64 v41; // [rsp+48h] [rbp-10h]
  int v42; // [rsp+A0h] [rbp+48h]
  _DWORD **v43; // [rsp+A8h] [rbp+50h]
  __int64 v44; // [rsp+B0h] [rbp+58h]
  __int64 *v45; // [rsp+B8h] [rbp+60h]

  v2 = 0LL;
  v42 = 0;
  v3 = 0;
  v41 = 0LL;
  v40 = 0LL;
  v4 = 0;
  v5 = a2;
  while ( 1 )
  {
    a2 = a2->Flink;
    if ( a2 == v5 )
      break;
    v7 = v3 + 1;
    if ( !a2[-1].Blink )
      v7 = v3;
    v3 = v7;
  }
  Pool2 = (_DWORD *)ExAllocatePool2(256LL, (unsigned int)(8 * v3 + 8), 1381133648LL);
  v8 = Pool2;
  if ( Pool2 )
  {
    for ( i = v5->Flink; i != v5; i = i->Flink )
    {
      if ( i[-1].Blink )
      {
        v10 = (_IRP *)*((_QWORD *)a1 + 107);
        *(_QWORD *)&v40 = i[-7].Flink;
        *((_QWORD *)&v40 + 1) = *((_QWORD *)a1 + 3);
        IoReuseIrp(v10, -1073741637);
        v11 = *((_QWORD *)a1 + 107);
        --*(_BYTE *)(v11 + 67);
        *(_QWORD *)(v11 + 184) -= 72LL;
        v12 = *((_QWORD *)a1 + 107);
        Blink = (_DEVICE_OBJECT *)i[-1].Blink[2].Blink;
        v14 = *(_QWORD *)(v12 + 184);
        *(_BYTE *)v14 = 15;
        *(_QWORD *)(v12 + 24) = &v40;
        *(_DWORD *)(v14 + 8) = 8;
        *(_DWORD *)(v14 + 16) = 24;
        *(_DWORD *)(v14 + 24) = 7733260;
        IoForwardIrpSynchronously(Blink, (PIRP)v12);
        v4 = *(_DWORD *)(v12 + 48);
        if ( v4 < 0 )
          break;
        v15 = (_DWORD *)v40;
        *(_QWORD *)&Pool2[2 * v2 + 2] = v40;
        v42 += *v15;
        v2 = (unsigned int)(v2 + 1);
      }
    }
    *Pool2 = v2;
    LODWORD(v2) = v42;
  }
  else
  {
    v4 = -1073741670;
  }
  v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
  v17 = (char *)a1 + 672;
  v18 = v16;
  v19 = (__int64 *)*((_QWORD *)a1 + 84);
  if ( (struct _DEVICE_EXTENSION *)v19[1] != (struct _DEVICE_EXTENSION *)((char *)a1 + 672)
    || (v39 = (char *)a1 + 672,
        v38 = v19,
        v19[1] = (__int64)&v38,
        *(_QWORD *)v17 = &v38,
        v20 = (char *)*((_QWORD *)a1 + 85),
        v39 != v17)
    || *(char **)v20 != v17 )
  {
LABEL_59:
    __fastfail(3u);
  }
  *(_QWORD *)v20 = &v38;
  *((_QWORD *)a1 + 85) = (char *)a1 + 672;
  *(_QWORD *)v17 = v17;
  v39 = v20;
  KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, v18);
  while ( 1 )
  {
    v21 = v38;
    v45 = v38;
    if ( v38 == (__int64 *)&v38 )
      break;
    if ( (__int64 **)v38[1] != &v38 )
      goto LABEL_59;
    v22 = (__int64 *)*v38;
    if ( *(__int64 **)(*v38 + 8) != v38 )
      goto LABEL_59;
    v38 = (__int64 *)*v38;
    v22[1] = (__int64)&v38;
    v23 = v2;
    v21[1] = (__int64)v21;
    *v21 = (__int64)v21;
    v24 = (_DWORD *)*(v21 - 14);
    if ( v24 )
      v23 = v2 + *v24;
    if ( v4 < 0 )
    {
LABEL_51:
      if ( v24 )
      {
        for ( j = 0LL; (unsigned int)j < *v24; j = (unsigned int)(j + 1) )
          ObfDereferenceObject(*(PVOID *)&v24[2 * j + 2]);
        ExFreePoolWithTag(v24, 0);
      }
      *(v21 - 14) = 0LL;
      *((_DWORD *)v21 - 30) = v4;
    }
    else
    {
      v25 = (_DWORD *)ExAllocatePool2(258LL, 8 * v23 + 8LL, 1381133648LL);
      v2 = (unsigned __int64)v25;
      if ( !v25 )
      {
        LODWORD(v2) = v42;
        v4 = -1073741670;
        goto LABEL_51;
      }
      v26 = 0LL;
      *v25 = 0;
      v27 = (unsigned int)*v8;
      if ( (_DWORD)v27 )
      {
        v28 = (_DWORD **)(v8 + 2);
        v44 = (unsigned int)*v8;
        v43 = (_DWORD **)(v8 + 2);
        do
        {
          v29 = *v28;
          if ( *v28 )
          {
            v30 = 0LL;
            if ( *v29 )
            {
              do
              {
                v26 = 0LL;
                if ( *(_DWORD *)v2 )
                {
                  while ( *(_QWORD *)(v2 + 8 * v26 + 8) != *(_QWORD *)&v29[2 * v30 + 2] )
                  {
                    v26 = (unsigned int)(v26 + 1);
                    if ( (unsigned int)v26 >= *(_DWORD *)v2 )
                      goto LABEL_30;
                  }
                }
                else
                {
LABEL_30:
                  ObfReferenceObject(*(PVOID *)&v29[2 * v30 + 2]);
                  *(_QWORD *)(v2 + 8 * v26 + 8) = *(_QWORD *)&v29[2 * v30 + 2];
                  ++*(_DWORD *)v2;
                }
                v30 = (unsigned int)(v30 + 1);
              }
              while ( (unsigned int)v30 < *v29 );
              v28 = v43;
              v27 = v44;
            }
          }
          ++v28;
          --v27;
          v43 = v28;
          v44 = v27;
        }
        while ( v27 );
        v21 = v45;
        v8 = Pool2;
      }
      if ( v24 )
      {
        for ( k = 0LL; (unsigned int)k < *v24; ++*(_DWORD *)v2 )
        {
          v36 = *(_QWORD *)&v24[2 * k + 2];
          k = (unsigned int)(k + 1);
          *(_QWORD *)(v2 + 8 * v26 + 8) = v36;
          v26 = (unsigned int)(v26 + 1);
        }
        ExFreePoolWithTag(v24, 0);
      }
      *(v21 - 14) = v2;
      LODWORD(v2) = v42;
      *((_DWORD *)v21 - 30) = v4;
    }
  }
  if ( v8 )
  {
    for ( m = 0LL; (unsigned int)m < *v8; m = (unsigned int)(m + 1) )
    {
      v32 = *(_DWORD **)&v8[2 * m + 2];
      if ( v32 )
      {
        for ( n = 0LL; (unsigned int)n < *v32; n = (unsigned int)(n + 1) )
          ObfDereferenceObject(*(PVOID *)&v32[2 * n + 2]);
        ExFreePoolWithTag(v32, 0);
        *(_QWORD *)&v8[2 * m + 2] = 0LL;
      }
    }
    ExFreePoolWithTag(v8, 0);
  }
}
