/*
 * XREFs of PspUpdateCreateInfo
 * Callers:
 *     NtCreateUserProcess
 *     PspAllocateProcess
 * Callees:
 *     ObCloseHandle
 *     PspPropagateHandle
 */

__int64 __fastcall PspUpdateCreateInfo(int a1, __int64 a2, __int64 a3)
{
  int v5; // edi
  __int64 v6; // rbx
  char PreviousMode; // r14
  __int64 v8; // r15
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  bool v12; // cl
  char v13; // al
  char v14; // cl
  char v15; // al
  char v16; // cl
  HANDLE *v18; // rbx
  unsigned __int64 v19[7]; // [rsp+20h] [rbp-38h] BYREF

  v5 = 0;
  v6 = *(_QWORD *)(a2 + 40);
  *(_OWORD *)v19 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v8 = 2LL;
  if ( (*(_BYTE *)(a2 + 8) & 2) == 0 )
  {
    goto LABEL_14;
  }
  v9 = a1 - 2;
  if ( !v9 )
  {
    v5 = PspPropagateHandle(PreviousMode, (void **)(a2 + 168), v19);
    if ( v5 >= 0 )
    {
      *(_QWORD *)(v6 + 16) = v19[0];
      goto LABEL_14;
    }
    goto LABEL_23;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    *(_WORD *)(v6 + 16) = *(_WORD *)(a2 + 94);
    goto LABEL_14;
  }
  v11 = v10 - 2;
  if ( !v11 )
  {
    v5 = PspPropagateHandle(PreviousMode, (void **)(a2 + 192), v19);
    if ( v5 >= 0 )
    {
      *(_QWORD *)(v6 + 16) = v19[0];
      goto LABEL_14;
    }
LABEL_23:
    v19[0] = 0LL;
    goto LABEL_14;
  }
  if ( v11 == 1 )
  {
    if ( (*(_DWORD *)(a2 + 4) & 0x20) != 0 )
    {
      v5 = PspPropagateHandle(PreviousMode, (void **)(a2 + 168), v19);
      if ( v5 < 0 )
      {
        v19[0] = 0LL;
      }
      else
      {
        v5 = PspPropagateHandle(PreviousMode, (void **)(a2 + 184), &v19[1]);
        if ( v5 < 0 )
        {
          v19[1] = 0LL;
        }
      }
      if ( v5 < 0 )
      {
        goto LABEL_16;
      }
    }
    *(_DWORD *)(v6 + 16) = 0;
    v12 = (*(_BYTE *)(a3 + 2170) & 7) != 0;
    *(_BYTE *)(v6 + 16) = v12;
    v13 = v12 | ((*(_BYTE *)(a3 + 2170) & 7) != 1 ? 0 : 0x10);
    *(_BYTE *)(v6 + 16) = v13;
    v14 = v13 | *(_BYTE *)(a3 + 1126) & 2;
    *(_BYTE *)(v6 + 16) = v14;
    v15 = v14 | (4 * (PspGlobalFlags & 1));
    *(_BYTE *)(v6 + 16) = v15;
    v16 = v15 | (*(_BYTE *)(a2 + 8) >> 2) & 8;
    *(_BYTE *)(v6 + 16) = v16;
    if ( (v16 & 8) != 0 )
    {
      *(_QWORD *)(v6 + 72) = *(_QWORD *)(a2 + 304);
      *(_DWORD *)(v6 + 80) = *(_DWORD *)(a2 + 312);
    }
    *(_OWORD *)(v6 + 24) = *(_OWORD *)v19;
    *(_QWORD *)(v6 + 40) = *(_QWORD *)(a2 + 216);
    *(_DWORD *)(v6 + 48) = *(_DWORD *)(a2 + 224);
    *(_DWORD *)(v6 + 52) = *(_DWORD *)(*(_QWORD *)(a2 + 208) + 8LL);
    *(_QWORD *)(v6 + 56) = *(_QWORD *)(a3 + 1360);
    *(_DWORD *)(v6 + 64) = *(_DWORD *)(a2 + 228);
  }
LABEL_14:
  if ( v5 >= 0 )
  {
    *(_DWORD *)(v6 + 8) = a1;
    return 0LL;
  }
LABEL_16:
  v18 = (HANDLE *)v19;
  do
  {
    if ( *v18 )
    {
      ObCloseHandle(*v18, PreviousMode);
    }
    ++v18;
    --v8;
  }
  while ( v8 );
  return (unsigned int)v5;
}
