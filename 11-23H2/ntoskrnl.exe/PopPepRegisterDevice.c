/*
 * XREFs of PopPepRegisterDevice
 * Callers:
 *     PopFxRegisterDeviceWithPep
 * Callees:
 *     DbgPrintEx
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeInitializeEvent
 *     PopPepComponentGetLatencyIdleState
 *     PopPepComponentGetResidencyIdleState
 *     PopPepInsertDevice
 */

char __fastcall PopPepRegisterDevice(__int64 a1, __int64 a2, __int64 a3, int a4, _QWORD *a5)
{
  char v5; // bl
  unsigned int v9; // ebp
  unsigned int v10; // r10d
  __int64 v11; // rdx
  unsigned int v12; // r11d
  int v13; // ecx
  unsigned int v14; // eax
  __int64 v15; // r15
  __int64 v16; // rsi
  char *Pool2; // rax
  char *v18; // rdi
  char *v19; // r15
  char **v20; // r8
  char **v21; // rdx
  char *v22; // rax
  unsigned __int64 v23; // rcx
  unsigned int v24; // r13d
  __int64 *v25; // rax
  char *v26; // rsi
  __int64 v27; // r14
  char *v28; // rax
  unsigned __int64 v29; // rdx
  char **v30; // rcx
  char *v31; // r8
  char *v32; // r11
  int v33; // eax
  int v34; // ecx
  _DWORD *v35; // rax
  unsigned int v36; // r9d
  __int64 v37; // rax
  unsigned __int64 v38; // rdx
  int LatencyIdleState; // eax
  unsigned __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rcx
  int v43; // eax
  __int64 v45; // [rsp+30h] [rbp-48h]
  SIZE_T v46; // [rsp+38h] [rbp-40h]
  char *v47; // [rsp+90h] [rbp+18h]

  v5 = 0;
  *a5 = 0LL;
  v9 = *(_DWORD *)(a3 + 8);
  if ( v9 )
  {
    v10 = 0;
    v11 = a3 + 16;
    v12 = 0;
    while ( 1 )
    {
      v13 = *(_DWORD *)(*(_QWORD *)v11 + 28LL);
      if ( v13 <= 0 )
      {
        break;
      }
      v14 = v13 + v10;
      if ( v13 + v10 < v10 )
      {
        break;
      }
      ++v12;
      v11 += 8LL;
      v10 += v13;
      if ( v12 >= v9 )
      {
        v15 = 0LL;
        v16 = (int)(208 * v9 + 192);
        if ( v14 )
        {
          v15 = (int)(208 * v9 + 192);
          v16 += 24LL * v14;
        }
        v46 = v16 + 60LL * (v9 + 1);
        Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v46, 'TpeP');
        v18 = Pool2;
        if ( Pool2 )
        {
          DbgPrintEx(0x92u, 3u, "PopPep: register device (0x%p, %wZ)\n", Pool2, a1);
          *((_QWORD *)v18 + 4) = a2;
          v47 = &v18[v15];
          v19 = &v18[v16];
          *((_QWORD *)v18 + 3) = *(_QWORD *)a3;
          KeInitializeEvent((PRKEVENT)(v18 + 40), NotificationEvent, 0);
          v20 = (char **)(v18 + 72);
          *((_DWORD *)v18 + 45) = v9;
          v21 = (char **)(v18 + 72);
          *((_DWORD *)v18 + 35) = v9;
          v18[136] = 1;
          v22 = ActivityAttributes;
          v23 = 0LL;
          do
          {
            if ( v23 <= 5 && *v22 == 1 )
            {
              *v21 = v19;
              v19 += 20;
            }
            ++v23;
            ++v21;
            v22 += 136;
          }
          while ( (__int64)v22 < (__int64)&stru_140002860 );
          *((_QWORD *)v18 + 2) |= 1uLL;
          v24 = 0;
          v25 = (__int64 *)(a3 + 16);
          v45 = a3 + 16;
          v26 = v18 + 224;
          while ( 1 )
          {
            v27 = *v25;
            *((_DWORD *)v26 - 6) = v24;
            v28 = ActivityAttributes;
            *((_DWORD *)v26 - 7) = 3;
            v29 = 0LL;
            v30 = v20;
            do
            {
              v31 = v19;
              if ( v29 <= 5 && *v28 == 1 )
              {
                v31 = *v30;
              }
              else
              {
                v19 += 20;
              }
              *(_QWORD *)&v26[-48LL - (_QWORD)v18 + (_QWORD)v30] = v31;
              ++v29;
              ++v30;
              v28 += 136;
            }
            while ( (__int64)v28 < (__int64)&stru_140002860 );
            KeInitializeEvent((PRKEVENT)v26, NotificationEvent, 0);
            v32 = v47;
            *((_QWORD *)v26 - 2) = *(_QWORD *)(v27 + 16);
            v33 = *(_DWORD *)(v27 + 28);
            *((_DWORD *)v26 + 39) = v33;
            v34 = v33 - 1;
            if ( (unsigned int)(v33 - 1) >= *(_DWORD *)(v27 + 24) )
            {
              v34 = *(_DWORD *)(v27 + 24);
            }
            *(_DWORD *)(v27 + 24) = v34;
            *((_QWORD *)v26 + 10) = -1LL;
            *((_QWORD *)v26 + 11) = 0LL;
            v35 = (_DWORD *)*((_QWORD *)v26 + 6);
            *((_DWORD *)v26 + 29) = v34;
            *((_QWORD *)v26 + 21) = v47;
            *((_QWORD *)v26 + 12) = 0LL;
            *v35 |= 4u;
            if ( *(_DWORD *)(v27 + 28) > 1u )
            {
              *((_QWORD *)v18 + 2) &= ~1uLL;
            }
            v36 = 0;
            if ( *(_DWORD *)(v27 + 28) )
            {
              break;
            }
LABEL_27:
            v38 = *((_QWORD *)v26 + 10);
            *((_DWORD *)v26 + 30) = 0;
            LatencyIdleState = PopPepComponentGetLatencyIdleState((__int64)(v26 - 32), v38);
            v40 = *((_QWORD *)v26 + 11);
            *((_DWORD *)v26 + 31) = LatencyIdleState;
            *((_DWORD *)v26 + 32) = PopPepComponentGetResidencyIdleState(v41, v40);
            ++v24;
            v43 = *((_DWORD *)v26 + 39) - 1;
            *((_DWORD *)v26 + 33) = v43;
            *((_DWORD *)v26 + 34) = v43;
            *((_DWORD *)v26 + 35) = v43;
            v26 += 208;
            v25 = (__int64 *)(v45 + 8);
            v45 += 8LL;
            if ( v24 >= v9 )
            {
              v5 = 1;
              *a5 = v18;
              if ( a4 == 2 )
              {
                v18[124] = 1;
              }
              *((_DWORD *)v18 + 42) = 1;
              PopPepInsertDevice(v42, (__int64 *)v18);
              return v5;
            }
            v20 = (char **)(v18 + 72);
          }
          while ( v32 - v18 <= v46 - 24 )
          {
            v37 = v36++;
            *(_QWORD *)v32 = *(_QWORD *)(*(_QWORD *)(v27 + 32) + 24 * v37);
            *((_QWORD *)v32 + 1) = *(_QWORD *)(*(_QWORD *)(v27 + 32) + 24 * v37 + 8);
            v32 += 24;
            v47 = v32;
            if ( v36 >= *(_DWORD *)(v27 + 28) )
            {
              goto LABEL_27;
            }
          }
          ExFreePoolWithTag(v18, 'TpeP');
        }
        return v5;
      }
    }
  }
  return v5;
}
