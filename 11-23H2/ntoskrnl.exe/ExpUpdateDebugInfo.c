/*
 * XREFs of ExpUpdateDebugInfo
 * Callers:
 *     ExCreateHandleEx
 *     ExDestroyHandle
 *     ExDupHandleTable
 *     ExHandleLogBadReference
 *     ObDuplicateObject
 *     ObpCloseHandle
 *     ObpCreateHandle
 * Callees:
 *     ExAcquireFastMutex
 *     ExDereferenceHandleDebugInfo
 *     ExReferenceHandleDebugInfo
 *     ExReleaseFastMutex
 *     Feature_3647104312__private_IsEnabledDeviceUsage
 *     memset
 *     RtlWalkFrameChain
 */

void __fastcall ExpUpdateDebugInfo(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  volatile signed __int32 *v8; // rax
  volatile signed __int32 *v9; // rbx
  char v10; // si
  int v11; // eax
  int IsEnabledDeviceUsage; // eax
  size_t v13; // r8
  int v14; // eax
  unsigned int v15; // edi
  unsigned int v16; // r10d
  unsigned int v17; // r8d
  unsigned int v18; // r11d
  __int64 v19; // rdx
  __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v22; // rax
  volatile signed __int32 *v23; // rdx
  volatile signed __int32 *v24; // rax
  unsigned int v25; // edx
  int v26; // eax
  volatile signed __int32 *v27; // r14
  ULONG v28; // edi
  ULONG v29; // edi
  ULONG v30; // eax

  v8 = ExReferenceHandleDebugInfo(a1);
  v9 = v8;
  if ( v8 )
  {
    v10 = 0;
    if ( (v8[2] & 3) != 0 )
    {
      ExAcquireFastMutex((PFAST_MUTEX)(v8 + 4));
      v10 = 1;
    }
    v11 = *((_DWORD *)v9 + 2);
    if ( (v11 & 1) != 0 )
    {
      *((_DWORD *)v9 + 2) = v11 & 0x3FFFFFFE | 0x80000000;
      *((_DWORD *)v9 + 18) = 0;
      IsEnabledDeviceUsage = Feature_3647104312__private_IsEnabledDeviceUsage();
      v13 = 160LL * *((unsigned int *)v9 + 1);
      if ( !IsEnabledDeviceUsage )
      {
        v13 += 80LL;
      }
      memset((void *)(v9 + 20), 0, v13);
    }
    v14 = *((_DWORD *)v9 + 2);
    if ( (v14 & 2) != 0 && a4 == 2 )
    {
      v15 = *((_DWORD *)v9 + 18);
      v16 = v15;
      if ( (v14 & 0x40000000) != 0 )
      {
        v16 = *((_DWORD *)v9 + 1);
      }
      v17 = 1;
      if ( v16 )
      {
        v18 = *((_DWORD *)v9 + 1);
        while ( 1 )
        {
          v19 = v17 % v18;
          v20 = 40 * v19;
          if ( v9[40 * (unsigned int)v19 + 26] == 1 && *(_QWORD *)&v9[v20 + 24] == a3 )
          {
            break;
          }
          if ( ++v17 > v16 )
          {
            goto LABEL_27;
          }
        }
        *((_DWORD *)v9 + 18) = v15 - 1;
        v21 = (v15 - 1) % v18;
        if ( (_DWORD)v21 )
        {
          v22 = 40 * v21;
          v23 = &v9[v20];
          v24 = &v9[v22];
          *((_OWORD *)v23 + 5) = *((_OWORD *)v24 + 5);
          *((_OWORD *)v23 + 6) = *((_OWORD *)v24 + 6);
          *((_OWORD *)v23 + 7) = *((_OWORD *)v24 + 7);
          *((_OWORD *)v23 + 8) = *((_OWORD *)v24 + 8);
          *((_OWORD *)v23 + 9) = *((_OWORD *)v24 + 9);
          *((_OWORD *)v23 + 10) = *((_OWORD *)v24 + 10);
          *((_OWORD *)v23 + 11) = *((_OWORD *)v24 + 11);
          *((_OWORD *)v23 + 12) = *((_OWORD *)v24 + 12);
          *((_OWORD *)v23 + 13) = *((_OWORD *)v24 + 13);
          *((_OWORD *)v23 + 14) = *((_OWORD *)v24 + 14);
        }
      }
    }
    else
    {
      v25 = (unsigned int)_InterlockedIncrement(v9 + 18) % *((_DWORD *)v9 + 1);
      if ( !v25 )
      {
        v26 = *((_DWORD *)v9 + 2) | 0x40000000;
        *((_DWORD *)v9 + 2) = v26;
        if ( (v26 & 4) != 0 )
        {
          __debugbreak();
        }
      }
      v27 = &v9[40 * v25 + 20];
      *(_OWORD *)v27 = *(_OWORD *)(a2 + 1224);
      *((_QWORD *)v27 + 2) = a3;
      *((_DWORD *)v27 + 6) = a4;
      v28 = RtlWalkFrameChain((PVOID *)v27 + 4, 0x10u, 0x300u);
      if ( v28 <= 3 )
      {
        v29 = 0;
      }
      else
      {
        v29 = v28 - 3;
      }
      v30 = RtlWalkFrameChain((PVOID *)&v27[2 * v29 + 8], 16 - v29, 1u);
      memset((void *)&v27[2 * v30 + 8 + 2 * v29], 0, 8LL * (16 - (v30 + v29)));
    }
LABEL_27:
    if ( v10 )
    {
      ExReleaseFastMutex((PFAST_MUTEX)(v9 + 4));
    }
    ExDereferenceHandleDebugInfo(a1, v9);
  }
}
