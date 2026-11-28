/*
 * XREFs of USBPORT_InternalOpenInterface @ 0x1C0040324
 * Callers:
 *     USBPORT_SelectConfiguration @ 0x1C0040B30 (USBPORT_SelectConfiguration.c)
 *     USBPORT_SelectInterface @ 0x1C0040F80 (USBPORT_SelectInterface.c)
 * Callees:
 *     USBPORT_SetUSBDError @ 0x1C0005AC8 (USBPORT_SetUSBDError.c)
 *     USBPORT_EndpointFromHandle @ 0x1C00076C8 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_SendCommand @ 0x1C00080D0 (USBPORT_SendCommand.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_OpenEndpoint @ 0x1C0012B54 (USBPORT_OpenEndpoint.c)
 *     USBPORT_ClosePipe @ 0x1C001413C (USBPORT_ClosePipe.c)
 *     USBPORT_SetMiniDumpData @ 0x1C0035914 (USBPORT_SetMiniDumpData.c)
 *     USBPORT_InternalParseConfigurationDescriptor @ 0x1C0040A24 (USBPORT_InternalParseConfigurationDescriptor.c)
 */

__int64 __fastcall USBPORT_InternalOpenInterface(
        __int64 a1,
        ULONG_PTR a2,
        _QWORD *a3,
        ULONG_PTR a4,
        __int64 a5,
        ULONG_PTR *a6,
        char a7)
{
  _QWORD *v7; // r13
  int v9; // edx
  char *v10; // rbx
  ULONG_PTR *v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rdi
  __int64 v15; // rcx
  __int16 v16; // r15
  __int16 v17; // r12
  __int64 v18; // rax
  unsigned __int8 *v19; // rsi
  unsigned int v20; // r11d
  __int64 v21; // r15
  int v22; // eax
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 Pool2; // rax
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  char v30; // al
  __int64 v31; // r8
  unsigned __int8 *v32; // r8
  __int64 v33; // r13
  _DWORD *v34; // r9
  __int64 v35; // r10
  __int64 v36; // r12
  __int64 v37; // rax
  unsigned __int8 *v38; // r11
  unsigned __int8 *v39; // rsi
  __int64 v40; // rdx
  __int64 v41; // rcx
  unsigned __int16 v42; // ax
  unsigned __int8 v43; // al
  unsigned int v44; // r8d
  unsigned int v45; // r9d
  ULONG_PTR v46; // r11
  int v47; // r10d
  __int64 v48; // r8
  __int64 v49; // rcx
  unsigned int v50; // r12d
  __int64 v51; // r15
  ULONG_PTR v52; // rcx
  ULONG_PTR v53; // rdx
  int v54; // eax
  int v55; // eax
  int v56; // eax
  unsigned __int16 v57; // ax
  bool v58; // cc
  int v59; // eax
  int v60; // eax
  __int64 v61; // rdx
  __int64 v62; // rcx
  ULONG_PTR v63; // rdi
  __int64 v64; // rsi
  __int16 v66; // [rsp+40h] [rbp-38h]
  int v67; // [rsp+44h] [rbp-34h] BYREF
  unsigned int v68; // [rsp+48h] [rbp-30h]
  _WORD v69[4]; // [rsp+50h] [rbp-28h] BYREF
  char *v70; // [rsp+58h] [rbp-20h]
  unsigned __int8 *v71; // [rsp+60h] [rbp-18h]
  char v75; // [rsp+D8h] [rbp+60h]

  v7 = a3;
  v67 = 0;
  v9 = *(_DWORD *)a4;
  v10 = 0LL;
  v70 = 0LL;
  a7 = 0;
  v75 = 0;
  USBPORT_AssertSig(a4, v9, 0x48676643u);
  v12 = a6;
  if ( *a6 )
  {
    USBPORT_AssertSig(*a6, *(_DWORD *)*a6, 0x48786649u);
    v12 = a6;
  }
  v13 = v7[8];
  v14 = a5;
  if ( *(_QWORD *)(v13 + 40) )
  {
    v15 = *(_QWORD *)(v13 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
    *(_DWORD *)v15 = 1179218031;
    *(_QWORD *)(v15 + 8) = *(unsigned __int8 *)(a5 + 2);
    *(_QWORD *)(v15 + 16) = *(unsigned __int8 *)(a5 + 3);
    *(_QWORD *)(v15 + 24) = *v12;
  }
  v16 = *(unsigned __int8 *)(a5 + 3);
  v17 = *(unsigned __int8 *)(a5 + 2);
  LOBYTE(v12) = *(_BYTE *)(a5 + 3);
  LOBYTE(v13) = *(_BYTE *)(a5 + 2);
  v18 = USBPORT_InternalParseConfigurationDescriptor(*(_QWORD *)(a4 + 8), v13, v12, &a7);
  v71 = (unsigned __int8 *)v18;
  v19 = (unsigned __int8 *)v18;
  if ( !v18 )
  {
    USBPORT_SetMiniDumpData(v7, 0, 0LL);
    KeBugCheckEx(0xFEu, 1uLL, a2, 0LL, 0LL);
  }
  v20 = *(unsigned __int8 *)(v18 + 4);
  v68 = v20;
  v66 = 24 * (v20 + 1);
  if ( a7 )
  {
    v69[1] = v16;
    v21 = 0LL;
    v69[0] = 2817;
    v69[2] = v17;
    v69[3] = 0;
    v22 = USBPORT_SendCommand(a2, (__int64)v7, (unsigned __int8 *)v69, 0LL, 0, 0LL, &v67);
    v23 = v7[8];
    if ( *(_QWORD *)(v23 + 40) )
    {
      v24 = *(_QWORD *)(v23 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
      *(_DWORD *)v24 = 1179215219;
      *(_QWORD *)(v24 + 8) = v22;
      *(_QWORD *)(v24 + 16) = *(unsigned __int8 *)(a5 + 3);
      *(_QWORD *)(v24 + 24) = *(unsigned __int8 *)(a5 + 2);
    }
    if ( v67 < 0 )
      goto LABEL_76;
    v20 = v68;
  }
  else
  {
    v21 = 0LL;
  }
  v10 = (char *)*a6;
  v70 = v10;
  if ( !v10 )
  {
    v10 = 0LL;
    v70 = 0LL;
    Pool2 = ExAllocatePool2(64LL, 48 * v20 + 40, 1885500277LL);
    if ( !Pool2 )
    {
      v67 = -1073737728;
      goto LABEL_76;
    }
    v20 = v68;
    v10 = (char *)Pool2;
    v70 = (char *)Pool2;
    if ( v68 )
    {
      v26 = Pool2 + 40;
      v27 = v68;
      do
      {
        *(_QWORD *)(v26 + 24) = 0LL;
        *(_DWORD *)v26 = 1215326544;
        *(_DWORD *)(v26 + 12) = 1;
        v26 += 48LL;
        --v27;
      }
      while ( v27 );
    }
    v75 = 1;
  }
  v28 = v7[8];
  if ( *(_QWORD *)(v28 + 40) )
  {
    v29 = *(_QWORD *)(v28 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v28 + 24)) & *(_DWORD *)(v28 + 32));
    *(_DWORD *)v29 = 1179215977;
    *(_QWORD *)(v29 + 8) = v10;
    *(_QWORD *)(v29 + 16) = 0LL;
    *(_QWORD *)(v29 + 24) = 0LL;
  }
  v30 = a7;
  *(_DWORD *)v10 = 1215850057;
  v10[24] = v30;
  *(_DWORD *)(a5 + 16) = v19[4];
  *(_BYTE *)(a5 + 4) = v19[5];
  *(_BYTE *)(a5 + 5) = v19[6];
  *(_BYTE *)(a5 + 6) = v19[7];
  *(_BYTE *)(a5 + 7) = 0;
  v31 = *v19;
  v67 = 0;
  v32 = &v19[v31];
  *(_QWORD *)(v10 + 28) = *(_QWORD *)v19;
  v10[36] = v19[8];
  if ( v20 )
  {
    v33 = v20;
    v34 = (_DWORD *)(a5 + 44);
    v35 = 0LL;
    v36 = 0LL;
    do
    {
      while ( v32[1] != 5 )
      {
        v37 = *v32;
        if ( !(_BYTE)v37 )
          break;
        v32 += v37;
      }
      *(_DWORD *)&v10[v35 + 52] = 1;
      v38 = v32;
      *(_QWORD *)&v10[v35 + 64] = 0LL;
      v39 = v32;
      *(_DWORD *)&v10[v35 + 56] = *v34;
      if ( (*v34 & 1) != 0 )
        *((_WORD *)v32 + 2) = *((_WORD *)v34 - 10);
      *(_DWORD *)&v10[v35 + 44] = *(_DWORD *)v32;
      *(_WORD *)&v10[v35 + 48] = *((_WORD *)v32 + 2);
      v10[v35 + 50] = v32[6];
      v40 = a3[8];
      v32 += *v32;
      if ( *(_QWORD *)(v40 + 40) )
      {
        v41 = *(_QWORD *)(v40 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v40 + 24)) & *(_DWORD *)(v40 + 32));
        *(_DWORD *)v41 = 1179218025;
        *(_QWORD *)(v41 + 8) = v10;
        *(_QWORD *)(v41 + 16) = v21;
        *(_QWORD *)(v41 + 24) = &v10[v36 + 40];
      }
      *((_BYTE *)v34 - 18) = v38[2];
      *(v34 - 4) = PipeTypes[v38[3] & 3];
      v42 = *((_WORD *)v39 + 2);
      if ( *(_WORD *)(a2 + 134) < 0x250u )
        v42 = (v42 & 0x7FF) * (((v42 >> 11) & 3) + 1);
      *((_WORD *)v34 - 10) = v42;
      ++v21;
      v43 = v38[6];
      v36 += 48LL;
      *(_QWORD *)(v34 - 3) = -1LL;
      v35 += 48LL;
      *((_BYTE *)v34 - 17) = v43;
      v34 += 6;
      --v33;
    }
    while ( v33 );
    v14 = a5;
    v19 = v71;
    v7 = a3;
  }
  if ( !v67 )
  {
    v44 = v19[4];
    v45 = 0;
    v46 = a2;
    if ( (_BYTE)v44 )
    {
      v47 = *(_DWORD *)(a2 + 128);
      while ( v47 )
      {
        if ( v47 == 1 )
        {
          switch ( v10[48 * v45 + 47] & 3 )
          {
            case 0:
              goto LABEL_58;
            case 1:
              v57 = 1023;
              break;
            case 2:
LABEL_58:
              if ( !*(_WORD *)&v10[48 * v45 + 48] )
                goto LABEL_44;
LABEL_59:
              v57 = 64;
              break;
            case 3:
              goto LABEL_59;
            default:
              goto LABEL_44;
          }
          v58 = *(_WORD *)&v10[48 * v45 + 48] <= v57;
LABEL_63:
          if ( !v58 )
            goto LABEL_44;
        }
        if ( ++v45 >= v44 )
          goto LABEL_46;
      }
      if ( (v10[48 * v45 + 47] & 3) != 0 && (v10[48 * v45 + 47] & 3) != 3 )
      {
LABEL_44:
        v48 = v7[8];
        v67 = -2147482880;
        if ( *(_QWORD *)(v48 + 40) )
        {
          v49 = *(_QWORD *)(v48 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v48 + 24)) & *(_DWORD *)(v48 + 32));
          *(_DWORD *)v49 = 1179219561;
          *(_QWORD *)(v49 + 8) = v45;
          *(_QWORD *)(v49 + 16) = (unsigned __int8)v10[48 * v45 + 47];
          *(_QWORD *)(v49 + 24) = *(unsigned __int16 *)&v10[48 * v45 + 48];
          if ( !v67 )
            goto LABEL_46;
        }
        goto LABEL_76;
      }
      v58 = (unsigned __int16)(*(_WORD *)&v10[48 * v45 + 48] - 1) <= 7u;
      goto LABEL_63;
    }
