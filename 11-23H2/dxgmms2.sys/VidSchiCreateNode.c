/*
 * XREFs of VidSchiCreateNode
 * Callers:
 *     VidSchInitializeAdapter
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage
 *     VidSchiInterlockedInsertTailList
 */

// write access to const memory has been detected, the output may be wrong!
_QWORD *__fastcall VidSchiCreateNode(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  unsigned int v4; // r13d
  __int64 v5; // r12
  __int64 v7; // r15
  SIZE_T v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  _QWORD *result; // rax
  _QWORD *Pool2; // rax
  _QWORD *v13; // rbx
  BOOL v14; // eax
  __int64 v15; // r8
  int v16; // ecx
  __int64 v17; // rdx
  unsigned int v18; // edi
  __int64 v19; // rdx
  int v20; // eax
  unsigned int v21; // edi
  int v22; // ecx
  __int64 v23; // r15
  unsigned int v24; // edi
  int v25; // eax
  int v26; // ecx
  int v27; // eax
  __int64 v28; // rax
  int v29; // eax
  _QWORD *v30; // rax
  __int64 v31; // rcx
  _QWORD *v32; // rdi
  __int64 v33; // r15
  unsigned int v34; // r15d
  __int64 v35; // rcx
  int *v36; // rcx
  int v37; // eax

  v4 = a4;
  v5 = a2;
  v7 = a3;
  v8 = 224 * *(_DWORD *)(a1 + 2620) + 11296;
  if ( v8 < 0x2D00 )
  {
    WdLogSingleEntry0(1LL);
    DxgkLogInternalTriageEvent(
      v9,
      0x40000LL,
      v10,
      (__int64)L"Multiply overflow in node structure size. returning NULL",
      3010LL,
      0LL,
      0LL,
      0LL);
    return 0LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v8, '1aiV');
  v13 = Pool2;
  if ( !Pool2 )
  {
    WdLogSingleEntry0(3LL);
    return 0LL;
  }
  *(_DWORD *)Pool2 = 828467542;
  Pool2[3] = a1;
  *((_WORD *)Pool2 + 2) = v4;
  *((_WORD *)Pool2 + 3) = v5;
  *((_WORD *)Pool2 + 4) = v7;
  Pool2[217] = 0LL;
  Pool2[218] = 0LL;
  if ( (_WORD)v7 == 0x7FFF )
  {
    *((_DWORD *)Pool2 + 3) |= 0x40u;
  }
  else
  {
    v14 = *(_DWORD *)(a1 + 80) == 1
       || *(_WORD *)(344LL * (unsigned __int16)v5 + *(_QWORD *)(*(_QWORD *)(a1 + 16) + 2808LL) + 2) == (unsigned __int16)v7;
    v15 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 2808LL);
    v16 = 0;
    v17 = 344LL * (unsigned __int16)v5;
    if ( (*(_DWORD *)(v17 + v15 + 16) & 0x20) != 0 )
    {
      LOBYTE(v16) = *(_DWORD *)(v17 + v15 + 24) == (unsigned __int16)v7;
    }
    v18 = (4 * v16) | v14 & 0xFFFFFFFB | *((_DWORD *)v13 + 3) & 0xFFFFFFFA;
    v19 = *(_QWORD *)(v15 + 344 * v5 + 32);
    if ( !v19 || (v20 = 2, (*(_BYTE *)(74 * v7 + v19 + 68) & 1) == 0) )
    {
      v20 = 0;
    }
    v21 = v20 | v18 & 0xFFFFFFFD;
    *((_DWORD *)v13 + 3) = v21;
    if ( (v21 & 2) != 0 )
    {
      if ( !v19 || (v22 = 32, (*(_BYTE *)(74 * v7 + v19 + 68) & 2) == 0) )
      {
        v22 = 0;
      }
      v23 = 74 * v7;
      v24 = v22 | v21 & 0xFFFFFFDF;
      if ( v19 )
      {
        v25 = *(_BYTE *)(v19 + v23 + 68) & 8;
      }
      else
      {
        v25 = 0;
      }
      v21 = v25 | v24 & 0xFFFFFFF7;
      *((_DWORD *)v13 + 3) = v21;
    }
    else
    {
      v23 = 74 * v7;
    }
    if ( (v21 & 2) != 0 )
    {
      v26 = 0;
      if ( v19 )
      {
        v26 = *(unsigned __int16 *)(v23 + v19 + 70);
      }
      *(_WORD *)(a1 + 56) = 257;
      v27 = v26;
      if ( !v26 )
      {
        v27 = 0xFFFF;
      }
      *((_DWORD *)v13 + 431) = v27;
    }
    if ( (unsigned int)Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage() )
    {
      v28 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 2808LL) + 344 * v5 + 32);
      if ( v28 )
      {
        v29 = *(_BYTE *)(v23 + v28 + 72) != 0 ? 0x10 : 0;
      }
      else
      {
        v29 = 0;
      }
      v21 = v29 | v21 & 0xFFFFFFEF;
      *((_DWORD *)v13 + 3) = v21;
    }
    if ( (v21 & 1) != 0 )
    {
      if ( (_DWORD)v5 )
      {
        if ( ((v21 & 2) != 0) != *(_BYTE *)(a1 + 55) || ((v21 & 0x20) != 0) != *(_BYTE *)(a1 + 58) )
        {
          g_DxgMmsBugcheckExportIndex = 1;
          WdLogSingleEntry5(0LL, 281LL, 20480LL, v5, 0LL, 0LL);
          __debugbreak();
          JUMPOUT(0x1C00BC797LL);
        }
      }
      else
      {
        *(_BYTE *)(a1 + 55) = (v21 & 2) != 0;
        *(_BYTE *)(a1 + 58) = (v21 & 0x20) != 0;
      }
    }
    v4 = a4;
  }
  KeInitializeEvent((PRKEVENT)(v13 + 1406), SynchronizationEvent, 0);
  v30 = v13 + 257;
  v31 = 32LL;
  do
  {
    v30[1] = v30;
    *v30 = v30;
    v30 += 2;
    --v31;
  }
  while ( v31 );
  v13[322] = v13 + 321;
  v32 = v13 + 30;
  v13[321] = v13 + 321;
  v33 = 3LL;
  v13[324] = v13 + 323;
  v13[323] = v13 + 323;
  v13[326] = v13 + 325;
  v13[325] = v13 + 325;
  v13[328] = v13 + 327;
  v13[327] = v13 + 327;
  v13[330] = v13 + 329;
  v13[329] = v13 + 329;
  do
  {
    *(_OWORD *)v32 = 0LL;
    *((_OWORD *)v32 + 1) = 0LL;
    *((_OWORD *)v32 + 2) = 0LL;
    v32[6] = 0LL;
    KeInitializeEvent((PRKEVENT)v32, SynchronizationEvent, 0);
    v32 += 7;
    --v33;
  }
  while ( v33 );
  v34 = 0;
  v13[52] = v13 + 51;
  v13[51] = v13 + 51;
  v13[54] = v13 + 53;
  v13[53] = v13 + 53;
  v13[213] = v13 + 212;
  v13[212] = v13 + 212;
  v13[1411] = v13 + 1410;
  for ( v13[1410] = v13 + 1410; v34 < *(_DWORD *)(a1 + 2620); ++v34 )
  {
    v35 = 28LL * v34;
    LODWORD(v13[v35 + 1412]) = 912353622;
    VidSchiInterlockedInsertTailList((KSPIN_LOCK *)(a1 + 1736), (__int64)(v13 + 1410), &v13[v35 + 1414], 0LL);
  }
  v36 = *(int **)(a1 + 2568);
  if ( v4 < *(_DWORD *)(a1 + 2608) )
  {
    v36 += v4;
  }
  v37 = *v36;
  *((_DWORD *)v13 + 2818) = -1;
  *((_DWORD *)v13 + 718) = v37;
  v13[366] = VidSchiNodePerfTracingThread;
  result = v13;
  *((_BYTE *)v13 + 11276) = 1;
  v13[367] = v13;
  v13[364] = 0LL;
  return result;
}
