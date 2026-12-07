/*
 * XREFs of MiSelectImageBase
 * Callers:
 *     MiRelocateImage
 *     MiRelocateImageAgain
 * Callees:
 *     ExGenRandom
 *     MiBytesToMapSystemImage
 *     MiGetImageBitMapInfo
 *     MiGetImageWowSubsystemIndex
 *     MiImageCanUseHighOverflowArea
 *     MiObtainRelocationBits
 *     MiSelectOverflowDllBase
 *     MiSelectRelocationStartHint
 *     MiSelectSystemImageAddress
 *     MiSetControlAreaSystemVa
 */

__int64 __fastcall MiSelectImageBase(__int64 a1, __int64 a2, int a3, int a4, __int64 *a5)
{
  _DWORD *v5; // rbp
  int v6; // ebx
  bool v7; // zf
  int v8; // r10d
  __int64 v9; // r11
  __int64 v11; // rcx
  unsigned int v12; // esi
  int ImageWowSubsystemIndex; // esi
  __int64 v14; // r9
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // r13
  unsigned __int64 v17; // r12
  unsigned int v18; // r15d
  __int16 v19; // r10
  bool v20; // r8
  unsigned __int64 started; // rax
  __int64 v22; // rdi
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rcx
  unsigned int v27; // edx
  unsigned __int64 v28; // [rsp+20h] [rbp-58h] BYREF
  __int64 v29; // [rsp+28h] [rbp-50h] BYREF
  _OWORD v30[4]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v31; // [rsp+80h] [rbp+8h]
  int v32; // [rsp+90h] [rbp+18h]

  v32 = a3;
  v5 = *(_DWORD **)a1;
  v6 = 0;
  v7 = (*(_BYTE *)(a1 + 14) & 0x40) == 0;
  v8 = a4;
  v9 = a2;
  v28 = 0LL;
  v29 = 0LL;
  if ( v7 )
  {
    v11 = *(_QWORD *)(a1 + 56);
    if ( (*(_BYTE *)(v11 + 51) & 0x10) != 0 && _bittest16((const signed __int16 *)(v11 + 44), 0xDu) )
    {
      v12 = 2;
    }
    else
    {
      v12 = *(_QWORD *)(a1 + 32) <= 0xFFFFFFFFuLL;
    }
LABEL_6:
    v5[23] ^= (v5[23] ^ (v12 << 20)) & 0x300000;
    goto LABEL_7;
  }
  ImageWowSubsystemIndex = MiGetImageWowSubsystemIndex(a1);
  if ( ImageWowSubsystemIndex != -1 )
  {
    v12 = ImageWowSubsystemIndex + 3;
    if ( v12 == 4 )
    {
      goto LABEL_7;
    }
    goto LABEL_6;
  }
  v12 = 4;
LABEL_7:
  v14 = *(_QWORD *)(a1 + 56);
  LODWORD(v15) = *(_DWORD *)(a1 + 8);
  v31 = v14;
  if ( !a3 )
  {
    if ( !dword_140C6993C )
    {
      goto LABEL_9;
    }
    v27 = ((unsigned int)dword_140C6993C >> 12) + ((dword_140C6993C & 0xFFF) != 0);
    if ( !v27 )
    {
      goto LABEL_9;
    }
    if ( v27 + (unsigned int)v15 >= (unsigned int)v15 )
    {
      LODWORD(v15) = v27 + v15;
      goto LABEL_9;
    }
    return 3221225503LL;
  }
  v24 = MiBytesToMapSystemImage((unsigned int)((_DWORD)v15 << 12));
  if ( !v24 )
  {
    return 3221225503LL;
  }
  a3 = v32;
  v15 = v24 >> 12;
LABEL_9:
  LODWORD(v16) = -1;
  if ( v8 )
  {
    LOWORD(v18) = 0;
    v22 = *(_QWORD *)(a1 + 32);
    goto LABEL_45;
  }
  v17 = *(_QWORD *)(a1 + 32) - *(_QWORD *)(v9 + 40);
  v18 = (unsigned int)(v15 + 15) >> 4;
  if ( !a3 )
  {
    v19 = 0x2000;
    if ( (*(_WORD *)(v14 + 44) & 0x2000) != 0 )
    {
      v30[0] = 0LL;
      v20 = v12 != 4;
      if ( (!dword_140D1D1E0 || !MiImageCanUseHighOverflowArea(a1, v17)) && v20 )
      {
        MiGetImageBitMapInfo(v12, v30, &v29, (__int64 *)&v28);
        started = MiSelectRelocationStartHint((__int64)v30, v18, v28, 0);
        v16 = started;
        if ( started != -1LL )
        {
          v16 = MiObtainRelocationBits((__int64)v30, v18, started);
        }
        if ( v16 != -1LL )
        {
          v22 = v29 - ((v16 + (unsigned __int16)v18) << 16);
LABEL_18:
          v5[22] = v16;
          *((_WORD *)v5 + 46) = v18;
LABEL_19:
          v5[23] = (v6 << 23) | v5[23] & 0xFF7FFFFF;
          *a5 = v22;
          return 0LL;
        }
        v14 = v31;
        v19 = 0x2000;
      }
    }
    if ( (v5[23] & 0x800000) != 0 )
    {
      v22 = *(_QWORD *)(a1 + 32);
      v6 = 1;
      goto LABEL_19;
    }
    if ( !v12 )
    {
      v6 = 1;
      v22 = ((unsigned int)ExGenRandom(1) % (131073 - (unsigned __int64)(unsigned __int16)v18) + 2146828288) << 16;
      goto LABEL_18;
    }
    if ( ((unsigned __int16)v19 & *(_WORD *)(v14 + 44)) == 0 )
    {
      v6 = 1;
      v26 = (unsigned __int64)(unsigned __int8)ExGenRandom(1) << 16;
      if ( v17 >= 0x1000000 )
      {
        v22 = v17 - v26;
      }
      else
      {
        v22 = v26 + 0x10000;
      }
      goto LABEL_18;
    }
    v22 = MiSelectOverflowDllBase(a1, v17, v12);
LABEL_45:
    v6 = 1;
    goto LABEL_18;
  }
  v25 = MiSelectSystemImageAddress(a3, v15);
  v22 = v25;
  if ( v25 )
  {
    *((_WORD *)v5 + 46) = v18;
    v5[22] = (v25 + 0x800000000000LL) >> 16;
    MiSetControlAreaSystemVa(v5, v32);
    goto LABEL_19;
  }
  return 3221225626LL;
}
