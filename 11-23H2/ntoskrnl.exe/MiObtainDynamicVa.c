/*
 * XREFs of MiObtainDynamicVa
 * Callers:
 *     MiObtainSystemVa
 *     MiReservePoolMemory
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MiExtendDynamicBitMap
 *     MiFindNextAlignedForwardRunClearEx
 *     MiReclaimSystemVa
 *     RtlSetBitsEx
 */

unsigned __int64 __fastcall MiObtainDynamicVa(__int64 *a1, unsigned int a2, unsigned int a3)
{
  unsigned __int64 v3; // rsi
  unsigned int v4; // r13d
  __int64 *v5; // r14
  __int64 v6; // rbx
  unsigned __int64 v7; // r12
  unsigned __int64 *v8; // r15
  unsigned __int64 v9; // r13
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // r10
  unsigned __int64 v13; // r14
  unsigned __int64 *v14; // r8
  __int64 v15; // r9
  unsigned __int64 v16; // rbx
  unsigned __int64 v17; // rax
  unsigned __int64 NextAlignedForwardRunClear; // rdx
  unsigned __int64 v19; // rdx
  unsigned __int64 *v20; // r8
  __int64 v21; // r9
  unsigned __int64 v22; // r13
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // r12
  unsigned __int64 v25; // r10
  unsigned __int64 v26; // rbx
  unsigned __int64 v27; // r15
  unsigned __int64 v28; // r14
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // rbx
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // r9
  int v34; // r12d
  unsigned __int64 v35; // rsi
  __int64 v37; // rdx
  __int64 v38; // rax
  __int64 v39; // rcx
  unsigned __int64 v40; // r10
  __int64 v41; // rdx
  unsigned __int64 *v42; // r11
  bool v43; // zf
  __int64 v44; // rax
  unsigned int v45; // r10d
  unsigned __int64 v46; // rdx
  unsigned __int64 v47; // rax
  __int64 v48; // rdx
  __int64 v49; // rdx
  unsigned __int64 *v50; // r11
  __int64 v51; // rax
  unsigned int v52; // r10d
  unsigned __int64 v53; // rdx
  unsigned __int64 v54; // rax
  __int64 v55; // rdx
  __int64 v56; // rax
  __int64 v57; // rax
  unsigned __int64 v58; // r10
  __int64 v59; // rax
  unsigned int v60; // ecx
  unsigned int v61; // r9d
  __int64 v62; // rcx
  unsigned __int64 *v63; // rcx
  __int64 v64; // rdx
  unsigned __int64 *v65; // r9
  unsigned __int64 v66; // r10
  __int64 v67; // rax
  unsigned int v68; // ecx
  __int64 v69; // rcx
  unsigned __int64 *v70; // rcx
  __int64 v71; // rdx
  bool v72; // sf
  __int64 v73; // rcx
  unsigned int v74; // eax
  unsigned __int64 v75; // rcx
  unsigned __int64 v76; // rax
  bool v77; // sf
  __int64 v78; // rcx
  unsigned int v79; // eax
  unsigned __int64 v80; // rcx
  unsigned __int64 v81; // rax
  unsigned __int64 v82; // r10
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v87; // eax
  unsigned __int8 v88; // al
  struct _KPRCB *v89; // r9
  _DWORD *v90; // r8
  int v91; // eax
  unsigned __int64 v92; // [rsp+38h] [rbp-69h]
  unsigned __int64 v93; // [rsp+38h] [rbp-69h]
  __int64 *v94; // [rsp+80h] [rbp-21h]
  __int64 v95; // [rsp+88h] [rbp-19h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-11h] BYREF
  _OWORD v97[5]; // [rsp+A8h] [rbp+7h] BYREF

  v3 = a2;
  v4 = a3;
  v5 = a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = 1LL;
  v95 = 1LL;
  v97[0] = 0LL;
  while ( 1 )
  {
    while ( 1 )
    {
      v7 = v5[3];
      v94 = v5;
      v8 = (unsigned __int64 *)v5;
      if ( v4 == 13 )
      {
        v8 = (unsigned __int64 *)v97;
        v94 = (__int64 *)v97;
        v37 = v5[1] + 8 * ((unsigned __int64)v5[2] >> 6);
        v7 = v5[6];
        v38 = -(__int64)((unsigned __int64)v5[5] >> 6);
        *(_QWORD *)&v97[0] = v5[5];
        *((_QWORD *)&v97[0] + 1) = v37 + 8 * v38;
        if ( (unsigned int)v3 >= 0x200 )
        {
          if ( (MiFlags & 0x40000000) != 0 )
          {
            v6 = 512LL;
          }
          v95 = v6;
        }
      }
      if ( *v8 )
      {
        if ( v6 == 1 )
        {
          v9 = *v8;
          v10 = v8[1];
          v11 = v7 & -(__int64)(v7 < v9);
          v12 = v9 - 1;
          v92 = v11;
          if ( v3 )
          {
            while ( 1 )
            {
              if ( v12 - v11 + 1 < v3 )
              {
                goto LABEL_46;
              }
              v13 = v12 - v3 + 1;
              v14 = (unsigned __int64 *)(v10 + 8 * (v11 >> 6));
              v15 = ((1LL << (v11 & 0x3F)) - 1) | *v14;
              v16 = v10 + 8 * (v13 >> 6);
              if ( v3 > 0x7F )
              {
                v58 = v16 + 8;
                if ( (v13 & 0x3F) == 0 )
                {
                  v58 = v10 + 8 * (v13 >> 6);
                }
                if ( v15 )
                {
                  if ( *++v14 )
                  {
                    goto LABEL_100;
                  }
                  v43 = !_BitScanReverse64((unsigned __int64 *)&v59, v15);
                  if ( v43 )
                  {
                    v60 = 64;
                  }
                  else
                  {
                    v60 = 63 - v59;
                  }
                }
                else
                {
                  v60 = 0;
                }
LABEL_104:
                NextAlignedForwardRunClear = ((__int64)((__int64)v14 - v10) >> 3 << 6) - v60;
                if ( NextAlignedForwardRunClear > v13 )
                {
                  goto LABEL_46;
                }
                v65 = &v14[(v3 - v60) >> 6];
                while ( ++v14 != v65 )
                {
                  if ( *v14 )
                  {
                    goto LABEL_100;
                  }
                }
                v61 = ((_BYTE)v3 - (_BYTE)v60) & 0x3F;
                if ( (((_BYTE)v3 - (_BYTE)v60) & 0x3F) != 0 )
                {
                  v43 = !_BitScanForward64((unsigned __int64 *)&v62, *v14);
                  if ( v43 )
                  {
                    LODWORD(v62) = 64;
                  }
                  if ( (unsigned int)v62 < v61 )
                  {
LABEL_100:
                    while ( 1 )
                    {
                      v63 = v14;
                      if ( (unsigned __int64)v14 > v58 )
                      {
                        goto LABEL_46;
                      }
                      if ( !*++v14 )
                      {
                        v43 = !_BitScanReverse64((unsigned __int64 *)&v64, *v63);
                        if ( v43 )
                        {
                          v60 = 64;
                        }
                        else
                        {
                          v60 = 63 - v64;
                        }
                        goto LABEL_104;
                      }
                    }
                  }
                }
              }
              else if ( v3 >= 0x40 )
              {
                do
                {
LABEL_132:
                  v72 = v15 < 0;
                  do
                  {
                    if ( v72 )
                    {
                      if ( (unsigned __int64)++v14 > v16 )
                      {
                        goto LABEL_46;
                      }
                      v15 = *v14;
                      goto LABEL_132;
                    }
                    v43 = !_BitScanReverse64((unsigned __int64 *)&v73, v15);
                    if ( v43 )
                    {
                      v74 = 64;
                    }
                    else
                    {
                      v74 = 63 - v73;
                    }
                    NextAlignedForwardRunClear = ((((__int64)((__int64)v14 - v10) >> 3) + 1) << 6) - v74;
                    if ( NextAlignedForwardRunClear > v13 )
                    {
                      goto LABEL_46;
                    }
                    v75 = v3 - v74;
                    if ( v3 == v74 )
                    {
                      goto LABEL_15;
                    }
                    v15 = *++v14;
                    if ( v75 < 0x40 )
                    {
                      goto LABEL_141;
                    }
                    v72 = v15 < 0;
                  }
                  while ( v15 );
                  v75 -= 64LL;
                  if ( !v75 )
                  {
                    break;
                  }
                  v15 = *++v14;
LABEL_141:
                  v43 = !_BitScanForward64(&v76, v15);
                  if ( v43 )
                  {
                    v76 = 64LL;
                  }
                }
                while ( v76 < v75 );
              }
              else
              {
                if ( v3 > 1 )
                {
                  v41 = 0LL;
                  v42 = (unsigned __int64 *)(v10 + 8 * (v12 >> 6));
                  while ( v15 != -1 )
                  {
LABEL_53:
                    v43 = !_BitScanForward64((unsigned __int64 *)&v44, v15);
                    if ( v43 )
                    {
                      LODWORD(v44) = 64;
                    }
                    if ( (unsigned int)(v41 + v44) >= v3 )
                    {
                      v48 = -v41;
LABEL_60:
                      NextAlignedForwardRunClear = ((__int64)((__int64)v14 - v10) >> 3 << 6) + v48;
                      goto LABEL_14;
                    }
                    v45 = v3;
                    v46 = ~v15;
                    while ( 1 )
                    {
                      v46 &= v46 >> (v45 >> 1);
                      if ( !v46 )
                      {
                        break;
                      }
                      v45 -= v45 >> 1;
                      if ( v45 <= 1 )
                      {
                        _BitScanForward64(&v47, v46);
                        v48 = (unsigned int)v47;
                        goto LABEL_60;
                      }
                    }
                    if ( v14 == v42 )
                    {
                      goto LABEL_46;
                    }
                    v43 = !_BitScanReverse64((unsigned __int64 *)&v56, v15);
                    if ( v43 )
                    {
                      v41 = 64LL;
                    }
                    else
                    {
                      v41 = (unsigned int)(63 - v56);
                    }
                    v15 = *++v14;
                  }
                  while ( (unsigned __int64)++v14 <= v16 )
                  {
                    v15 = *v14;
                    if ( *v14 != -1LL )
                    {
                      v41 = 0LL;
                      goto LABEL_53;
                    }
                  }
LABEL_46:
                  NextAlignedForwardRunClear = -1LL;
                  goto LABEL_47;
                }
                while ( v15 == -1 )
                {
                  if ( (unsigned __int64)++v14 > v16 )
                  {
                    goto LABEL_46;
                  }
                  v15 = *v14;
                }
                _BitScanForward64(&v17, ~v15);
                NextAlignedForwardRunClear = v17 + ((__int64)((__int64)v14 - v10) >> 3 << 6);
LABEL_14:
                if ( NextAlignedForwardRunClear > v13 )
                {
                  goto LABEL_46;
                }
              }
LABEL_15:
              if ( NextAlignedForwardRunClear != -1LL )
              {
                goto LABEL_16;
              }
LABEL_47:
              if ( !v92 )
              {
LABEL_16:
                v5 = a1;
                v6 = v95;
                goto LABEL_17;
              }
              v40 = v3 + v7;
              if ( v3 + v7 > v9 )
              {
                v40 = v9;
              }
              v12 = v40 - 1;
              v11 = 0LL;
              v92 = 0LL;
            }
          }
          NextAlignedForwardRunClear = v11 & 0xFFFFFFFFFFFFFFF8uLL;
LABEL_17:
          v8 = (unsigned __int64 *)v94;
          v4 = a3;
          v93 = NextAlignedForwardRunClear;
        }
        else
        {
          NextAlignedForwardRunClear = MiFindNextAlignedForwardRunClearEx(v8, v3, v6);
          v93 = NextAlignedForwardRunClear;
        }
        if ( NextAlignedForwardRunClear != -1LL )
        {
          break;
        }
      }
      if ( !(unsigned int)MiExtendDynamicBitMap(v5, v8, 0LL, v4, 0) )
      {
        return 0LL;
      }
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v5 + 8, &LockHandle);
    if ( v6 == 1 )
    {
      v22 = *v8;
      v23 = v93;
      v24 = v8[1];
      v25 = *v8 - 1;
      v26 = v93 & -(__int64)(v93 < *v8);
      if ( v3 )
      {
        while ( v25 - v26 + 1 < v3 )
        {
          v19 = -1LL;
LABEL_175:
          if ( !v26 )
          {
LABEL_31:
            v5 = a1;
            v30 = v19;
            v8 = (unsigned __int64 *)v94;
            goto LABEL_32;
          }
          v82 = v3 + v23;
          if ( v3 + v23 > v22 )
          {
            v82 = v22;
          }
          v25 = v82 - 1;
          v26 = 0LL;
        }
        v27 = v25 - v3 + 1;
        v20 = (unsigned __int64 *)(v24 + 8 * (v26 >> 6));
        v21 = ((1LL << (v26 & 0x3F)) - 1) | *v20;
        v28 = v24 + 8 * (v27 >> 6);
        if ( v3 > 0x7F )
        {
          v66 = v28 + 8;
          if ( (v27 & 0x3F) == 0 )
          {
            v66 = v24 + 8 * (v27 >> 6);
          }
          if ( v21 )
          {
            if ( *++v20 )
            {
              goto LABEL_119;
            }
            v43 = !_BitScanReverse64((unsigned __int64 *)&v67, v21);
            if ( v43 )
            {
              v68 = 64;
            }
            else
            {
              v68 = 63 - v67;
            }
          }
          else
          {
            v68 = 0;
          }
LABEL_124:
          v21 = v68;
          v19 = ((__int64)((__int64)v20 - v24) >> 3 << 6) - v68;
          if ( v19 > v27 )
          {
            goto LABEL_72;
          }
          v21 = (__int64)&v20[(v3 - v68) >> 6];
          while ( ++v20 != (unsigned __int64 *)v21 )
          {
            if ( *v20 )
            {
              goto LABEL_119;
            }
          }
          v21 = ((_BYTE)v3 - (_BYTE)v68) & 0x3F;
          if ( (((_BYTE)v3 - (_BYTE)v68) & 0x3F) != 0 )
          {
            v43 = !_BitScanForward64((unsigned __int64 *)&v69, *v20);
            if ( v43 )
            {
              LODWORD(v69) = 64;
            }
            if ( (unsigned int)v69 < (unsigned int)v21 )
            {
LABEL_119:
              while ( 1 )
              {
                v70 = v20;
                if ( (unsigned __int64)v20 > v66 )
                {
                  goto LABEL_72;
                }
                if ( !*++v20 )
                {
                  v43 = !_BitScanReverse64((unsigned __int64 *)&v71, *v70);
                  if ( v43 )
                  {
                    v68 = 64;
                  }
                  else
                  {
                    v68 = 63 - v71;
                  }
                  goto LABEL_124;
                }
              }
            }
          }
        }
        else
        {
          if ( v3 < 0x40 )
          {
            if ( v3 > 1 )
            {
              v49 = 0LL;
              v50 = (unsigned __int64 *)(v24 + 8 * (v25 >> 6));
              while ( v21 != -1 )
              {
LABEL_63:
                v43 = !_BitScanForward64((unsigned __int64 *)&v51, v21);
                if ( v43 )
                {
                  LODWORD(v51) = 64;
                }
                if ( (unsigned int)(v49 + v51) >= v3 )
                {
                  v55 = -v49;
LABEL_70:
                  v20 = (unsigned __int64 *)((__int64)((__int64)v20 - v24) >> 3 << 6);
                  v19 = (unsigned __int64)v20 + v55;
                  goto LABEL_29;
                }
                v52 = v3;
                v53 = ~v21;
                while ( 1 )
                {
                  v53 &= v53 >> (v52 >> 1);
                  if ( !v53 )
                  {
                    break;
                  }
                  v52 -= v52 >> 1;
                  if ( v52 <= 1 )
                  {
                    _BitScanForward64(&v54, v53);
                    v55 = (unsigned int)v54;
                    goto LABEL_70;
                  }
                }
                if ( v20 == v50 )
                {
                  goto LABEL_72;
                }
                v43 = !_BitScanReverse64((unsigned __int64 *)&v57, v21);
                if ( v43 )
                {
                  v49 = 64LL;
                }
                else
                {
                  v49 = (unsigned int)(63 - v57);
                }
                v21 = *++v20;
              }
              while ( (unsigned __int64)++v20 <= v28 )
              {
                v21 = *v20;
                if ( *v20 != -1LL )
                {
                  v49 = 0LL;
                  goto LABEL_63;
                }
              }
            }
            else
            {
              while ( v21 == -1 )
              {
                if ( (unsigned __int64)++v20 > v28 )
                {
                  goto LABEL_72;
                }
                v21 = *v20;
              }
              v21 = ~v21;
              _BitScanForward64(&v29, v21);
              v19 = v29 + ((__int64)((__int64)v20 - v24) >> 3 << 6);
LABEL_29:
              if ( v19 <= v27 )
              {
                goto LABEL_30;
              }
            }
LABEL_72:
            v19 = -1LL;
LABEL_73:
            v23 = v93;
            goto LABEL_175;
          }
          do
          {
LABEL_148:
            v77 = v21 < 0;
            do
            {
              if ( v77 )
              {
                if ( (unsigned __int64)++v20 > v28 )
                {
                  goto LABEL_72;
                }
                v21 = *v20;
                goto LABEL_148;
              }
              v43 = !_BitScanReverse64((unsigned __int64 *)&v78, v21);
              if ( v43 )
              {
                v79 = 64;
              }
              else
              {
                v79 = 63 - v78;
              }
              v21 = v79;
              v19 = ((((__int64)((__int64)v20 - v24) >> 3) + 1) << 6) - v79;
              if ( v19 > v27 )
              {
                goto LABEL_72;
              }
              v80 = v3 - v79;
              if ( v3 == v79 )
              {
                goto LABEL_30;
              }
              v21 = *++v20;
              if ( v80 < 0x40 )
              {
                goto LABEL_157;
              }
              v77 = v21 < 0;
            }
            while ( v21 );
            v80 -= 64LL;
            if ( !v80 )
            {
              break;
            }
            v21 = *++v20;
LABEL_157:
            v43 = !_BitScanForward64(&v81, v21);
            if ( v43 )
            {
              v81 = 64LL;
            }
          }
          while ( v81 < v80 );
        }
LABEL_30:
        if ( v19 != -1LL )
        {
          goto LABEL_31;
        }
        goto LABEL_73;
      }
      v30 = v26 & 0xFFFFFFFFFFFFFFF8uLL;
    }
    else
    {
      v30 = MiFindNextAlignedForwardRunClearEx(v8, v3, v6);
    }
LABEL_32:
    if ( v30 != -1LL )
    {
      break;
    }
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v19, (__int64)v20, v21);
    OldIrql = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && LockHandle.OldIrql <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v87 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v43 = (v87 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v87;
        if ( v43 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
    v4 = a3;
    if ( !(unsigned int)MiExtendDynamicBitMap(v5, v8, 0LL, a3, 0) )
    {
      return 0LL;
    }
    v6 = v95;
  }
  RtlSetBitsEx((__int64)v8, v30, v3);
  v34 = a3;
  if ( a3 == 13 )
  {
    v39 = 8 * (v8[1] - v5[1]);
    if ( a2 == 1 )
    {
      v5[6] = v30 + 1;
    }
    v30 += v39;
    v34 = 9;
  }
  else if ( a2 == 1 )
  {
    v5[3] = v30 + 1;
  }
  if ( v5 == &qword_140C66F80 )
  {
    qword_140C66DC8 -= v3 << 21;
    MiReclaimSystemVa(0);
  }
  _InterlockedExchangeAdd64(&qword_140C6A408[v34], v3);
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v31, v32, v33);
  v35 = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v88 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v88 <= 0xFu && LockHandle.OldIrql <= 0xFu && v88 >= 2u )
    {
      v89 = KeGetCurrentPrcb();
      v90 = v89->SchedulerAssist;
      v91 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v43 = (v91 & v90[5]) == 0;
      v90[5] &= v91;
      if ( v43 )
      {
        KiRemoveSystemWorkPriorityKick(v89);
      }
    }
  }
  __writecr8(v35);
  return v5[4] + (v30 << 21);
}
