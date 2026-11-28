/*
 * XREFs of Wow64FindModuleEx @ 0x1800B98EC
 * Callers:
 *     K32GetModuleBaseNameW @ 0x1800B8DF0 (K32GetModuleBaseNameW.c)
 *     K32GetModuleFileNameExW @ 0x1800B9150 (K32GetModuleFileNameExW.c)
 *     K32GetModuleInformation @ 0x1800B95C0 (K32GetModuleInformation.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall Wow64FindModuleEx(HANDLE ProcessHandle, __int64 a2, __int64 a3)
{
  ULONG_PTR v6; // r14
  unsigned int v7; // esi
  __int64 v8; // rbx
  __int64 v9; // r12
  int VirtualMemory; // eax
  int v11; // eax
  __int64 v12; // rcx
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  PVOID ProcessInformation; // [rsp+30h] [rbp-578h] BYREF
  unsigned int v19; // [rsp+38h] [rbp-570h]
  ULONG_PTR v20; // [rsp+40h] [rbp-568h] BYREF
  ULONG_PTR v21; // [rsp+48h] [rbp-560h] BYREF
  ULONG_PTR NumberOfBytesRead[2]; // [rsp+50h] [rbp-558h] BYREF
  _DWORD Buffer[2]; // [rsp+60h] [rbp-548h] BYREF
  unsigned int v24; // [rsp+68h] [rbp-540h]
  unsigned int v25; // [rsp+6Ch] [rbp-53Ch]
  unsigned int v26; // [rsp+70h] [rbp-538h]
  unsigned int v27; // [rsp+74h] [rbp-534h]
  unsigned int v28; // [rsp+78h] [rbp-530h]
  unsigned int v29; // [rsp+7Ch] [rbp-52Ch]
  int v30; // [rsp+80h] [rbp-528h]
  __int16 v31; // [rsp+84h] [rbp-524h]
  __int16 v32; // [rsp+86h] [rbp-522h]
  unsigned int v33; // [rsp+88h] [rbp-520h]
  __int16 v34; // [rsp+8Ch] [rbp-51Ch]
  __int16 v35; // [rsp+8Eh] [rbp-51Ah]
  unsigned int v36; // [rsp+90h] [rbp-518h]
  __int16 v37; // [rsp+98h] [rbp-510h]
  __int128 v38; // [rsp+B0h] [rbp-4F8h] BYREF
  __int128 v39; // [rsp+C0h] [rbp-4E8h]
  __int128 v40; // [rsp+D0h] [rbp-4D8h]
  _BYTE v41[12]; // [rsp+E0h] [rbp-4C8h] BYREF
  PVOID BaseAddress; // [rsp+ECh] [rbp-4BCh]

  v6 = 0LL;
  v7 = 0;
  *(_QWORD *)(a3 + 24) = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  v8 = 0LL;
  v9 = 0LL;
LABEL_2:
  memset_0(Buffer, 0, 0x48uLL);
  ProcessInformation = 0LL;
  memset_0(v41, 0, 0x490uLL);
  v38 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  if ( v8 || v9 )
    goto LABEL_3;
  if ( NtQueryInformationProcess(ProcessHandle, ProcessWow64Information, &ProcessInformation, 8u, 0LL) >= 0 )
  {
    v20 = 0LL;
    v13 = NtReadVirtualMemory(ProcessHandle, ProcessInformation, v41, 0x490uLL, &v20);
    if ( v13 < 0 )
    {
      BaseSetLastNTError(v13);
      v14 = 0;
    }
    else
    {
      v14 = 1;
    }
    if ( v14 )
    {
      v21 = 0LL;
      v15 = NtReadVirtualMemory(ProcessHandle, (PVOID)(unsigned int)BaseAddress, &v38, 0x30uLL, &v21);
      if ( v15 < 0 )
      {
        BaseSetLastNTError(v15);
        v16 = 0;
      }
      else
      {
        v16 = 1;
      }
      if ( v16 )
      {
        v6 = (unsigned int)((_DWORD)BaseAddress + 20);
        NumberOfBytesRead[1] = v6;
        v8 = DWORD1(v39);
LABEL_3:
        while ( v8 != v6 )
        {
          NumberOfBytesRead[0] = 0LL;
          VirtualMemory = NtReadVirtualMemory(ProcessHandle, (PVOID)(v8 - 8), Buffer, 0x48uLL, NumberOfBytesRead);
          if ( VirtualMemory < 0 )
          {
            BaseSetLastNTError(VirtualMemory);
            v11 = 0;
          }
          else
          {
            v11 = 1;
          }
          if ( !v11 )
            break;
          if ( v37 )
          {
            v12 = v28;
            if ( v28 )
            {
              *(_QWORD *)a3 = Buffer[0];
              *(_QWORD *)(a3 + 8) = Buffer[1];
              v8 = v24;
              *(_QWORD *)(a3 + 16) = v24;
              v9 = v25;
              *(_QWORD *)(a3 + 24) = v25;
              *(_QWORD *)(a3 + 32) = v26;
              *(_QWORD *)(a3 + 40) = v27;
              *(_QWORD *)(a3 + 48) = v12;
              *(_QWORD *)(a3 + 56) = v29;
              *(_DWORD *)(a3 + 64) = v30;
              *(_WORD *)(a3 + 72) = v31;
              *(_WORD *)(a3 + 74) = v32;
              *(_QWORD *)(a3 + 80) = v33;
              *(_WORD *)(a3 + 88) = v34;
              *(_WORD *)(a3 + 90) = v35;
              *(_QWORD *)(a3 + 96) = v36;
              if ( a2 == (unsigned int)v12 )
                return 1LL;
              v19 = ++v7;
              if ( v7 > 0x2710 )
                break;
              goto LABEL_2;
            }
          }
          v8 = v24;
        }
      }
    }
  }
  SetLastError_0(6u);
  return 0LL;
}
