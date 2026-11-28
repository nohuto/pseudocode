/*
 * XREFs of BasePrepareReasonContext @ 0x1800ABF98
 * Callers:
 *     SetWaitableTimer @ 0x180032B40 (SetWaitableTimer.c)
 *     SetWaitableTimerEx @ 0x180067F00 (SetWaitableTimerEx.c)
 * Callees:
 *     GetModuleFileNameW @ 0x18005A4F0 (GetModuleFileNameW.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 */

__int64 __fastcall BasePrepareReasonContext(__int64 a1, _QWORD *a2)
{
  SIZE_T v2; // r8
  size_t v5; // rbp
  int v6; // eax
  DWORD ModuleFileNameW; // eax
  _DWORD *Heap; // rax
  _DWORD *v9; // rsi
  _WORD *v10; // r14
  int v11; // eax
  unsigned int v12; // r10d
  int v13; // ecx
  unsigned int v14; // ebx
  _WORD *v15; // r11
  __int64 v16; // r8
  __int64 v17; // r9
  _WORD *v18; // rax
  __int16 v19; // ax
  _WORD *v21; // r9
  _WORD *v22; // rax
  __int64 v23; // r8
  __int16 v24; // cx
  WCHAR Filename[264]; // [rsp+20h] [rbp-258h] BYREF

  v2 = 40LL;
  v5 = 0LL;
  if ( a1 )
  {
    v6 = *(_DWORD *)(a1 + 4);
    if ( v6 >= 0 )
    {
      if ( *(_DWORD *)a1 || (v6 & 7) == 0 || (v6 & 0x7FFFFFF8) != 0 )
        return (unsigned int)-1073741811;
      if ( (v6 & 2) == 0 )
        goto LABEL_11;
      if ( *(_DWORD *)(a1 + 16) > 0xFFFFu )
        return (unsigned int)-1073741811;
      ModuleFileNameW = GetModuleFileNameW(*(HMODULE *)(a1 + 8), Filename, 0x104u);
      if ( !ModuleFileNameW || ModuleFileNameW == 260LL )
        return (unsigned int)-1073741811;
      v5 = 2LL * ModuleFileNameW + 2;
      v2 = 16LL * *(unsigned int *)(a1 + 20) + 40 + ((2LL * ModuleFileNameW + 9) & 0xFFFFFFFFFFFFFFF8uLL);
    }
  }
LABEL_11:
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v2);
  v9 = Heap;
  if ( !Heap )
    return (unsigned int)-1073741670;
  if ( !a1 || *(int *)(a1 + 4) < 0 )
  {
    *Heap = 0;
    Heap[1] = 0x80000000;
    goto LABEL_26;
  }
  v10 = Heap + 2;
  *Heap = *(_DWORD *)a1;
  v11 = *(_DWORD *)(a1 + 4);
  v9[1] = v11;
  if ( (v11 & 1) == 0 )
  {
    memcpy_0(v9 + 10, Filename, v5);
    *((_QWORD *)v9 + 2) = v9 + 10;
    *((_WORD *)v9 + 5) = v5;
    *v10 = v5 - 2;
    v12 = 0;
    *((_WORD *)v9 + 12) = *(_WORD *)(a1 + 16);
    v13 = *(_DWORD *)(a1 + 20);
    v9[7] = v13;
    *((_QWORD *)v9 + 4) = ((unsigned __int64)v9 + v5 + 47) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v13 )
    {
      v14 = -1073741811;
      while ( 1 )
      {
        v15 = *(_WORD **)(*(_QWORD *)(a1 + 24) + 8LL * v12);
        v16 = *((_QWORD *)v9 + 4) + 16LL * v12;
        *(_OWORD *)v16 = 0LL;
        if ( v15 )
        {
          v17 = 0x7FFFLL;
          v18 = v15;
          do
          {
            if ( !*v18 )
              break;
            ++v18;
            --v17;
          }
          while ( v17 );
          if ( v17 )
          {
            if ( !v16 )
              goto LABEL_40;
            v19 = 2 * (0x7FFF - v17);
            *(_QWORD *)(v16 + 8) = v15;
            *(_WORD *)v16 = v19;
            *(_WORD *)(v16 + 2) = v19 + 2;
          }
          if ( !v17 )
            goto LABEL_40;
        }
        if ( ++v12 >= v9[7] )
          goto LABEL_26;
      }
    }
    goto LABEL_26;
  }
  v21 = *(_WORD **)(a1 + 8);
  v14 = -1073741811;
  *(_OWORD *)v10 = 0LL;
  if ( v21 )
  {
    v22 = v21;
    v23 = 0x7FFFLL;
    do
    {
      if ( !*v22 )
        break;
      ++v22;
      --v23;
    }
    while ( v23 );
    if ( v23 )
    {
      if ( v9 == (_DWORD *)-8LL )
        goto LABEL_40;
      v24 = 2 * (0x7FFF - v23);
      *((_QWORD *)v9 + 2) = v21;
      *v10 = v24;
      *((_WORD *)v9 + 5) = v24 + 2;
    }
    if ( v23 )
      goto LABEL_39;
LABEL_40:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
    return v14;
  }
LABEL_39:
  if ( !*v10 )
    goto LABEL_40;
LABEL_26:
  v14 = 0;
  *a2 = v9;
  return v14;
}
