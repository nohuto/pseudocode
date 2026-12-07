/*
 * XREFs of ?xxxBMPtoDIB@@YAPEAUtagBITMAPINFOHEADER@@PEAUHBITMAP__@@PEAUHPALETTE__@@PEAK@Z
 * Callers:
 *     ?xxxBMPtoDIBV5@@YAPEAUBITMAPV5HEADER@@PEAUHBITMAP__@@PEAUHPALETTE__@@@Z
 *     ?xxxGetDummyDib@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 * Callees:
 *     _SelectPalette
 *     Feature_3733949753__private_IsEnabledDeviceUsage
 *     GreExtGetObjectW
 *     GreGetDIBitsInternal
 *     PushW32ThreadLock
 *     UIntMult
 *     W32GetThreadWin32Thread
 *     xxxRealizePalette
 */

struct tagBITMAPINFOHEADER *__fastcall xxxBMPtoDIB(HBRUSH a1, __int64 a2, unsigned int *a3)
{
  unsigned __int16 v4; // dx
  __int16 v5; // si
  UINT v6; // edi
  UINT v7; // ebx
  UINT v8; // r14d
  unsigned int v9; // r13d
  unsigned int v10; // ebx
  UINT v11; // r15d
  UINT v12; // esi
  __int64 v13; // rax
  unsigned int *v14; // rdi
  __int128 v15; // xmm1
  __int64 v16; // xmm0_8
  __int64 *CompatibleDC; // rsi
  __int64 v18; // r14
  BOOL v19; // ebx
  __int64 ThreadWin32Thread; // rax
  int v22; // [rsp+38h] [rbp-49h]
  UINT v23; // [rsp+58h] [rbp-29h] BYREF
  UINT v24; // [rsp+5Ch] [rbp-25h] BYREF
  _BYTE v25[40]; // [rsp+60h] [rbp-21h] BYREF
  UINT uMultiplicand[4]; // [rsp+88h] [rbp+7h] BYREF
  __int128 v27; // [rsp+98h] [rbp+17h]
  UINT puResult; // [rsp+100h] [rbp+7Fh] BYREF

  v23 = 0;
  v24 = 0;
  *(_OWORD *)uMultiplicand = 0LL;
  v27 = 0LL;
  if ( !(unsigned int)GreExtGetObjectW(a1, 32LL, (__int64)uMultiplicand) )
  {
    return 0LL;
  }
  v4 = v27 * WORD1(v27);
  if ( (unsigned __int16)(v27 * WORD1(v27)) > 1u )
  {
    v6 = 4;
    if ( v4 > 4u )
    {
      if ( v4 > 8u )
      {
        if ( *(_WORD *)(gptiCurrent + 640LL) < 0x400u )
        {
          v7 = 24;
        }
        else
        {
          if ( v4 <= 0x10u )
          {
            v5 = 16;
            v6 = 16;
            v7 = 16;
            goto LABEL_15;
          }
          v7 = 24;
          if ( v4 > 0x18u )
          {
            v5 = 32;
            v6 = 32;
            v7 = 32;
            goto LABEL_15;
          }
        }
        v6 = 24;
        v5 = 24;
        goto LABEL_15;
      }
      v5 = 8;
      v6 = 8;
      v7 = 8;
    }
    else
    {
      v5 = 4;
      v7 = 4;
    }
  }
  else
  {
    v5 = 1;
    v6 = 1;
    v7 = 1;
  }
LABEL_15:
  v8 = uMultiplicand[1];
  v9 = uMultiplicand[2];
  *(_DWORD *)v25 = 40;
  *(_QWORD *)&v25[4] = *(_QWORD *)&uMultiplicand[1];
  *(_WORD *)&v25[12] = 1;
  *(_WORD *)&v25[14] = v5;
  memset(&v25[16], 0, 24);
  if ( !(unsigned int)Feature_3733949753__private_IsEnabledDeviceUsage()
    || (puResult = 0, v6 = v7, UIntMult(v8, v7, &puResult) >= 0) && puResult <= 0xFFFFFFE0 )
  {
    if ( UIntMult(v8, v6, &v23) >= 0 && UIntMult(((v23 + 31) >> 3) & 0x1FFFFFFC, v9, &v24) >= 0 )
    {
      v10 = 0;
      if ( (unsigned __int16)v5 > 8u )
      {
        if ( ((v5 - 16) & 0xFFEF) == 0 )
        {
          v10 = 12;
          *(_DWORD *)&v25[16] = 3;
        }
      }
      else
      {
        v10 = 4 * (1 << v6);
      }
      v11 = v24;
      v12 = v10 + 40 + v24;
      if ( v12 >= v10 + 40 )
      {
        v13 = Win32AllocPoolZInit(v12, 1650684757LL);
        v14 = (unsigned int *)v13;
        if ( v13 )
        {
          if ( a3 )
          {
            *a3 = v12;
          }
          v15 = *(_OWORD *)&v25[16];
          *(_OWORD *)v13 = *(_OWORD *)v25;
          v16 = *(_QWORD *)&v25[32];
          *(_OWORD *)(v13 + 16) = v15;
          *(_QWORD *)(v13 + 32) = v16;
          CompatibleDC = (__int64 *)GreCreateCompatibleDC(*(_QWORD *)(gpDispInfo + 56LL));
          if ( CompatibleDC )
          {
            memset(v25, 0, 24);
            v18 = 0LL;
            PushW32ThreadLock((__int64)v14, v25, (__int64)Win32FreePool);
            if ( a2 )
            {
              v18 = SelectPalette(CompatibleDC, a2, 0);
              xxxRealizePalette(CompatibleDC);
            }
            v19 = GreGetDIBitsInternal(
                    (__int64)CompatibleDC,
                    (__int64)a1,
                    (__int64)v14 + *v14 + v10,
                    v9,
                    (__int64)v14 + *v14 + v10,
                    v14,
                    v22,
                    v11,
                    *v14 + v10) != 0;
            if ( v18 )
            {
              SelectPalette(CompatibleDC, v18, 0);
              xxxRealizePalette(CompatibleDC);
            }
            GreDeleteDC((__int64)CompatibleDC);
            ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
            *(_QWORD *)(ThreadWin32Thread + 16) = *(_QWORD *)v25;
            if ( v19 )
            {
              return (struct tagBITMAPINFOHEADER *)v14;
            }
          }
          Win32FreePool(v14);
        }
      }
    }
  }
  return 0LL;
}
