/*
 * XREFs of ?CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA?AVJsonConstIterator@@V4@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18009C990
 * Callers:
 *     ?StampPartAWithCurrentBootId@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x18016131C (-StampPartAWithCurrentBootId@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x180195928 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?TranslateToCurrentCommonSchemaVersion@IAsimovEvent@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801972CC (-TranslateToCurrentCommonSchemaVersion@IAsimovEvent@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180276418 (-SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180052EA4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x18009CDBC (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _OWORD *a4)
{
  int **v4; // rbx
  int **v5; // rcx
  _OWORD *v6; // rax
  int v7; // r13d
  int v8; // r12d
  __int64 v9; // r15
  int *v10; // r14
  int v11; // ebp
  __int64 v12; // rax
  int i; // r11d
  int *v14; // r10
  char *v15; // r9
  unsigned __int16 *v16; // rax
  unsigned __int16 v17; // cx
  int *v18; // r12
  __int64 v19; // r13
  __int64 v20; // r15
  size_t v21; // rdx
  __int64 v22; // rdi
  unsigned int v23; // ebp
  char *v24; // r9
  __int64 v25; // r14
  int *v26; // rdx
  int v27; // eax
  __int64 v28; // rcx
  __int64 v29; // rcx
  int v30; // eax
  int *v31; // rcx
  unsigned int v33; // ecx
  unsigned int v34; // r14d
  HANDLE ProcessHeap; // rax
  int *v36; // rax
  int *v37; // rax
  int *v38; // rcx
  void *Src[2]; // [rsp+20h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 dwBytes; // [rsp+80h] [rbp+8h]
  __int64 v42; // [rsp+88h] [rbp+10h]
  _OWORD *dwFlags; // [rsp+98h] [rbp+20h]

  dwFlags = a4;
  v42 = a2;
  v4 = (int **)(a1 + 8);
  v5 = *(int ***)a3;
  v6 = a4;
  *(_OWORD *)Src = *a4;
  dwBytes = *(_QWORD *)a3;
  if ( *(int ***)a3 != v4 )
LABEL_49:
    __int2c();
  v7 = *((_DWORD *)v4 + 2);
  v8 = 0;
  v9 = *(unsigned int *)(a3 + 8);
  if ( !v7 )
    goto LABEL_17;
  v10 = *v4;
  if ( HIBYTE((*v4)[v9 + 1]) < 0xFEu )
    goto LABEL_17;
  v11 = v10[v9 + 2];
  v12 = (unsigned int)v9 + ((2 * (v10[v9 + 1] & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v12 == v11 )
  {
    v6 = dwFlags;
    goto LABEL_17;
  }
  for ( i = v10[v12]; ; i = *v14 )
  {
    v14 = &v10[i];
    if ( *((_BYTE *)v14 + 7) == 0xFD || (void *)(v14[1] & 0xFFFFFF) != Src[1] )
      goto LABEL_13;
    v15 = (char *)Src[1];
    v16 = (unsigned __int16 *)Src[0];
    if ( !Src[1] )
      break;
    while ( 1 )
    {
      v17 = *(unsigned __int16 *)((char *)v16 + (char *)(v14 + 3) - (char *)Src[0]);
      if ( v17 < *v16 || v17 > *v16 )
        break;
      if ( v15 == (char *)1 )
        goto LABEL_15;
      --v15;
      ++v16;
    }
LABEL_13:
    if ( i == v11 )
      goto LABEL_16;
  }
LABEL_15:
  v8 = i;
LABEL_16:
  a2 = v42;
  v6 = dwFlags;
  v5 = (int **)dwBytes;
LABEL_17:
  Src[0] = v4;
  LODWORD(Src[1]) = v8;
  *(_OWORD *)a2 = *(_OWORD *)Src;
  if ( !*(_DWORD *)(a2 + 8) )
  {
    *(_OWORD *)Src = *v6;
    if ( v5 != v4 )
      __int2c();
    if ( !v7 )
    {
      if ( *((_DWORD *)v4 + 3) < 5u )
        JsonInternal::PodVector<unsigned int>::GrowTo(v4, 5LL);
      *((_DWORD *)v4 + 2) = 5;
      v37 = *v4;
      v37[1] &= 0xFF000000;
      *((_BYTE *)v37 + 7) = -1;
      *v37 = 0;
      v37[2] = 3;
      v38 = *v4;
      LODWORD(v37) = **v4;
      v38[4] &= 0xFF000000;
      *((_BYTE *)v38 + 19) = -3;
      v38[3] = (int)v37;
      *v38 = 3;
    }
    v18 = *v4;
    v19 = v9;
    if ( HIBYTE((*v4)[v9 + 1]) < 0xFEu )
      __int2c();
    if ( Src[1] > (void *)0xFFFFFF )
      std::_Xlength_error("JsonBuilder - cchName too large");
    v20 = *((unsigned int *)v4 + 2);
    v21 = 2LL * LODWORD(Src[1]);
    v22 = (unsigned int)v20 + (unsigned int)((v21 + 15) >> 2);
    v23 = v22 + 2;
    if ( (int)v22 + 2 <= (unsigned int)v20 )
      std::_Xlength_error("JsonBuilder - too much data");
    if ( *((_DWORD *)v4 + 3) < v23 )
    {
      if ( v23 <= 0xF )
      {
        v34 = 15;
      }
      else
      {
        _BitScanReverse(&v33, v23);
        v34 = (2 << v33) - 1;
        if ( !(2 << v33) )
        {
          if ( (_DWORD)v22 == -3 )
            std::_Xlength_error("JsonVector - exceeded maximum capacity");
          v34 = -2;
        }
      }
      dwBytes = 4LL * v34;
      LODWORD(dwFlags) = *((_BYTE *)v4 + 16) != 0 ? 8 : 0;
      ProcessHeap = GetProcessHeap();
      if ( v18 )
        v36 = (int *)HeapReAlloc(ProcessHeap, (DWORD)dwFlags, v18, dwBytes);
      else
        v36 = (int *)HeapAlloc(ProcessHeap, (DWORD)dwFlags, dwBytes);
      if ( !v36 )
      {
        std::_Xbad_alloc();
        __debugbreak();
        goto LABEL_49;
      }
      v21 = 2LL * LODWORD(Src[1]);
      *v4 = v36;
      *((_DWORD *)v4 + 3) = v34;
    }
    v24 = (char *)Src[0];
    *((_DWORD *)v4 + 2) = v23;
    v25 = (__int64)&(*v4)[v20];
    *(_DWORD *)(v25 + 4) &= 0xFF000000;
    *(_DWORD *)(v25 + 4) |= (__int64)Src[1] & 0xFFFFFF;
    *(_BYTE *)(v25 + 7) = -1;
    *(_DWORD *)v25 = 0;
    if ( v18 != *v4 && v18 < Src[0] && Src[0] < &v18[v20] )
      v24 = (char *)*v4 + (char *)Src[0] - (char *)v18;
    memcpy_0((void *)(v25 + 12), v24, v21);
    *(_DWORD *)(v25 + 8) = v22;
    v26 = *v4;
    Src[0] = v4;
    LODWORD(Src[1]) = v20;
    v27 = **v4;
    v28 = (__int64)&(*v4)[v22];
    *(_DWORD *)(v28 + 4) &= 0xFF000000;
    *(_BYTE *)(v28 + 7) = -3;
    *(_DWORD *)v28 = v27;
    *v26 = v22;
    v29 = (unsigned int)(*v4)[v19 + 2];
    (*v4)[v19 + 2] = v20;
    v30 = (*v4)[v29];
    v31 = &(*v4)[v29];
    (*v4)[v20] = v30;
    a2 = v42;
    *v31 = v20;
    *(_OWORD *)v42 = *(_OWORD *)Src;
    if ( !*(_DWORD *)(v42 + 8) )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x327,
        (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
        (const char *)0xD,
        (unsigned int)v4);
  }
  return a2;
}
