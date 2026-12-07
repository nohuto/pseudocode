/*
 * XREFs of IpNlpQuerySessionInfo
 * Callers:
 *     InetQuerySessionInformationAf
 *     TcpUpdatePathInfoTcb
 * Callees:
 *     IppFindCompartmentById
 *     memmove
 */

__int64 __fastcall IpNlpQuerySessionInfo(__int64 a1)
{
  int v1; // eax
  unsigned int **v2; // rsi
  __int64 *v4; // r14
  unsigned int v5; // ebx
  KIRQL v6; // r12
  volatile signed __int32 *CompartmentById; // r15
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  unsigned int v11; // r8d
  char v12; // al
  unsigned int v13; // eax
  _BYTE *v14; // rcx
  int v15; // edx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  unsigned int v21; // ecx
  unsigned __int8 v22; // al
  _DWORD *v23; // r8
  __int16 v24; // cx
  unsigned int v25; // ecx
  unsigned int v26; // eax
  int v27; // eax
  int v28; // ecx
  int v29; // ecx
  unsigned int v30; // ecx
  int v31; // ecx
  unsigned int v32; // ecx
  unsigned int v33; // eax
  bool v34; // cl
  unsigned int v35; // ecx
  int v36; // r8d
  int v37; // ecx
  int v38; // ecx
  int v39; // ecx
  int v40; // ecx
  unsigned int v41; // eax
  unsigned int *v42; // rax
  unsigned int v43; // ecx
  __int64 v44; // r11
  __int64 v45; // r9
  __int64 v46; // r10
  __int64 v47; // r8
  int v48; // ecx
  int v49; // ecx
  int v50; // ecx
  int v51; // ecx
  unsigned int v52; // ecx
  int v53; // ecx
  int v54; // ecx
  int v55; // ecx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v1 = *(_DWORD *)(a1 + 32);
  v2 = *(unsigned int ***)(a1 + 24);
  v4 = *(__int64 **)a1;
  v5 = 0;
  v6 = 0;
  if ( v1 && v1 != 41 )
  {
    return 3221225485LL;
  }
  CompartmentById = *(volatile signed __int32 **)(a1 + 8);
  if ( CompartmentById )
  {
    _InterlockedAdd(CompartmentById + 8, 1u);
  }
  else
  {
    CompartmentById = IppFindCompartmentById(*v4, *(_DWORD *)(a1 + 16));
    if ( !CompartmentById )
    {
      return 3221225485LL;
    }
  }
  if ( v2 )
  {
    v6 = KfRaiseIrql(2u);
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement((volatile signed __int32 *)v2 + 30);
    if ( !KeTestSpinLock((PKSPIN_LOCK)v2 + 14) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v2 + 30);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v2 + 14, &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)v2 + 30);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
  }
  v8 = *(_DWORD *)(a1 + 36);
  if ( v8 > 60 )
  {
    v53 = v8 - 70;
    if ( v53 )
    {
      v15 = 4;
      v54 = v53 - 1;
      if ( !v54 )
      {
        if ( *(_DWORD *)(a1 + 48) < 4u )
        {
          goto LABEL_163;
        }
        if ( v2 )
        {
          v31 = (*((unsigned __int8 *)v2 + 46) >> 4) & 3;
          goto LABEL_157;
        }
        goto LABEL_156;
      }
      v55 = v54 - 4;
      if ( v55 )
      {
        if ( v55 == 1 )
        {
          if ( *(_DWORD *)(a1 + 48) >= 4u )
          {
            if ( v2 )
            {
              v31 = *((_DWORD *)v2 + 27);
            }
            else
            {
              v31 = -1;
            }
            goto LABEL_157;
          }
          goto LABEL_163;
        }
        goto LABEL_187;
      }
      if ( *(_WORD *)(v4[5] + 4) != 17 )
      {
        goto LABEL_162;
      }
      if ( *(_DWORD *)(a1 + 48) < 4u )
      {
        goto LABEL_163;
      }
      if ( !v2 )
      {
        goto LABEL_156;
      }
      v43 = *((unsigned __int8 *)v2 + 46);
      goto LABEL_134;
    }
    if ( *(_WORD *)(v4[5] + 4) == 6 )
    {
      goto LABEL_162;
    }
    v15 = 4;
    if ( *(_DWORD *)(a1 + 48) < 4u )
    {
      goto LABEL_163;
    }
    if ( !v2 )
    {
      goto LABEL_156;
    }
    v52 = *((unsigned __int8 *)v2 + 46);
LABEL_200:
    v25 = v52 >> 2;
    goto LABEL_201;
  }
  if ( v8 == 60 )
  {
    if ( *(_WORD *)(v4[5] + 4) == 6 )
    {
      goto LABEL_162;
    }
    v15 = 4;
    if ( *(_DWORD *)(a1 + 48) < 4u )
    {
      goto LABEL_163;
    }
    if ( !v2 )
    {
      goto LABEL_156;
    }
    v35 = *((unsigned __int8 *)v2 + 46);
LABEL_105:
    v25 = v35 >> 1;
    goto LABEL_201;
  }
  if ( v8 > 23 )
  {
    if ( v8 <= 33 )
    {
      if ( v8 == 33 )
      {
        v44 = *(_QWORD *)(a1 + 40);
        if ( !v2 || !*v2 )
        {
          goto LABEL_162;
        }
        v45 = **v2;
        v46 = (unsigned int)v45;
        if ( 4 * v45 <= (unsigned __int64)*(unsigned int *)(a1 + 48) )
        {
          if ( (_DWORD)v45 )
          {
            v47 = 0LL;
            do
            {
              *(_DWORD *)(v47 * 4 + v44) = (*v2)[v47 + 1];
              ++v47;
              --v46;
            }
            while ( v46 );
          }
          v27 = 4 * v45;
          goto LABEL_146;
        }
        goto LABEL_147;
      }
      v37 = v8 - 24;
      if ( !v37 )
      {
        if ( *(_WORD *)(v4[5] + 4) == 6 )
        {
          goto LABEL_162;
        }
        v15 = 4;
        if ( *(_DWORD *)(a1 + 48) < 4u )
        {
          goto LABEL_163;
        }
        if ( v2 )
        {
          v25 = *((unsigned __int8 *)v2 + 44) >> 5;
          goto LABEL_201;
        }
        goto LABEL_156;
      }
      v38 = v37 - 1;
      if ( v38 )
      {
        v39 = v38 - 3;
        if ( !v39 )
        {
          v15 = 4;
          if ( *(_DWORD *)(a1 + 48) >= 4u )
          {
            v31 = 0;
            if ( v2 )
            {
              LOBYTE(v31) = *v2 != 0LL;
            }
            goto LABEL_157;
          }
          goto LABEL_163;
        }
        v40 = v39 - 3;
        if ( !v40 )
        {
          v15 = 4;
          if ( *(_DWORD *)(a1 + 48) < 4u )
          {
            goto LABEL_163;
          }
          **(_DWORD **)(a1 + 40) = 0;
          if ( !v2 )
          {
            goto LABEL_19;
          }
          v42 = v2[2];
          if ( !v42 )
          {
            goto LABEL_19;
          }
          v13 = v42[2];
          goto LABEL_47;
        }
        if ( v40 != 1 )
        {
          goto LABEL_187;
        }
        if ( v2 )
        {
          v41 = *((unsigned __int16 *)v2 + 33);
          if ( *(_DWORD *)(a1 + 48) >= v41 )
          {
            if ( (_WORD)v41 )
            {
              memmove(*(void **)(a1 + 40), v2[9], *((unsigned __int16 *)v2 + 33));
            }
            v27 = *((unsigned __int16 *)v2 + 33);
            goto LABEL_146;
          }
LABEL_147:
          v5 = -1073741789;
          goto LABEL_29;
        }
LABEL_70:
        *(_DWORD *)(a1 + 48) = 0;
        goto LABEL_21;
      }
      if ( *(_WORD *)(v4[5] + 4) == 6 )
      {
        goto LABEL_162;
      }
      v15 = 4;
      if ( *(_DWORD *)(a1 + 48) < 4u )
      {
        goto LABEL_163;
      }
      if ( !v2 )
      {
        goto LABEL_156;
      }
      v43 = *((unsigned __int8 *)v2 + 44);
LABEL_134:
      v25 = v43 >> 6;
      goto LABEL_201;
    }
    v48 = v8 - 38;
    if ( v48 )
    {
      v49 = v48 - 2;
      if ( v49 )
      {
        v50 = v49 - 7;
        if ( !v50 )
        {
          if ( *(_WORD *)(v4[5] + 4) == 6 )
          {
            goto LABEL_162;
          }
          v15 = 4;
          if ( *(_DWORD *)(a1 + 48) < 4u )
          {
            goto LABEL_163;
          }
          if ( v2 )
          {
            v30 = *((unsigned __int8 *)v2 + 45);
            goto LABEL_84;
          }
          goto LABEL_156;
        }
        v51 = v50 - 3;
        if ( !v51 )
        {
          if ( *(_WORD *)(v4[5] + 4) == 6 )
          {
            goto LABEL_162;
          }
          v15 = 4;
          if ( *(_DWORD *)(a1 + 48) < 4u )
          {
            goto LABEL_163;
          }
          if ( v2 )
          {
            LOBYTE(v25) = *((_BYTE *)v2 + 46);
            goto LABEL_201;
          }
          goto LABEL_156;
        }
        if ( v51 != 1 )
        {
          goto LABEL_187;
        }
        if ( *(_WORD *)(v4[5] + 4) == 6 )
        {
          goto LABEL_162;
        }
        v15 = 4;
        if ( *(_DWORD *)(a1 + 48) < 4u )
        {
          goto LABEL_163;
        }
        if ( !v2 )
        {
          goto LABEL_156;
        }
        v32 = *((unsigned __int8 *)v2 + 46);
LABEL_95:
        v25 = v32 >> 3;
        goto LABEL_201;
      }
      if ( *(_WORD *)(v4[5] + 4) == 6 )
      {
        goto LABEL_162;
      }
      v15 = 4;
      if ( *(_DWORD *)(a1 + 48) < 4u )
      {
        goto LABEL_163;
      }
      if ( !v2 )
      {
        goto LABEL_156;
      }
      v43 = *((unsigned __int8 *)v2 + 45);
      goto LABEL_134;
    }
    if ( *(_WORD *)(v4[5] + 4) == 6 )
    {
      goto LABEL_162;
    }
    v15 = 4;
    if ( *(_DWORD *)(a1 + 48) < 4u )
    {
      goto LABEL_163;
    }
    if ( !v2 )
    {
      goto LABEL_156;
    }
    v52 = *((unsigned __int8 *)v2 + 45);
    goto LABEL_200;
  }
  if ( v8 == 23 )
  {
    v15 = 4;
    if ( *(_DWORD *)(a1 + 48) >= 4u )
    {
      if ( v2 )
      {
        v36 = *((unsigned __int8 *)v2 + 48);
      }
      else
      {
        v36 = 10;
      }
      **(_DWORD **)(a1 + 40) = v36;
      goto LABEL_19;
    }
    goto LABEL_163;
  }
  if ( v8 <= 10 )
  {
    if ( v8 == 10 )
    {
      if ( (*(_BYTE *)(v4[5] + 14) & 1) == 0 )
      {
        v11 = *(_DWORD *)(a1 + 48);
        if ( v11 )
        {
          if ( !v2 || *((_WORD *)v2 + 20) == 0xFFFF )
          {
            LOBYTE(v13) = 1;
          }
          else
          {
            LOBYTE(v13) = *((_BYTE *)v2 + 40);
          }
          goto LABEL_16;
        }
        goto LABEL_163;
      }
      goto LABEL_162;
    }
    v17 = v8 - 1;
    if ( v17 )
    {
      v18 = v17 - 1;
      if ( v18 )
      {
        v19 = v18 - 1;
        if ( !v19 )
        {
          v21 = *(_DWORD *)(a1 + 48);
          if ( v21 )
          {
            if ( v2 )
            {
              v22 = *((_BYTE *)v2 + 49);
            }
            else
            {
              v22 = 0;
            }
            v23 = *(_DWORD **)(a1 + 40);
            v15 = 4;
            if ( v21 >= 4 )
            {
              *v23 = v22;
              goto LABEL_19;
            }
            *(_BYTE *)v23 = v22;
            goto LABEL_18;
          }
          goto LABEL_163;
        }
        v20 = v19 - 1;
        if ( !v20 )
        {
          v11 = *(_DWORD *)(a1 + 48);
          if ( v11 )
          {
            if ( !v2 || *((_WORD *)v2 + 21) == 0xFFFF )
            {
              LOBYTE(v13) = *((_BYTE *)CompartmentById + 65);
            }
            else
            {
              LOBYTE(v13) = *((_BYTE *)v2 + 42);
            }
            goto LABEL_16;
          }
          goto LABEL_163;
        }
        if ( v20 != 5 )
        {
          goto LABEL_187;
        }
        if ( (*(_BYTE *)(v4[5] + 14) & 1) != 0 )
        {
          goto LABEL_162;
        }
        v15 = 4;
        if ( *(_DWORD *)(a1 + 48) < 4u )
        {
          goto LABEL_163;
        }
        **(_DWORD **)(a1 + 40) = 0;
        if ( !v2 || !v2[1] )
        {
          goto LABEL_19;
        }
        v13 = *((_DWORD *)v2 + 26);
LABEL_47:
        v14 = *(_BYTE **)(a1 + 40);
        goto LABEL_31;
      }
      v24 = *(_WORD *)(v4[5] + 4);
      if ( v24 == 6 || v24 == 17 )
      {
        goto LABEL_162;
      }
      v15 = 4;
      if ( *(_DWORD *)(a1 + 48) < 4u )
      {
        goto LABEL_163;
      }
      if ( v2 )
      {
        LOBYTE(v25) = *((_BYTE *)v2 + 44);
LABEL_201:
        v31 = v25 & 1;
        goto LABEL_157;
      }
LABEL_156:
      v31 = 0;
      goto LABEL_157;
    }
    if ( v2 )
    {
      v26 = *((unsigned __int16 *)v2 + 26);
      if ( *(_DWORD *)(a1 + 48) >= v26 )
      {
        if ( (_WORD)v26 )
        {
          memmove(*(void **)(a1 + 40), v2[7], *((unsigned __int16 *)v2 + 26));
        }
        v27 = *((unsigned __int16 *)v2 + 26);
LABEL_146:
        *(_DWORD *)(a1 + 48) = v27;
        goto LABEL_29;
      }
      goto LABEL_147;
    }
    goto LABEL_70;
  }
  v9 = v8 - 11;
  if ( !v9 )
  {
    if ( (*(_BYTE *)(v4[5] + 14) & 1) != 0 )
    {
      goto LABEL_162;
    }
    v33 = *(_DWORD *)(a1 + 48);
    if ( !v33 )
    {
      goto LABEL_163;
    }
    v15 = 4;
    if ( v33 < 4 )
    {
      if ( v2 )
      {
        v34 = (*((_BYTE *)v2 + 44) & 2) != 0;
      }
      else
      {
        v34 = 1;
      }
      **(_BYTE **)(a1 + 40) = v34;
      goto LABEL_18;
    }
    if ( !v2 )
    {
      goto LABEL_85;
    }
    v35 = *((unsigned __int8 *)v2 + 44);
    goto LABEL_105;
  }
  v10 = v9 - 3;
  if ( !v10 )
  {
    v11 = *(_DWORD *)(a1 + 48);
    if ( v11 )
    {
      if ( v2 )
      {
        v12 = *((_BYTE *)v2 + 44) >> 2;
      }
      else
      {
        v12 = *(_BYTE *)(v4[5] + 14) >> 1;
      }
      LOBYTE(v13) = v12 & 1;
LABEL_16:
      v14 = *(_BYTE **)(a1 + 40);
      v15 = 4;
      if ( v11 < 4 )
      {
        *v14 = v13;
LABEL_18:
        v15 = 1;
LABEL_19:
        *(_DWORD *)(a1 + 48) = v15;
        goto LABEL_20;
      }
      v13 = (unsigned __int8)v13;
LABEL_31:
      *(_DWORD *)v14 = v13;
      goto LABEL_19;
    }
    goto LABEL_163;
  }
  v28 = v10 - 5;
  if ( !v28 )
  {
    if ( *(_WORD *)(v4[5] + 4) == 6 )
    {
      goto LABEL_162;
    }
    v15 = 4;
    if ( *(_DWORD *)(a1 + 48) < 4u )
    {
      goto LABEL_163;
    }
    if ( !v2 )
    {
      goto LABEL_156;
    }
    v32 = *((unsigned __int8 *)v2 + 44);
    goto LABEL_95;
  }
  v29 = v28 - 2;
  if ( !v29 )
  {
    if ( *(_WORD *)(v4[5] + 4) == 6 )
    {
      goto LABEL_162;
    }
    v15 = 4;
    if ( *(_DWORD *)(a1 + 48) < 4u )
    {
      goto LABEL_163;
    }
    if ( v2 )
    {
      v25 = *((unsigned __int8 *)v2 + 44) >> 4;
      goto LABEL_201;
    }
    goto LABEL_156;
  }
  if ( v29 == 1 )
  {
    if ( *(_WORD *)(v4[5] + 4) != 6 )
    {
      v15 = 4;
      if ( *(_DWORD *)(a1 + 48) >= 4u )
      {
        if ( v2 )
        {
          v30 = *((unsigned __int8 *)v2 + 44);
LABEL_84:
          v31 = v30 >> 7;
LABEL_157:
          **(_DWORD **)(a1 + 40) = v31;
          goto LABEL_19;
        }
LABEL_85:
        v31 = 1;
        goto LABEL_157;
      }
LABEL_163:
      v5 = -1073741789;
      goto LABEL_20;
    }
LABEL_162:
    v5 = -1073741811;
    goto LABEL_20;
  }
LABEL_187:
  v5 = -1073741637;
LABEL_20:
  if ( v2 )
  {
LABEL_29:
    _InterlockedAdd((volatile signed __int32 *)v2 + 30, 0xFFFFFFFF);
    KeLowerIrql(v6);
  }
LABEL_21:
  if ( *((int *)CompartmentById + 8) <= 0 )
  {
    KeBugCheck(0x1Cu);
  }
  if ( _InterlockedExchangeAdd(CompartmentById + 8, 0xFFFFFFFF) == 1 )
  {
    IoQueueWorkItem(
      *((PIO_WORKITEM *)CompartmentById + 16),
      IppCleanupCompartmentWorkerRoutine,
      DelayedWorkQueue,
      (PVOID)CompartmentById);
  }
  return v5;
}
