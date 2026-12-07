/*
 * XREFs of AAHalftoneBitmap
 * Callers:
 *     HT_HalftoneBitmap
 * Callees:
 *     _guard_dispatch_icall_nop
 *     CreateDyesColorMappingTable
 *     FindBGRMapCache
 *     GetDstBFInfo
 *     InitializeFUDI
 *     memmove
 *     SetGrayColorTable
 *     SetupAAHeader
 *     ValidateHTSI
 */

__int64 __fastcall AAHalftoneBitmap(__int64 *a1)
{
  __int64 v2; // r13
  __int64 v3; // r12
  __int64 v4; // rdi
  int DyesColorMappingTable; // ebx
  int v7; // edx
  int v8; // r14d
  unsigned int v9; // ebx
  int v10; // r12d
  __int64 v11; // rax
  char v12; // r12
  _OWORD *v13; // rdx
  _OWORD *v14; // rax
  __int64 v15; // rcx
  unsigned __int8 v16; // r8
  __int64 (__fastcall *v17)(int, int, int, int, __int64); // rcx
  __int64 (__fastcall *v18)(int, int, int, int, __int64, __int64, __int64, int); // rax
  __int64 (__fastcall *v19)(int, int, int, int, __int64, __int64, __int64, int, int); // rax
  bool v20; // zf
  int v21; // ecx
  char v22; // al
  unsigned __int8 v23; // r14
  char v24; // cl
  char v25; // al
  char v26; // al
  _BYTE *v27; // r8
  __int64 v28; // r11
  _BYTE *v29; // r10
  unsigned __int8 *v30; // rdx
  int v31; // r9d
  char v32; // al
  char v33; // al
  bool v34; // zf
  BOOL v35; // eax
  __int64 v36; // rcx
  _BYTE *v37; // [rsp+20h] [rbp-88h]
  int v38; // [rsp+30h] [rbp-78h]
  int v39; // [rsp+34h] [rbp-74h]
  __int64 v40; // [rsp+38h] [rbp-70h]
  __int64 (__fastcall *v41)(__int64); // [rsp+58h] [rbp-50h] BYREF
  __int64 v42; // [rsp+60h] [rbp-48h]
  unsigned __int8 v43; // [rsp+B0h] [rbp+8h]
  BOOL v44; // [rsp+C0h] [rbp+18h]
  int v45; // [rsp+C8h] [rbp+20h]

  v41 = 0LL;
  v2 = *a1;
  v3 = a1[1];
  v4 = a1[6];
  DyesColorMappingTable = ValidateHTSI((__int64)a1, 0);
  if ( DyesColorMappingTable < 0 )
  {
    goto LABEL_6;
  }
  DyesColorMappingTable = ValidateHTSI((__int64)a1, 1);
  if ( DyesColorMappingTable < 0 )
  {
    goto LABEL_6;
  }
  DyesColorMappingTable = ValidateHTSI((__int64)a1, 2);
  if ( DyesColorMappingTable < 0 )
  {
    goto LABEL_6;
  }
  DyesColorMappingTable = SetupAAHeader(a1, v2, v4, (__int64 (__fastcall **)())&v41);
  if ( DyesColorMappingTable > 0 )
  {
    DyesColorMappingTable = CreateDyesColorMappingTable((__int64)a1);
    v39 = DyesColorMappingTable;
    v44 = DyesColorMappingTable > 0;
    if ( DyesColorMappingTable <= 0 )
    {
LABEL_103:
      EngReleaseSemaphore(*(HSEMAPHORE *)(v2 + 8));
LABEL_104:
      EngFreeMem(*(PVOID *)(v4 + 304));
      EngFreeMem(*(PVOID *)(v4 + 312));
      *(_QWORD *)(v4 + 304) = 0LL;
      *(_QWORD *)(v4 + 312) = 0LL;
      return (unsigned int)DyesColorMappingTable;
    }
    v43 = *(_BYTE *)(v3 + 31);
    v7 = *(_DWORD *)v4;
    v45 = *(_DWORD *)v4;
    v42 = *(_QWORD *)(v4 + 136);
    v8 = *(_DWORD *)(*(_QWORD *)(v4 + 304) + 4LL);
    v9 = *(_DWORD *)(v4 + 444);
    v37 = 0LL;
    v38 = *(_DWORD *)(v3 + 56) & 0x2000000;
    if ( v38 )
    {
      v37 = (_BYTE *)(v2 + 548);
    }
    v10 = v7 & 0x800;
    if ( v7 >= 0 )
    {
      v40 = v4 + 376;
      memmove(*(void **)(v4 + 376), (const void *)(v2 + 856), 0xC1CuLL);
      v20 = v10 == 0;
      v12 = v45;
      if ( !v20 )
      {
        v13 = *(_OWORD **)(v2 + 7064);
        v14 = *(_OWORD **)(v4 + 336);
        if ( (v45 & 0x1000) != 0 )
        {
          memmove(*(void **)(v4 + 336), v13 + 48, 0x800uLL);
        }
        else
        {
          v15 = 6LL;
          do
          {
            *v14 = *v13;
            v14[1] = v13[1];
            v14[2] = v13[2];
            v14[3] = v13[3];
            v14[4] = v13[4];
            v14[5] = v13[5];
            v14[6] = v13[6];
            v14 += 8;
            *(v14 - 1) = v13[7];
            v13 += 8;
            --v15;
          }
          while ( v15 );
        }
      }
      EngReleaseSemaphore(*(HSEMAPHORE *)(v2 + 8));
    }
    else
    {
      v44 = 0;
      if ( (v7 & 0x800) != 0 )
      {
        v11 = *(_QWORD *)(v2 + 7064);
        *(_QWORD *)(v4 + 336) = v11;
        if ( (v7 & 0x1000) != 0 )
        {
          *(_QWORD *)(v4 + 336) = v11 + 768;
        }
      }
      v40 = v4 + 376;
      v12 = v45;
    }
    if ( (*(_BYTE *)(v4 + 8) & 4) != 0 )
    {
      SetGrayColorTable(*(_OWORD **)(v4 + 384), v4 + 8);
    }
    if ( *(_DWORD *)(v4 + 528) )
    {
      InitializeFUDI(v4);
    }
    *(_QWORD *)(v4 + 560) -= 4LL;
    v16 = v43;
    if ( v43 > 0xF8u )
    {
      if ( v43 != 249 )
      {
        switch ( v43 )
        {
          case 0xFAu:
            v17 = (__int64 (__fastcall *)(int, int, int, int, __int64))OutputAATo8BPP_B332_XLATE;
            v18 = OutputAATo8BPP_B332;
            goto LABEL_88;
          case 0xFBu:
            BYTE1(v37) = *(_BYTE *)(*(_QWORD *)(v4 + 376) + 17LL);
            v17 = (__int64 (__fastcall *)(int, int, int, int, __int64))OutputAATo8BPP_MONO;
            goto LABEL_94;
          case 0xFCu:
          case 0xFDu:
            v32 = (char)v37;
            if ( (v42 & 3) != 0 )
            {
              v32 = 1;
            }
            LOBYTE(v37) = v32;
            v33 = v8 - 1;
            if ( (v42 & 3) == 0 )
            {
              v33 = v8;
            }
            if ( (v33 & 1) != 0 )
            {
              BYTE3(v37) = 1;
              *(_QWORD *)(v4 + 568) -= 4LL;
            }
            if ( !(_BYTE)v9 )
            {
              v17 = (__int64 (__fastcall *)(int, int, int, int, __int64))OutputAATo16BPP_565_RGB;
              v18 = (__int64 (__fastcall *)(int, int, int, int, __int64, __int64, __int64, int))OutputAATo16BPP_555_RGB;
              v34 = v43 == 0xFD;
              goto LABEL_89;
            }
            if ( (_BYTE)v9 != 4 )
            {
              v17 = (__int64 (__fastcall *)(int, int, int, int, __int64))OutputAATo16BPP_ExtBGR;
              goto LABEL_94;
            }
            v17 = (__int64 (__fastcall *)(int, int, int, int, __int64))OutputAATo16BPP_555_BGR;
            v19 = OutputAATo16BPP_565_BGR;
            v20 = v43 == 0xFD;
            goto LABEL_65;
        }
        if ( v43 != 254 )
        {
          if ( v43 != 255 )
          {
            goto LABEL_57;
          }
LABEL_58:
          BYTE1(v37) = (v12 & 4) == 0 ? 0x77 : 0;
          v24 = *(_BYTE *)(v4 + 97);
          v25 = (char)v37;
          if ( v24 )
          {
            v25 = 1;
          }
          LOBYTE(v37) = v25;
          v26 = v8 - 1;
          if ( !v24 )
          {
            v26 = v8;
          }
          if ( (v26 & 1) != 0 )
          {
            BYTE3(v37) = 1;
            *(_QWORD *)(v4 + 568) -= 4LL;
          }
          v17 = (__int64 (__fastcall *)(int, int, int, int, __int64))OutputAATo4BPP;
          v19 = OutputAAToVGA16;
          v20 = v43 == 2;
LABEL_65:
          if ( !v20 )
          {
            v17 = (__int64 (__fastcall *)(int, int, int, int, __int64))v19;
          }
          goto LABEL_94;
        }
        v27 = *(_BYTE **)(v4 + 400);
        v28 = a1[7];
        if ( v28 )
        {
          v29 = *(_BYTE **)(v4 + 400);
          if ( v27 )
          {
            v30 = VGA256Xlate;
            v31 = 366;
            do
            {
              *v27++ = *(_BYTE *)(*v30++ + v28);
              --v31;
            }
            while ( v31 );
          }
        }
        else
        {
          v29 = VGA256Xlate;
        }
        v37 = v29;
        v17 = (__int64 (__fastcall *)(int, int, int, int, __int64))OutputAAToVGA256;
        v16 = v43;
LABEL_94:
        *(_QWORD *)(v4 + 272) = v17;
        if ( v17 )
        {
          *(_QWORD *)(v4 + 280) = v37;
          if ( (*(_DWORD *)v4 & 0x800) != 0 )
          {
            GetDstBFInfo(v4, *(_QWORD *)(a1[2] + 8), v16, v9);
          }
          DyesColorMappingTable = v41(v4);
          v35 = v44;
        }
        else
        {
          DyesColorMappingTable = v39;
          v35 = v44;
        }
        if ( (v12 & 0x18) != 0 )
        {
          v36 = *(_QWORD *)(v4 + 392);
          if ( v36 )
          {
            FindBGRMapCache(v36, 0);
            v35 = v44;
          }
        }
        if ( v35 )
        {
          goto LABEL_104;
        }
        goto LABEL_103;
      }
    }
    else if ( v43 != 248 )
    {
      if ( v43 != 1 )
      {
        if ( v43 != 2 )
        {
          switch ( v43 )
          {
            case 5u:
              *(_WORD *)((char *)&v37 + 1) = v9 >> 8;
              BYTE3(v37) = HIBYTE(v9);
              LOBYTE(v37) = v9;
              if ( !(_BYTE)v9 )
              {
                v17 = OutputAATo24BPP_RGB;
                goto LABEL_94;
              }
              v17 = OutputAATo24BPP_BGR;
              v19 = (__int64 (__fastcall *)(int, int, int, int, __int64, __int64, __int64, int, int))OutputAATo24BPP_ORDER;
              break;
            case 6u:
              *(_WORD *)((char *)&v37 + 1) = v9 >> 8;
              BYTE3(v37) = HIBYTE(v9);
              LOBYTE(v37) = v9;
              if ( !(_BYTE)v9 )
              {
                v17 = OutputAATo32BPP_RGB;
                goto LABEL_94;
              }
              v17 = OutputAATo32BPP_BGR;
              v19 = (__int64 (__fastcall *)(int, int, int, int, __int64, __int64, __int64, int, int))OutputAATo32BPP_ORDER;
              break;
            case 0xF5u:
            case 0xF6u:
              goto LABEL_92;
            case 0xF7u:
              v17 = (__int64 (__fastcall *)(int, int, int, int, __int64))OutputAATo8BPP_K_B332_XLATE;
              v18 = OutputAATo8BPP_K_B332;
LABEL_88:
              v34 = v38 == 0;
LABEL_89:
              if ( v34 )
              {
                v17 = (__int64 (__fastcall *)(int, int, int, int, __int64))v18;
              }
              goto LABEL_94;
            default:
LABEL_57:
              v17 = 0LL;
              v39 = -11;
              goto LABEL_94;
          }
          v20 = (_BYTE)v9 == 4;
          goto LABEL_65;
        }
        goto LABEL_58;
      }
      BYTE1(v37) = -((v12 & 4) == 0);
      if ( *(_BYTE *)(v4 + 97) )
      {
        v21 = 8 - *(unsigned __int8 *)(v4 + 97);
        v22 = v8;
        v8 -= v21;
        if ( v8 < 0 )
        {
          LOBYTE(v21) = v22;
          BYTE2(v37) = -(char)v8;
          LOBYTE(v8) = 0;
        }
        LOBYTE(v37) = v21;
      }
      v23 = v8 & 7;
      BYTE3(v37) = v23;
      if ( v23 )
      {
        *(_QWORD *)(v4 + 568) += -4LL * v23;
      }
      v17 = (__int64 (__fastcall *)(int, int, int, int, __int64))OutputAATo1BPP;
      goto LABEL_94;
    }
LABEL_92:
    v37 = *(&p8BPPXlate + *(unsigned __int8 *)(*(_QWORD *)v40 + 16LL));
    v17 = (__int64 (__fastcall *)(int, int, int, int, __int64))OutputAATo8BPP_XLATE;
    if ( (unsigned __int8)(v43 + 8) > 1u )
    {
      v17 = (__int64 (__fastcall *)(int, int, int, int, __int64))OutputAATo8BPP_K_XLATE;
    }
    goto LABEL_94;
  }
  *(_QWORD *)(v4 + 304) = 0LL;
  *(_QWORD *)(v4 + 312) = 0LL;
LABEL_6:
  EngReleaseSemaphore(*(HSEMAPHORE *)(v2 + 8));
  return (unsigned int)DyesColorMappingTable;
}
