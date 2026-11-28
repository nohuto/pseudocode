/*
 * XREFs of sub_180021D04 @ 0x180021D04
 * Callers:
 *     K32GetDeviceDriverBaseNameA @ 0x1800241E0 (K32GetDeviceDriverBaseNameA.c)
 *     K32GetDeviceDriverFileNameA @ 0x180150840 (K32GetDeviceDriverFileNameA.c)
 * Callees:
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     LocalAlloc @ 0x180022600 (LocalAlloc.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 */

__int64 __fastcall sub_180021D04(__int64 a1, _OWORD *a2)
{
  ULONG v4; // ebp
  _DWORD *v5; // rax
  unsigned int v6; // edi
  _DWORD *v7; // rbx
  NTSTATUS v8; // eax
  unsigned int v9; // r14d
  NTSTATUS v10; // r15d
  _QWORD *v11; // rax
  unsigned int v12; // eax
  __int64 v13; // rdx
  _OWORD *v14; // rcx
  __int128 v15; // xmm1
  NTSTATUS v17; // ecx
  ULONG v18; // ecx
  ULONG ReturnLength; // [rsp+60h] [rbp+18h] BYREF

  v4 = 1328;
  v5 = LocalAlloc(0, 0x530uLL);
  v6 = 0;
  while ( 1 )
  {
    v7 = v5;
    if ( !v5 )
    {
      v18 = 1450;
      goto LABEL_20;
    }
    v8 = NtQuerySystemInformation(SystemModuleInformation, v5, v4, &ReturnLength);
    v9 = *v7;
    v10 = v8;
    if ( v8 >= 0 )
      break;
    LocalFree(v7);
    if ( v10 != -1073741820 )
    {
      v17 = v10;
LABEL_17:
      v18 = RtlNtStatusToDosError(v17);
LABEL_20:
      RtlSetLastWin32Error(v18);
      return 0LL;
    }
    v12 = 296 * v9 + 8;
    if ( v12 <= v4 )
    {
      v17 = -1073741820;
      goto LABEL_17;
    }
    v4 = 296 * v9 + 8;
    v5 = LocalAlloc(0, v12);
  }
  if ( !v9 )
  {
LABEL_18:
    LocalFree(v7);
    v18 = 6;
    goto LABEL_20;
  }
  v11 = v7 + 6;
  while ( *v11 != a1 )
  {
    ++v6;
    v11 += 37;
    if ( v6 >= v9 )
      goto LABEL_18;
  }
  v13 = 2LL;
  v14 = &v7[74 * v6 + 2];
  do
  {
    *a2 = *v14;
    a2[1] = v14[1];
    a2[2] = v14[2];
    a2[3] = v14[3];
    a2[4] = v14[4];
    a2[5] = v14[5];
    a2[6] = v14[6];
    a2 += 8;
    v15 = v14[7];
    v14 += 8;
    *(a2 - 1) = v15;
    --v13;
  }
  while ( v13 );
  *a2 = *v14;
  a2[1] = v14[1];
  *((_QWORD *)a2 + 4) = *((_QWORD *)v14 + 4);
  LocalFree(v7);
  return 1LL;
}
