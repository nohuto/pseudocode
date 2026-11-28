/*
 * XREFs of GetPhysicallyInstalledSystemMemory @ 0x180068260
 * Callers:
 *     <none>
 * Callees:
 *     GetProcessHeap @ 0x1800435F0 (GetProcessHeap.c)
 *     GetDeviceMemoryKb @ 0x18006868C (GetDeviceMemoryKb.c)
 *     GlobalMemoryStatusEx @ 0x1800687A0 (GlobalMemoryStatusEx.c)
 *     GetSystemFirmwareTable @ 0x180068910 (GetSystemFirmwareTable.c)
 */

BOOL __stdcall GetPhysicallyInstalledSystemMemory(PULONGLONG TotalMemoryInKilobytes)
{
  DWORDLONG v1; // rdi
  BOOL v2; // r15d
  char *v3; // r13
  __int64 v4; // r12
  _QWORD *v5; // rbx
  _QWORD *v6; // rax
  HANDLE v7; // rax
  _QWORD *v8; // rbx
  _QWORD *v9; // rax
  UINT SystemFirmwareTable; // esi
  HANDLE ProcessHeap; // rax
  char *Heap; // rax
  UINT v14; // eax
  _WORD *v15; // rbx
  unsigned __int64 v16; // rsi
  _WORD *v17; // rbx
  HANDLE v18; // rax
  _QWORD *v19; // rax
  _QWORD *v20; // r14
  _QWORD *v21; // rax
  _QWORD *v22; // rcx
  __int64 v23; // r14
  _QWORD *v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rax
  HANDLE v27; // rax
  _QWORD *v28; // rax
  _QWORD *v29; // rcx
  _QWORD *v30; // rax
  HANDLE v31; // rax
  HANDLE v32; // rax
  ULONG v33; // ecx
  _QWORD *v34; // [rsp+20h] [rbp-60h] BYREF
  PVOID P; // [rsp+28h] [rbp-58h]
  _QWORD *v36; // [rsp+30h] [rbp-50h] BYREF
  PVOID v37; // [rsp+38h] [rbp-48h]
  _MEMORYSTATUSEX Buffer; // [rsp+40h] [rbp-40h] BYREF
  char *v40; // [rsp+D0h] [rbp+50h]

  v1 = 0LL;
  v37 = &v36;
  v36 = &v36;
  P = &v34;
  v34 = &v34;
  v2 = 0;
  v3 = 0LL;
  v4 = 0LL;
  if ( !TotalMemoryInKilobytes )
  {
    v33 = 87;
LABEL_67:
    RtlSetLastWin32Error(v33);
    goto LABEL_6;
  }
  v1 = _InterlockedExchangeAdd64(&SmbiosTotalMemory, 0LL);
  if ( !v1 )
  {
    SystemFirmwareTable = GetSystemFirmwareTable(0x52534D42u, 0, 0LL, 0);
    if ( !SystemFirmwareTable )
      goto LABEL_6;
    ProcessHeap = GetProcessHeap();
    Heap = (char *)RtlAllocateHeap(ProcessHeap, 8u, SystemFirmwareTable);
    v40 = Heap;
    v3 = Heap;
    if ( !Heap )
      goto LABEL_6;
    v14 = GetSystemFirmwareTable(0x52534D42u, 0, Heap, SystemFirmwareTable);
    if ( !v14 )
      goto LABEL_6;
    v15 = v3 + 8;
    v16 = (unsigned __int64)&v3[v14];
    while ( (unsigned __int64)v15 < v16 )
    {
      if ( *(_BYTE *)v15 == 127 )
      {
        v22 = v34;
        if ( v34 == &v34 )
          goto LABEL_66;
        v23 = 0LL;
        do
        {
          v24 = v36;
          v25 = v4;
          if ( v36 != &v36 )
          {
            while ( *((_WORD *)v22 + 8) != *((_WORD *)v24 + 8) )
            {
              v24 = (_QWORD *)*v24;
              if ( v24 == &v36 )
                goto LABEL_47;
            }
            v26 = v22[4];
            v4 += v26;
            if ( !v26 )
              v4 = v25;
            if ( v22[3] )
            {
              v23 += v22[3];
              v2 = 1;
            }
          }
LABEL_47:
          v22 = (_QWORD *)*v22;
        }
        while ( v22 != &v34 );
        v3 = v40;
        if ( v2 && v23 )
        {
          v1 = v23 - v4;
          _InterlockedExchange64(&SmbiosTotalMemory, v23 - v4);
          goto LABEL_4;
        }
        v2 = 0;
        goto LABEL_66;
      }
      if ( (unsigned __int64)(v15 + 2) > v16 )
        goto LABEL_66;
      if ( *(_BYTE *)v15 == 16 )
      {
        if ( *((_BYTE *)v15 + 1) < 6u || (unsigned __int64)v15 + *((unsigned __int8 *)v15 + 1) > v16 )
          goto LABEL_66;
        if ( *((_BYTE *)v15 + 5) == 3 )
        {
          v27 = GetProcessHeap();
          v28 = RtlAllocateHeap(v27, 8u, 0x28uLL);
          v29 = v28;
          if ( !v28 )
            goto LABEL_6;
          *((_WORD *)v28 + 8) = v15[1];
          v30 = v37;
          if ( *(_QWORD ***)v37 != &v36 )
            goto LABEL_59;
          v29[1] = v37;
          *v29 = &v36;
          *v30 = v29;
          v37 = v29;
        }
      }
      if ( *(_BYTE *)v15 == 17 )
      {
        if ( *((_BYTE *)v15 + 1) < 0x15u || (unsigned __int64)v15 + *((unsigned __int8 *)v15 + 1) > v16 )
          goto LABEL_66;
        v18 = GetProcessHeap();
        v19 = RtlAllocateHeap(v18, 8u, 0x28uLL);
        v20 = v19;
        if ( !v19 )
          goto LABEL_6;
        *(_OWORD *)v19 = 0LL;
        *((_OWORD *)v19 + 1) = 0LL;
        v19[4] = 0LL;
        *((_WORD *)v19 + 8) = v15[2];
        if ( !(unsigned int)GetDeviceMemoryKb(v15, v19 + 3, v19 + 4) )
          goto LABEL_66;
        v21 = P;
        if ( *(_QWORD ***)P != &v34 )
          goto LABEL_59;
        v20[1] = P;
        *v20 = &v34;
        *v21 = v20;
        P = v20;
      }
      v17 = (_WORD *)((char *)v15 + *((unsigned __int8 *)v15 + 1));
      if ( (unsigned __int64)v17 >= v16 )
        goto LABEL_66;
      do
      {
        if ( !*v17 )
          break;
        v17 = (_WORD *)((char *)v17 + 1);
      }
      while ( (unsigned __int64)v17 < v16 );
      v15 = v17 + 1;
    }
    goto LABEL_66;
  }
  v2 = 1;
LABEL_4:
  Buffer.dwLength = 64;
  if ( !GlobalMemoryStatusEx(&Buffer) )
  {
    v2 = 0;
    goto LABEL_6;
  }
  if ( Buffer.ullTotalPhys >> 10 > v1 )
  {
    v2 = 0;
LABEL_66:
    v33 = 13;
    goto LABEL_67;
  }
LABEL_6:
  v5 = P;
  v6 = (_QWORD *)*((_QWORD *)P + 1);
  if ( *(_QWORD ***)P != &v34 )
    goto LABEL_59;
  while ( 1 )
  {
    if ( (_QWORD *)*v6 != v5 )
      goto LABEL_59;
    P = v6;
    *v6 = &v34;
    if ( v5 == &v34 )
      break;
    v7 = GetProcessHeap();
    RtlFreeHeap(v7, 0, v5);
    v5 = P;
    if ( *(_QWORD ***)P != &v34 )
      goto LABEL_59;
    v6 = (_QWORD *)*((_QWORD *)P + 1);
  }
  v8 = v37;
  v9 = (_QWORD *)*((_QWORD *)v37 + 1);
  if ( *(_QWORD ***)v37 != &v36 )
LABEL_59:
    __fastfail(3u);
  while ( 1 )
  {
    if ( (_QWORD *)*v9 != v8 )
      goto LABEL_59;
    v37 = v9;
    *v9 = &v36;
    if ( v8 == &v36 )
      break;
    v31 = GetProcessHeap();
    RtlFreeHeap(v31, 0, v8);
    v8 = v37;
    if ( *(_QWORD ***)v37 != &v36 )
      goto LABEL_59;
    v9 = (_QWORD *)*((_QWORD *)v37 + 1);
  }
  if ( v3 )
  {
    v32 = GetProcessHeap();
    RtlFreeHeap(v32, 0, v3);
  }
  if ( v2 )
    *TotalMemoryInKilobytes = v1;
  return v2;
}