LABEL_46:
    v50 = 0;
    if ( !v19[4] )
      goto LABEL_76;
    do
    {
      v51 = 48LL * v50;
      if ( (int)USBPORT_OpenEndpoint(v46, (__int64)a3, (__int64)&v10[v51 + 40], &v67, 0) < 0 )
      {
        USBPORT_SetUSBDError(a1, v67);
        break;
      }
      *(_QWORD *)(v14 + 24LL * v50 + 32) = &v10[v51 + 40];
      v52 = *(_QWORD *)&v10[v51 + 64];
      if ( v52 != 235802126 )
      {
        v53 = USBPORT_EndpointFromHandle(v52);
        v54 = *(_DWORD *)(v53 + 444);
        if ( !v54 )
        {
          v60 = *(unsigned __int16 *)(v53 + 428);
          if ( *(_DWORD *)(v53 + 432) == 2 )
            v59 = v60 << 10;
          else
            v59 = v60 << 8;
          goto LABEL_69;
        }
        v55 = v54 - 1;
        if ( !v55 )
        {
          v59 = 0x10000;
          goto LABEL_69;
        }
        v56 = v55 - 1;
        if ( !v56 )
          goto LABEL_67;
        if ( v56 == 1 )
        {
          if ( *(_DWORD *)(v53 + 432) == 2 )
          {
            if ( *(_BYTE *)(v14 + 24LL * v50 + 27) > 6u )
              *(_BYTE *)(v14 + 24LL * v50 + 27) = 6;
          }
          else
          {
            *(_BYTE *)(v14 + 24LL * v50 + 27) = *(_BYTE *)(v53 + 430);
          }
LABEL_67:
          v59 = 0x400000;
LABEL_69:
          *(_DWORD *)(v14 + 24LL * v50 + 40) = v59;
          *(_DWORD *)(v53 + 320) = v59;
        }
      }
      ++v50;
      v46 = a2;
    }
    while ( v50 < v71[4] );
  }
LABEL_76:
  v61 = a3[8];
  if ( *(_QWORD *)(v61 + 40) )
  {
    v62 = *(_QWORD *)(v61 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v61 + 24)) & *(_DWORD *)(v61 + 32));
    *(_DWORD *)v62 = 1682327919;
    *(_QWORD *)(v62 + 8) = *(unsigned __int8 *)(v14 + 2);
    *(_QWORD *)(v62 + 16) = *(unsigned __int8 *)(v14 + 3);
    *(_QWORD *)(v62 + 24) = v67;
  }
  if ( v67 < 0 )
  {
    if ( v10 )
    {
      if ( v68 )
      {
        v63 = (ULONG_PTR)(v10 + 40);
        v64 = v68;
        do
        {
          USBPORT_ClosePipe((int *)a2, a3, v63);
          v63 += 48LL;
          --v64;
        }
        while ( v64 );
        v10 = v70;
      }
      if ( v75 )
        ExFreePoolWithTag(v10, 0x70627375u);
    }
  }
  else
  {
    *(_QWORD *)(v14 + 8) = v10;
    *a6 = (ULONG_PTR)v10;
    *(_WORD *)v14 = v66;
  }
  return (unsigned int)v67;
}
