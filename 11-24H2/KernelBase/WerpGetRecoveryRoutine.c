/*
 * XREFs of WerpGetRecoveryRoutine @ 0x1801252C8
 * Callers:
 *     GetApplicationRecoveryCallback @ 0x18012C680 (GetApplicationRecoveryCallback.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     WerpGetHeaderFromProcess @ 0x18008CE68 (WerpGetHeaderFromProcess.c)
 *     VirtualFreeEx @ 0x18008D570 (VirtualFreeEx.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

__int64 __fastcall WerpGetRecoveryRoutine(HANDLE hProcess, _OWORD *a2)
{
  int v4; // eax
  char *v5; // rbx
  signed int HeaderFromProcess; // esi
  _OWORD v8[4]; // [rsp+40h] [rbp-9C8h] BYREF
  _BYTE Src[2440]; // [rsp+80h] [rbp-988h] BYREF
  void *lpAddress; // [rsp+A10h] [rbp+8h] BYREF
  ULONG_PTR v11; // [rsp+A20h] [rbp+18h] BYREF

  if ( hProcess && a2 )
  {
    v11 = 2408LL;
    lpAddress = 0LL;
    v4 = NtAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &lpAddress, 0LL, &v11, 0x1000u, 4u);
    if ( v4 < 0 )
    {
      BaseSetLastNTError(v4);
      v5 = 0LL;
    }
    else
    {
      v5 = (char *)lpAddress;
    }
    lpAddress = v5;
    if ( v5 )
    {
      memset_0(Src, 0, 0x968uLL);
      memcpy_0(v5, Src, 0x968uLL);
      memset_0(v8, 0, sizeof(v8));
      *a2 = v8[0];
      a2[1] = v8[1];
      a2[2] = v8[2];
      a2[3] = v8[3];
      HeaderFromProcess = WerpGetHeaderFromProcess(hProcess, v5);
      if ( HeaderFromProcess >= 0 )
      {
        if ( *((_QWORD *)v5 + 278) )
        {
          *a2 = *(_OWORD *)(v5 + 2216);
          a2[1] = *(_OWORD *)(v5 + 2232);
          a2[2] = *(_OWORD *)(v5 + 2248);
          a2[3] = *(_OWORD *)(v5 + 2264);
        }
        else
        {
          HeaderFromProcess = -2147023728;
        }
      }
    }
    else
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI/%u:%u: ERROR OOM\n", LODWORD(NtCurrentTeb()->ClientId.UniqueProcess), 3639);
      HeaderFromProcess = -2147024882;
      v5 = (char *)lpAddress;
    }
    if ( v5 )
      VirtualFreeEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, v5, 0LL, 0x8000u);
    return (unsigned int)HeaderFromProcess;
  }
  else
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Invalid args\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      3626);
    return 2147942487LL;
  }
}
