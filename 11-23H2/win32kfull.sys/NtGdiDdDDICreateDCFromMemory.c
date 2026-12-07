/*
 * XREFs of NtGdiDdDDICreateDCFromMemory
 * Callers:
 *     <none>
 * Callees:
 *     ??0DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ??0MDCOBJA@@QEAA@PEAUHDC__@@H@Z
 *     ??0SURFREF@@QEAA@XZ
 *     ??1DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ??1SURFREF@@QEAA@XZ
 *     ?DxEngSelectPaletteToSurface@@YAPEAUHPALETTE__@@PEAU_SURFOBJ@@PEAU1@@Z
 *     ?DxEngSetPaletteState@@YAHPEAUHPALETTE__@@K_K@Z
 *     ?DxEngSyncPaletteTableWithDevice@@YAHPEAUHPALETTE__@@PEAUHDEV__@@@Z
 *     ?vAltUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall NtGdiDdDDICreateDCFromMemory(ULONG64 a1)
{
  __int64 v2; // r15
  HBITMAP Bitmap; // rbx
  ULONG64 v4; // rax
  __int64 v5; // r8
  ULONG v6; // r13d
  _OWORD *v7; // rdx
  _OWORD *v8; // rax
  __int64 v9; // rcx
  ULONG *v10; // rax
  int v11; // esi
  int v12; // r14d
  FLONG flBlue; // edi
  unsigned __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // r12
  FLONG v17; // r9d
  ULONG *v18; // rsi
  ULONG v19; // r14d
  HPALETTE Palette; // rax
  HPALETTE v21; // rdi
  bool v22; // zf
  SIZE_T v23; // r14
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rdx
  __int64 v27; // rax
  char v28; // si
  __int64 DisplayDC; // rax
  unsigned int v30; // esi
  ULONG64 v31; // r8
  _QWORD *v32; // rdx
  _QWORD *v33; // rdx
  FLONG flGreen; // [rsp+20h] [rbp-558h]
  char v36[8]; // [rsp+30h] [rbp-548h] BYREF
  SIZE_T Length; // [rsp+38h] [rbp-540h]
  ULONG cColors; // [rsp+40h] [rbp-538h]
  ULONG *pulColors; // [rsp+48h] [rbp-530h]
  unsigned int v40; // [rsp+50h] [rbp-528h]
  HSURF hsurf; // [rsp+58h] [rbp-520h]
  SIZEL sizl; // [rsp+60h] [rbp-518h]
  __int64 v43; // [rsp+68h] [rbp-510h]
  volatile void *Address[2]; // [rsp+70h] [rbp-508h] BYREF
  LONG lWidth[4]; // [rsp+80h] [rbp-4F8h]
  __int128 v46; // [rsp+90h] [rbp-4E8h]
  __int64 v47; // [rsp+A0h] [rbp-4D8h]
  ULONG64 v48; // [rsp+A8h] [rbp-4D0h]
  __int64 v49; // [rsp+B0h] [rbp-4C8h]
  __int64 *v50[5]; // [rsp+B8h] [rbp-4C0h] BYREF
  _BYTE v51[96]; // [rsp+E0h] [rbp-498h] BYREF
  _BYTE v52[1024]; // [rsp+140h] [rbp-438h] BYREF

  v48 = a1;
  ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v51);
  v2 = 0LL;
  v43 = 0LL;
  Bitmap = 0LL;
  hsurf = 0LL;
  Length = 0LL;
  v4 = a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v4 = MmUserProbeAddress;
  }
  *(_OWORD *)Address = *(_OWORD *)v4;
  *(_OWORD *)lWidth = *(_OWORD *)(v4 + 16);
  v46 = *(_OWORD *)(v4 + 32);
  v47 = *(_QWORD *)(v4 + 48);
  sizl.cx = HIDWORD(Address[1]);
  v5 = (unsigned int)lWidth[0];
  sizl.cy = lWidth[0];
  if ( SHIDWORD(Address[1]) <= 0 || lWidth[0] <= 0 )
  {
    goto LABEL_56;
  }
  cColors = 0;
  pulColors = 0LL;
  switch ( LODWORD(Address[1]) )
  {
    case 0x14:
      v6 = 5;
      goto LABEL_25;
    case 0x15:
    case 0x16:
      v6 = 6;
LABEL_25:
      v12 = 65280;
      flBlue = 255;
      v11 = 16711680;
      break;
    case 0x17:
      v11 = 63488;
      flBlue = 31;
      v6 = 4;
      v12 = 2016;
      break;
    case 0x18:
    case 0x19:
      v11 = 31744;
      flBlue = 31;
      v6 = 4;
      v12 = 992;
      break;
    case 0x29:
      v6 = 3;
      v7 = (_OWORD *)v46;
      if ( (_QWORD)v46 )
      {
        if ( (__int64)v46 + 1024 < (unsigned __int64)v46 || (__int64)v46 + 1024 > MmUserProbeAddress )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        v8 = v52;
        v9 = 8LL;
        do
        {
          *v8 = *v7;
          v8[1] = v7[1];
          v8[2] = v7[2];
          v8[3] = v7[3];
          v8[4] = v7[4];
          v8[5] = v7[5];
          v8[6] = v7[6];
          v8 += 8;
          *(v8 - 1) = v7[7];
          v7 += 8;
          --v9;
        }
        while ( v9 );
        v10 = (ULONG *)v52;
      }
      else
      {
        v10 = (ULONG *)&unk_1C0318610;
      }
      pulColors = v10;
      cColors = 256;
      v11 = 0;
      v12 = 0;
      flBlue = 0;
      break;
    default:
LABEL_56:
      ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v51);
      return 3221225485LL;
  }
  v14 = v5 * (unsigned int)lWidth[1];
  v15 = -1;
  if ( v14 <= 0xFFFFFFFF )
  {
    v15 = v5 * lWidth[1];
  }
  LODWORD(Length) = v15;
  v40 = v14 > 0xFFFFFFFF ? 0xC0000095 : 0;
  if ( v14 > 0xFFFFFFFF )
  {
    goto LABEL_56;
  }
  ProbeForWrite(Address[0], Length, 4u);
  v16 = GrepSecureVirtualMemory((__int64)Address[0], Length, 4LL);
  v49 = v16;
  if ( !v16 )
  {
    goto LABEL_56;
  }
  DYNAMICMODECHANGESHARELOCK::DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)v36);
  MDCOBJA::MDCOBJA((MDCOBJA *)v50, *(__int64 *)&lWidth[2]);
  if ( !v50[0] )
  {
    GrepUnsecureVirtualMemory(v16);
    XDCOBJ::vAltUnlockNoNullSet(v50);
    DYNAMICMODECHANGESHARELOCK::~DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)v36);
    goto LABEL_56;
  }
  Length = v50[0][6];
  flGreen = v12;
  v17 = v11;
  v18 = pulColors;
  v19 = cColors;
  Palette = EngCreatePalette((unsigned int)(v6 > 3) + 1, cColors, pulColors, v17, flGreen, flBlue);
  v21 = Palette;
  pulColors = (ULONG *)Palette;
  if ( Palette )
  {
    v22 = v19 == 256;
    v23 = Length;
    if ( v22 && !v18 )
    {
      DxEngSyncPaletteTableWithDevice((__int64)Palette, (HDEV)Length);
    }
    Bitmap = EngCreateBitmap(sizl, lWidth[1], v6, 1u, (PVOID)Address[0]);
    hsurf = (HSURF)Bitmap;
    DxEngSetPaletteState((__int64)v21, v24, v25);
    if ( Bitmap )
    {
      DYNAMICMODECHANGESHARELOCK::DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)v36);
      SURFREF::SURFREF((SURFREF *)Address);
      LOBYTE(v26) = 5;
      v27 = HmgShareLockCheckIgnoreStockBit((__int64)Bitmap, v26);
      *(_QWORD *)&v46 = v27;
      if ( v27 )
      {
        v28 = 1;
        DxEngSelectPaletteToSurface((struct _SURFOBJ *)(v27 + 24), (__int64)v21);
        *(_QWORD *)(v46 + 224) = v16;
        *(_DWORD *)(v46 + 112) |= 0x100000u;
        *(_DWORD *)(v46 + 112) |= 0x4000u;
        *(_DWORD *)(v46 + 112) |= 0x200u;
      }
      else
      {
        v28 = 0;
      }
      SURFREF::~SURFREF((SURFREF *)Address);
      DYNAMICMODECHANGESHARELOCK::~DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)v36);
      if ( v28 )
      {
        DisplayDC = GreCreateDisplayDC(v23, 1LL, 0LL);
        v2 = DisplayDC;
        v43 = DisplayDC;
        if ( DisplayDC )
        {
          hbmSelectBitmap(DisplayDC, (__int64)Bitmap, 0LL, 1LL);
          GreSetBitmapOwner((__int64)Bitmap, 2147483650LL);
        }
      }
    }
  }
  if ( v2 )
  {
    v30 = v40;
  }
  else
  {
    if ( Bitmap )
    {
      EngDeleteSurface((HSURF)Bitmap);
      Bitmap = 0LL;
      hsurf = 0LL;
    }
    else
    {
      GrepUnsecureVirtualMemory(v16);
    }
    v30 = -1073741801;
  }
  v31 = v48;
  v32 = (_QWORD *)(v48 + 40);
  if ( v48 + 40 >= MmUserProbeAddress )
  {
    v32 = (_QWORD *)MmUserProbeAddress;
  }
  *v32 = v2;
  v33 = (_QWORD *)(v31 + 48);
  if ( v31 + 48 >= MmUserProbeAddress )
  {
    v33 = (_QWORD *)MmUserProbeAddress;
  }
  *v33 = Bitmap;
  if ( v21 )
  {
    EngDeletePalette(v21);
  }
  XDCOBJ::vAltUnlockNoNullSet(v50);
  DYNAMICMODECHANGESHARELOCK::~DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)v36);
  ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v51);
  return v30;
}
