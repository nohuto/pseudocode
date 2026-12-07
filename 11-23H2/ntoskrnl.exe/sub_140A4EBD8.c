/*
 * XREFs of sub_140A4EBD8
 * Callers:
 *     sub_140693C40
 * Callees:
 *     ExAllocatePool2
 *     KeQueryTimeIncrement
 *     KeReleaseMutex
 *     KeResetEvent
 *     KeWaitForSingleObject
 */

__int64 __fastcall sub_140A4EBD8(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v6; // edx
  unsigned int *v7; // rax
  unsigned int i; // ecx
  __int64 v9; // r8
  unsigned int *v10; // rdx
  unsigned int v11; // edx
  __int64 *v12; // rsi
  __int64 v13; // rsi
  NTSTATUS v14; // eax
  ULONG TimeIncrement; // eax
  int v16; // edx
  unsigned int v17; // ecx
  unsigned int v18; // eax
  _DWORD *Pool2; // rax
  unsigned __int64 *v20; // r8
  _DWORD *v21; // r10
  unsigned int v22; // ecx
  _DWORD *j; // rdx
  unsigned int v24; // eax
  unsigned __int64 v25; // r10
  unsigned int v26; // eax
  unsigned int v27; // ecx
  unsigned __int64 v28; // r8
  unsigned int v29; // eax
  LARGE_INTEGER Timeout; // [rsp+40h] [rbp+8h] BYREF

  if ( a1 )
  {
    if ( a2 )
    {
      if ( a4 )
      {
        v7 = *(unsigned int **)(a1 + 8);
        if ( v7 )
        {
          if ( *(_DWORD *)a1 > 3u )
          {
            for ( i = 0; i < 3; ++i )
            {
              v9 = *v7;
              v10 = v7 + 1;
              if ( v7 + 1 < v7 )
              {
                return (unsigned int)-1073741675;
              }
              v7 = (unsigned int *)((char *)v10 + v9);
              if ( (unsigned int *)((char *)v10 + v9) < v10 )
              {
                return (unsigned int)-1073741675;
              }
            }
            v11 = *v7;
            if ( v7 + 1 >= v7 )
            {
              v12 = 0LL;
              if ( v11 )
              {
                v12 = (__int64 *)(v7 + 1);
              }
              if ( v11 != 8 )
              {
                return (unsigned int)-1073741789;
              }
              v13 = *v12;
              Timeout.QuadPart = -270000000LL;
              v14 = KeWaitForSingleObject(&Mutex, UserRequest, 1, 0, &Timeout);
              if ( v14 >= 0 && v14 != STATUS_USER_APC && v14 != STATUS_TIMEOUT )
              {
                if ( stru_140C0EE20.Header.SignalState || !dword_140D53124 )
                {
                  TimeIncrement = KeQueryTimeIncrement();
                  dword_140D53124 = 1;
                  qword_140D53130 = (signed __int64)(SharedUserData.TickCountQuad * TimeIncrement) / 10000;
                  KeResetEvent(&stru_140C0EE20);
                }
                KeReleaseMutex(&Mutex, 0);
              }
              v16 = *(_DWORD *)(a2 + 32);
              if ( *(_DWORD *)(a2 + 16) < 0xFFFFFFD0 )
              {
                v17 = *(_DWORD *)(a2 + 16) + 52;
                if ( v17 >= *(_DWORD *)(a2 + 16) + 48 )
                {
                  v18 = v17 + v16;
                  v6 = v17 + v16 < v17 ? 0xC0000095 : 0;
                  if ( v18 < v17 )
                  {
                    return v6;
                  }
                  *(_DWORD *)(a4 + 4) = 20;
                  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x14uLL, ' SLS');
                  if ( !Pool2 )
                  {
                    return (unsigned int)-1073741801;
                  }
                  v20 = (unsigned __int64 *)(a4 + 8);
                  *(_QWORD *)(a4 + 8) = Pool2;
                  *(_DWORD *)a4 = 0;
                  v21 = Pool2;
                  v22 = 0;
                  for ( j = Pool2; v22 < *(_DWORD *)a4; j = (_DWORD *)((char *)j + v24) )
                  {
                    v24 = *j + 4;
                    if ( *j >= 0xFFFFFFFC || (_DWORD *)((char *)j + v24) < j )
                    {
                      return (unsigned int)-1073741675;
                    }
                    ++v22;
                  }
                  if ( j + 1 >= j )
                  {
                    if ( j + 2 > (_DWORD *)((char *)v21 + *(unsigned int *)(a4 + 4)) )
                    {
                      return (unsigned int)-1073741789;
                    }
                    *j = 4;
                    j[1] = 0x10000000;
                    ++*(_DWORD *)a4;
                    v25 = *v20;
                    if ( *v20 )
                    {
                      v27 = 0;
                      v28 = *v20;
                      if ( *(_DWORD *)a4 )
                      {
                        while ( 1 )
                        {
                          v29 = *(_DWORD *)v28 + 4;
                          if ( *(_DWORD *)v28 >= 0xFFFFFFFC || v28 + v29 < v28 )
                          {
                            break;
                          }
                          ++v27;
                          v28 += v29;
                          if ( v27 >= *(_DWORD *)a4 )
                          {
                            goto LABEL_44;
                          }
                        }
                      }
                      else
                      {
LABEL_44:
                        if ( v28 + 4 >= v28 )
                        {
                          v6 = 0;
                          if ( v28 + 12 <= v25 + *(unsigned int *)(a4 + 4) )
                          {
                            *(_DWORD *)v28 = 8;
                            *(_QWORD *)(v28 + 4) = v13;
                            ++*(_DWORD *)a4;
                            return v6;
                          }
                          return (unsigned int)-1073741789;
                        }
                      }
                    }
                    else
                    {
                      v26 = *(_DWORD *)(a4 + 4);
                      if ( v26 + 12 >= v26 )
                      {
                        *(_DWORD *)(a4 + 4) = v26 + 12;
                        ++*(_DWORD *)a4;
                        return 0;
                      }
                      *(_DWORD *)(a4 + 4) = -1;
                    }
                  }
                  return (unsigned int)-1073741675;
                }
              }
            }
            return (unsigned int)-1073741675;
          }
        }
      }
    }
  }
  return (unsigned int)-1073741811;
}
