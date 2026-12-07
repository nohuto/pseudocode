/*
 * XREFs of MiStoreEvictThread
 * Callers:
 *     <none>
 * Callees:
 *     ?SmKeyConvert@@YAJPEAT_MM_STORE_KEY@@PEAT_SM_PAGE_KEY@@@Z
 *     ?SmpPageEvict@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU1@PEAT_SM_PAGE_KEY@@KPEAX@Z
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeDisableTimer2
 *     KeResetEvent
 *     KeSetEvent
 *     KeSetTimer2
 *     KeWaitForMultipleObjects
 *     KeWaitForSingleObject
 *     KiInitializeTimer2
 *     KiRemoveSystemWorkPriorityKick
 *     memset
 *     MiDerefPageFileSpaceBitmaps
 *     MiRefPageFileSpaceBitmaps
 *     MiStoreSetPageFileRunEvicted
 */

void __fastcall MiStoreEvictThread(_DWORD *P)
{
  __int64 v2; // r15
  int v3; // ebx
  _KEVENT *v4; // rbx
  _KEVENT *v5; // rax
  LONG *v6; // rsi
  int v7; // edi
  unsigned int v8; // r12d
  unsigned int v9; // ecx
  __int64 v10; // r14
  unsigned __int64 v11; // rbx
  unsigned int v12; // esi
  unsigned int v13; // ecx
  __int64 v14; // r15
  __int64 v15; // r12
  unsigned int v16; // ebx
  _DWORD *v17; // r8
  unsigned __int64 v18; // r9
  int v19; // edx
  _DWORD *i; // rax
  unsigned int v21; // edx
  __int64 v22; // rcx
  ULONG v23; // edi
  unsigned int v24; // edx
  __int64 v25; // rax
  unsigned int v26; // ebx
  __int64 v27; // r10
  __int64 v28; // r9
  int v29; // eax
  __int64 v30; // r9
  unsigned int v31; // r13d
  __int64 v32; // rsi
  _DWORD *v33; // rax
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v37; // eax
  bool v38; // zf
  unsigned __int8 v39; // cl
  struct _KPRCB *v40; // r10
  _DWORD *v41; // r9
  int v42; // eax
  unsigned int v43; // [rsp+48h] [rbp-C0h] BYREF
  int v44; // [rsp+4Ch] [rbp-BCh]
  int v45; // [rsp+50h] [rbp-B8h]
  unsigned int v46; // [rsp+54h] [rbp-B4h] BYREF
  unsigned int v47; // [rsp+58h] [rbp-B0h]
  int v48; // [rsp+5Ch] [rbp-ACh]
  __int64 v49; // [rsp+60h] [rbp-A8h]
  union _MM_STORE_KEY v50; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v51; // [rsp+70h] [rbp-98h]
  _QWORD v52[3]; // [rsp+78h] [rbp-90h] BYREF
  __int128 v53; // [rsp+90h] [rbp-78h]
  __int64 v54; // [rsp+A0h] [rbp-68h]
  _QWORD v55[2]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v56[144]; // [rsp+B8h] [rbp-50h] BYREF
  PVOID Object[4]; // [rsp+148h] [rbp+40h] BYREF
  struct _KWAIT_BLOCK WaitBlockArray; // [rsp+168h] [rbp+60h] BYREF

  memset(v56, 0, 0x88uLL);
  KeWaitForSingleObject(P + 2, WrKernel, 0, 0, 0LL);
  v2 = *(_QWORD *)P;
  v3 = P[8];
  v52[0] = *(_QWORD *)P;
  ExFreePoolWithTag(P, 0);
  if ( !v3 )
  {
    KiInitializeTimer2((unsigned __int64)v56, 0LL, 0LL, 8);
    v55[1] = -1LL;
    v55[0] = 0LL;
    KeSetTimer2((__int64)v56, -600000000LL, 600000000LL, (__int64)v55);
    Object[2] = v56;
    v4 = (_KEVENT *)(v2 + 1240);
    Object[0] = (PVOID)(v2 + 1264);
    Object[1] = (PVOID)(v2 + 1240);
    v5 = (_KEVENT *)Object[KeWaitForMultipleObjects(3u, Object, WaitAny, WrVirtualMemory, 0, 0, 0LL, &WaitBlockArray)];
    if ( v5 != (_KEVENT *)(v2 + 1264) )
    {
      v6 = (LONG *)(v2 + 1224);
      do
      {
        if ( v5 == v4 )
        {
          KeResetEvent(v4);
        }
        while ( 1 )
        {
          v7 = *(_DWORD *)(v2 + 1200);
          v8 = 0;
          v9 = *(_DWORD *)(v2 + 17048);
          LODWORD(v49) = v7;
          v47 = v9;
          v48 = 0;
          if ( v9 )
          {
            do
            {
              v10 = *(_QWORD *)(v2 + 8LL * v8 + 17056);
              LOWORD(v44) = *(_WORD *)(v10 + 204);
              if ( (v44 & 0x40) != 0 )
              {
                v50.EntireKey = 0LL;
                v54 = 0LL;
                *(_OWORD *)&v52[1] = 0LL;
                v53 = 0LL;
                if ( *(_DWORD *)(v10 + 200) )
                {
                  MiRefPageFileSpaceBitmaps((int *)v10, (__int64)&v52[1]);
                  v12 = DWORD2(v53);
                  v13 = 0;
                  v14 = v54;
                  v15 = (unsigned __int16)v44;
                  do
                  {
                    v45 = 0;
                    if ( v12 <= v13 )
                    {
                      break;
                    }
                    v16 = 0;
                    v17 = (_DWORD *)(v14 + 4 * ((unsigned __int64)v13 >> 5));
                    v18 = v14 + 4 * ((unsigned __int64)(v12 - 1) >> 5);
                    v19 = ((1 << (v13 & 0x1F)) - 1) | *v17;
                    for ( i = v17 + 1; ; ++i )
                    {
                      v21 = ~v19;
                      if ( v21 )
                      {
                        break;
                      }
                      if ( (unsigned __int64)i > v18 )
                      {
                        goto LABEL_30;
                      }
                      v19 = *++v17;
                    }
                    _BitScanForward64((unsigned __int64 *)&v22, v21);
                    v23 = v22 + 32 * (((__int64)v17 - v14) >> 2);
                    v45 = v22;
                    if ( v23 > v12 )
                    {
LABEL_30:
                      v23 = v12;
                      goto LABEL_36;
                    }
                    v24 = ~(((1 << v22) - 1) | v21);
                    while ( !v24 )
                    {
                      if ( (unsigned __int64)(v17 + 1) > v18 )
                      {
                        LODWORD(v25) = 32;
                        goto LABEL_33;
                      }
                      v24 = v17[1];
                      ++v17;
                    }
                    _BitScanForward64((unsigned __int64 *)&v25, v24);
LABEL_33:
                    v45 = v25;
                    v26 = v25 + 32 * (((__int64)v17 - v14) >> 2);
                    if ( v26 > v12 )
                    {
                      v26 = v12;
                    }
                    v16 = v26 - v23;
LABEL_36:
                    if ( !v16 )
                    {
                      break;
                    }
                    v46 = 0;
                    v50.EntireKey = v23 | (unsigned __int64)(v15 << 60);
                    SmKeyConvert(&v50, (union _SM_PAGE_KEY *)&v46);
                    v51 = *(_QWORD *)(v27 + 24);
                    v43 = v46;
                    v29 = SMKM_STORE_MGR<SM_TRAITS>::SmpPageEvict(v51, &v43, v16, v28);
                    v31 = v16 - v29;
                    if ( v16 != v29 )
                    {
                      v32 = v51;
                      do
                      {
                        v43 += v29;
                        v29 = SMKM_STORE_MGR<SM_TRAITS>::SmpPageEvict(v32, &v43, v31, v30);
                        v31 -= v29;
                      }
                      while ( v31 );
                      v12 = DWORD2(v53);
                    }
                    MiStoreSetPageFileRunEvicted(v10, v23, v16);
                    if ( !*(_DWORD *)(v10 + 200) )
                    {
                      break;
                    }
                    v13 = v16 + v23;
                  }
                  while ( v16 + v23 < v12 );
                  v33 = MiDerefPageFileSpaceBitmaps(v10, (_DWORD **)&v52[1], 0);
                  v2 = v52[0];
                  v8 = v48;
                  if ( v33 )
                  {
                    ExFreePoolWithTag(v33, 0);
                  }
                  v9 = v47;
                }
                if ( *(_DWORD *)(v10 + 200) >= 0x100u )
                {
                  --v8;
                }
              }
              v48 = ++v8;
            }
            while ( v8 < v9 );
            v7 = v49;
            v6 = (LONG *)(v2 + 1224);
          }
          v11 = ExAcquireSpinLockExclusive(v6);
          if ( v7 == *(_DWORD *)(v2 + 1200) )
          {
            break;
          }
          ExReleaseSpinLockExclusiveFromDpcLevel(v6);
          if ( (_DWORD)KiIrqlFlags )
          {
            CurrentIrql = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
              && CurrentIrql <= 0xFu
              && (unsigned __int8)v11 <= 0xFu
              && CurrentIrql >= 2u )
            {
              CurrentPrcb = KeGetCurrentPrcb();
              SchedulerAssist = CurrentPrcb->SchedulerAssist;
              v37 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v11 + 1));
              v38 = (v37 & SchedulerAssist[5]) == 0;
              SchedulerAssist[5] &= v37;
              if ( v38 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
              }
            }
          }
          __writecr8(v11);
        }
        if ( v7 )
        {
          *(_DWORD *)(v2 + 1200) = 0;
          KeSetEvent((PRKEVENT)(v2 + 1312), 0, 0);
        }
        ExReleaseSpinLockExclusiveFromDpcLevel(v6);
        if ( (_DWORD)KiIrqlFlags )
        {
          v39 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v39 <= 0xFu && (unsigned __int8)v11 <= 0xFu && v39 >= 2u )
          {
            v40 = KeGetCurrentPrcb();
            v41 = v40->SchedulerAssist;
            v42 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v11 + 1));
            v38 = (v42 & v41[5]) == 0;
            v41[5] &= v42;
            if ( v38 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v40);
            }
          }
        }
        __writecr8(v11);
        v4 = (_KEVENT *)(v2 + 1240);
        v5 = (_KEVENT *)Object[KeWaitForMultipleObjects(
                                 3u,
                                 Object,
                                 WaitAny,
                                 WrVirtualMemory,
                                 0,
                                 0,
                                 0LL,
                                 &WaitBlockArray)];
      }
      while ( v5 != (_KEVENT *)(v2 + 1264) );
    }
    KeDisableTimer2((__int64)v56, 1, 1, 0LL);
  }
}
