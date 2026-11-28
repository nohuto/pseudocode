/*
 * XREFs of ?CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA?AVJsonConstIterator@@V4@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180088700
 * Callers:
 *     ?StampPartAWithCurrentBootId@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800876DC (-StampPartAWithCurrentBootId@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x180122A3C (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?FinalizeBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@std@@K@Z @ 0x180133960 (-FinalizeBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAS.c)
 *     ?FinalizeNonBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@AEAK@Z @ 0x18018AB8C (-FinalizeNonBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPar.c)
 *     ?TranslateToCurrentCommonSchemaVersion@IAsimovEvent@Diagnostics@Microsoft@@QEAAJXZ @ 0x18018DDA0 (-TranslateToCurrentCommonSchemaVersion@IAsimovEvent@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?UpdateMetricAppDataPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018E154 (-UpdateMetricAppDataPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?PopulatePartADimension@ITriggerInst@Diagnostics@Microsoft@@QEAA?AVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180283D34 (-PopulatePartADimension@ITriggerInst@Diagnostics@Microsoft@@QEAA-AVJsonConstIterator@@V-$basic_s.c)
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N3@Z @ 0x1802B15E8 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 *     ?SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802B1BE4 (-SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180088BB4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     memcpy_0 @ 0x180347468 (memcpy_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _OWORD *a4)
{
  int **v4; // r14
  int **v5; // rbx
  __int64 v7; // rsi
  __int64 v8; // r15
  int v9; // r8d
  DWORD v10; // eax
  int *v11; // r9
  int v12; // r13d
  __int64 v13; // rax
  int i; // r10d
  int *v15; // rdx
  char *v16; // rdi
  unsigned __int16 *v17; // r8
  unsigned __int16 v18; // ax
  unsigned int v19; // r14d
  int *v20; // r12
  __int64 v21; // r13
  __int64 v22; // r15
  size_t v23; // rdx
  __int64 v24; // rsi
  unsigned int v25; // ebp
  unsigned int v26; // ecx
  HANDLE v27; // rax
  int *v28; // rax
  char *v29; // r9
  __int64 v30; // r14
  int v31; // edi
  int *v32; // rdx
  int v33; // eax
  __int64 v34; // rcx
  __int64 v35; // rcx
  int *v36; // rdx
  int v37; // eax
  int *v38; // rcx
  bool v39; // zf
  int *v41; // r12
  DWORD v42; // r15d
  HANDLE ProcessHeap; // rax
  int *v44; // rax
  __int64 v45; // rcx
  int *v46; // rax
  int *v47; // rdx
  __int64 v48; // rcx
  void *Src[2]; // [rsp+20h] [rbp-58h]
  void *Srca[2]; // [rsp+20h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  DWORD dwFlags; // [rsp+80h] [rbp+8h]
  int dwFlagsa; // [rsp+80h] [rbp+8h]
  __int64 dwBytes; // [rsp+90h] [rbp+18h]
  int v56; // [rsp+98h] [rbp+20h]

  v4 = *(int ***)a3;
  v5 = (int **)(a1 + 16);
  *(_OWORD *)Src = *a4;
  v7 = a2;
  if ( *(_QWORD *)a3 != a1 + 16 )
    __int2c();
  v8 = *(unsigned int *)(a3 + 8);
  v9 = 0;
  v10 = *(_DWORD *)(a1 + 24);
  v56 = v8;
  dwFlags = v10;
  if ( v10 )
  {
    v11 = *v5;
    if ( HIBYTE((*v5)[v8 + 1]) >= 0xFEu )
    {
      v12 = v11[v8 + 2];
      v13 = (unsigned int)v8 + ((2 * (v11[v8 + 1] & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v13 != v12 )
      {
        for ( i = v11[v13]; ; i = *v15 )
        {
          v15 = &v11[i];
          if ( *((_BYTE *)v15 + 7) != 0xFD && (void *)(v15[1] & 0xFFFFFF) == Src[1] )
          {
            v16 = (char *)Src[1];
            v17 = (unsigned __int16 *)Src[0];
            if ( !Src[1] )
            {
LABEL_16:
              v9 = i;
              goto LABEL_17;
            }
            while ( 1 )
            {
              v18 = *(unsigned __int16 *)((char *)v17 + (char *)(v15 + 3) - (char *)Src[0]);
              if ( v18 < *v17 || v18 > *v17 )
                break;
              if ( v16 == (char *)1 )
                goto LABEL_16;
              --v16;
              ++v17;
            }
          }
          if ( i == v12 )
            break;
        }
        v9 = 0;
      }
LABEL_17:
      v10 = dwFlags;
    }
  }
  Src[0] = (void *)(a1 + 16);
  LODWORD(Src[1]) = v9;
  *(_OWORD *)v7 = *(_OWORD *)Src;
  if ( !*(_DWORD *)(v7 + 8) )
  {
    *(_OWORD *)Srca = *a4;
    if ( v4 != v5 )
      __int2c();
    v19 = 15;
    if ( !v10 )
    {
      v41 = *v5;
      if ( *(_DWORD *)(a1 + 28) < 5u )
      {
        v42 = *(_BYTE *)(a1 + 32) != 0 ? 8 : 0;
        ProcessHeap = GetProcessHeap();
        if ( v41 )
          v44 = (int *)HeapReAlloc(ProcessHeap, v42, v41, 0x3CuLL);
        else
          v44 = (int *)HeapAlloc(ProcessHeap, v42, 0x3CuLL);
        if ( !v44 )
          goto LABEL_48;
        LODWORD(v8) = v56;
        *v5 = v44;
        v10 = dwFlags;
        *((_DWORD *)v5 + 3) = 15;
      }
      *((_DWORD *)v5 + 2) = 5;
      v45 = v10;
      v46 = *v5;
      v46[v45 + 1] &= 0xFF000000;
      HIBYTE(v46[v45 + 1]) = -1;
      v46[v45] = 0;
      v46[v45 + 2] = 3;
      v47 = *v5;
      LODWORD(v46) = **v5;
      v48 = (__int64)(*v5 + 3);
      *(_DWORD *)(v48 + 4) &= 0xFF000000;
      *(_BYTE *)(v48 + 7) = -3;
      *(_DWORD *)v48 = (_DWORD)v46;
      *v47 = 3;
    }
    v20 = *v5;
    v21 = (unsigned int)v8;
    if ( HIBYTE((*v5)[v21 + 1]) < 0xFEu )
      __int2c();
    if ( Srca[1] > (void *)0xFFFFFF )
      std::_Xlength_error("JsonBuilder - cchName too large");
    v22 = *((unsigned int *)v5 + 2);
    v23 = 2LL * LODWORD(Srca[1]);
    v24 = (unsigned int)v22 + (unsigned int)((v23 + 15) >> 2);
    v25 = v24 + 2;
    if ( (int)v24 + 2 <= (unsigned int)v22 )
      std::_Xlength_error("JsonBuilder - too much data");
    if ( *((_DWORD *)v5 + 3) >= v25 )
      goto LABEL_35;
    if ( v25 > 0xF )
    {
      _BitScanReverse(&v26, v25);
      v19 = (2 << v26) - 1;
      if ( !(2 << v26) )
      {
        if ( (_DWORD)v24 == -3 )
          goto LABEL_49;
        v19 = -2;
      }
    }
    dwBytes = 4LL * v19;
    dwFlagsa = *((_BYTE *)v5 + 16) != 0 ? 8 : 0;
    v27 = GetProcessHeap();
    if ( v20 )
      v28 = (int *)HeapReAlloc(v27, dwFlagsa, v20, dwBytes);
    else
      v28 = (int *)HeapAlloc(v27, dwFlagsa, dwBytes);
    if ( v28 )
    {
      v23 = 2LL * LODWORD(Srca[1]);
      *v5 = v28;
      *((_DWORD *)v5 + 3) = v19;
LABEL_35:
      v29 = (char *)Srca[0];
      *((_DWORD *)v5 + 2) = v25;
      v30 = (__int64)&(*v5)[v22];
      v31 = (*(_DWORD *)(v30 + 4) ^ LODWORD(Srca[1])) & 0xFFFFFF;
      *(_DWORD *)v30 = 0;
      *(_DWORD *)(v30 + 4) ^= v31;
      *(_BYTE *)(v30 + 7) = -1;
      if ( v20 != *v5 && v20 < Srca[0] && Srca[0] < &v20[v22] )
        v29 = (char *)*v5 + (char *)Srca[0] - (char *)v20;
      memcpy_0((void *)(v30 + 12), v29, v23);
      *(_DWORD *)(v30 + 8) = v24;
      v32 = *v5;
      Srca[0] = v5;
      LODWORD(Srca[1]) = v22;
      v33 = **v5;
      v34 = (__int64)&(*v5)[v24];
      *(_DWORD *)(v34 + 4) &= 0xFF000000;
      *(_BYTE *)(v34 + 7) = -3;
      *(_DWORD *)v34 = v33;
      *v32 = v24;
      v7 = a2;
      v35 = (unsigned int)(*v5)[v21 + 2];
      (*v5)[v21 + 2] = v22;
      v36 = *v5;
      v37 = (*v5)[v35];
      v38 = &(*v5)[v35];
      *(_OWORD *)a2 = *(_OWORD *)Srca;
      v39 = *(_DWORD *)(a2 + 8) == 0;
      v36[v22] = v37;
      *v38 = v22;
      if ( v39 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x406,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
          (const char *)0xD,
          (unsigned int)v5);
      return v7;
    }
LABEL_48:
    std::_Xbad_alloc();
    __debugbreak();
LABEL_49:
    std::_Xlength_error("JsonVector - exceeded maximum capacity");
  }
  return v7;
}
