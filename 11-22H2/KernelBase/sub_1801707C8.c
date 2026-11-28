/*
 * XREFs of sub_1801707C8 @ 0x1801707C8
 * Callers:
 *     GetApplicationRecoveryCallback @ 0x18012BC70 (GetApplicationRecoveryCallback.c)
 * Callees:
 *     VirtualAllocExNuma @ 0x18007AD50 (VirtualAllocExNuma.c)
 *     VirtualFreeEx @ 0x180088270 (VirtualFreeEx.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 *     memset @ 0x1800F32EF (memset.c)
 *     sub_18016FAC0 @ 0x18016FAC0 (sub_18016FAC0.c)
 */

__int64 __fastcall sub_1801707C8(HANDLE hProcess, _OWORD *a2)
{
  char *v4; // rbx
  signed int v5; // esi
  _OWORD v7[4]; // [rsp+40h] [rbp-9B8h] BYREF
  _BYTE Src[2408]; // [rsp+80h] [rbp-978h] BYREF

  if ( hProcess && a2 )
  {
    v4 = (char *)VirtualAllocExNuma((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0LL, 0x968uLL, 0x1000u, 4u, 0xFFFFFFFF);
    if ( v4 )
    {
      memset(Src, 0, sizeof(Src));
      memcpy(v4, Src, 0x968uLL);
      memset(v7, 0, sizeof(v7));
      *a2 = v7[0];
      a2[1] = v7[1];
      a2[2] = v7[2];
      a2[3] = v7[3];
      v5 = sub_18016FAC0(hProcess, v4);
      if ( v5 >= 0 )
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
          v5 = -2147023728;
        }
      }
    }
    else
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR OOM\n", 3639);
      v5 = -2147024882;
    }
    if ( v4 )
      VirtualFreeEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, v4, 0LL, 0x8000u);
    return (unsigned int)v5;
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid args\n", 3626);
    return 2147942487LL;
  }
}
