/*
 * XREFs of WerpGetRecoveryRoutine @ 0x180169178
 * Callers:
 *     GetApplicationRecoveryCallback @ 0x180124560 (GetApplicationRecoveryCallback.c)
 * Callees:
 *     VirtualAllocExNuma @ 0x18007AC40 (VirtualAllocExNuma.c)
 *     VirtualFreeEx @ 0x180088160 (VirtualFreeEx.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 *     WerpGetHeaderFromProcess @ 0x180168470 (WerpGetHeaderFromProcess.c)
 */

__int64 __fastcall WerpGetRecoveryRoutine(HANDLE hProcess, _OWORD *a2)
{
  char *v4; // rbx
  signed int HeaderFromProcess; // esi
  _OWORD v7[4]; // [rsp+40h] [rbp-9B8h] BYREF
  _BYTE Src[2416]; // [rsp+80h] [rbp-978h] BYREF

  if ( hProcess && a2 )
  {
    v4 = (char *)VirtualAllocExNuma((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0LL, 0x968uLL, 0x1000u, 4u, 0xFFFFFFFF);
    if ( v4 )
    {
      memset_0(Src, 0, 0x968uLL);
      memcpy_0(v4, Src, 0x968uLL);
      memset_0(v7, 0, sizeof(v7));
      *a2 = v7[0];
      a2[1] = v7[1];
      a2[2] = v7[2];
      a2[3] = v7[3];
      HeaderFromProcess = WerpGetHeaderFromProcess(hProcess, v4);
      if ( HeaderFromProcess >= 0 )
      {
        if ( *((_QWORD *)v4 + 278) )
        {
          *a2 = *(_OWORD *)(v4 + 2216);
          a2[1] = *(_OWORD *)(v4 + 2232);
          a2[2] = *(_OWORD *)(v4 + 2248);
          a2[3] = *(_OWORD *)(v4 + 2264);
        }
        else
        {
          HeaderFromProcess = -2147023728;
        }
      }
    }
    else
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR OOM\n", 3639);
      HeaderFromProcess = -2147024882;
    }
    if ( v4 )
      VirtualFreeEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, v4, 0LL, 0x8000u);
    return (unsigned int)HeaderFromProcess;
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid args\n", 3626);
    return 2147942487LL;
  }
}
