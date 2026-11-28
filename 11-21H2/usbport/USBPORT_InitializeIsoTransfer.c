/*
 * XREFs of USBPORT_InitializeIsoTransfer @ 0x1C0031440
 * Callers:
 *     USBPORT_Core_ProcessScatterGatherList @ 0x1C0009680 (USBPORT_Core_ProcessScatterGatherList.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     MPf_Get32BitFrameNumber @ 0x1C0010898 (MPf_Get32BitFrameNumber.c)
 *     USBPORT_GetPhysicalAddressFromOffset @ 0x1C00313E0 (USBPORT_GetPhysicalAddressFromOffset.c)
 */

__int64 __fastcall USBPORT_InitializeIsoTransfer(__int64 a1, __int64 a2, ULONG_PTR a3)
{
  int *v6; // r14
  int v7; // r12d
  int *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rbp
  __int64 v11; // rdi
  __int64 v12; // rcx
  unsigned int v13; // eax
  __int64 v14; // r8
  unsigned int v15; // r10d
  __int64 v16; // r9
  __int64 v17; // rdx
  int v18; // ecx
  int v19; // eax
  __int64 v20; // r8
  unsigned int v21; // edx
  __int64 v22; // rcx
  unsigned int v23; // r8d
  unsigned int v24; // ebx
  __int64 v25; // rdx
  __int64 v26; // rcx
  int v27; // eax
  __int64 result; // rax
  unsigned int v29; // edx
  __int64 v30; // r8
  __int64 v31; // rcx
  int v32; // eax
  unsigned int j; // r14d
  __int64 v34; // rbp
  int v35; // eax
  __int64 PhysicalAddressFromOffset; // rbx
  __int64 v37; // rdx
  __int64 v38; // rcx
  unsigned int v39; // edx
  int v40; // eax
  unsigned int v41; // eax
  int v42; // r8d
  unsigned int v43; // eax
  __int64 v44; // r8
  __int64 v45; // rcx
  __int64 v46; // r8
  int v47; // eax
  int v48; // edx
  unsigned int v49; // [rsp+20h] [rbp-58h]
  unsigned int v50; // [rsp+28h] [rbp-50h]
  unsigned int v52; // [rsp+88h] [rbp+10h] BYREF
  unsigned int v53; // [rsp+90h] [rbp+18h] BYREF
  unsigned int i; // [rsp+98h] [rbp+20h]

  v52 = 0;
  v53 = 0;
  USBPORT_AssertSig(a3, *(_DWORD *)(a3 + 48), 0x43787254u);
  v6 = *(int **)(a3 + 256);
  v7 = *(_DWORD *)(a3 + 108) & 4;
  USBPORT_AssertSig((ULONG_PTR)v6, *v6, 0x48766544u);
  v8 = *(int **)(a1 + 64);
  USBPORT_AssertSig((ULONG_PTR)v8, *v8, 0x4F444648u);
  v9 = *(_QWORD *)(a1 + 64);
  v10 = *(unsigned int *)(a3 + 520);
  v11 = *(_QWORD *)(a3 + 512);
  v50 = *(_DWORD *)(a3 + 520);
  if ( *(_QWORD *)(v9 + 40) )
  {
    v12 = *(_QWORD *)(v9 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
    *(_DWORD *)v12 = 1330858345;
    *(_QWORD *)(v12 + 8) = a2;
    *(_QWORD *)(v12 + 16) = a3;
    *(_QWORD *)(v12 + 24) = v11;
  }
  *(_DWORD *)v11 = 1668248393;
  *(_DWORD *)(v11 + 4) = *(_DWORD *)(a2 + 132);
  *(_QWORD *)(v11 + 8) = *(_QWORD *)(a3 + 912);
  v13 = MPf_Get32BitFrameNumber((__int64)v8);
  v14 = *(_QWORD *)(a1 + 64);
  v15 = 0;
  v16 = v13;
  if ( *(_QWORD *)(v14 + 40) )
  {
    v17 = *(_QWORD *)(v14 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
    *(_DWORD *)v17 = 1715696489;
    *(_QWORD *)(v17 + 8) = v13;
    *(_QWORD *)(v17 + 16) = *(unsigned int *)(a2 + 128);
    *(_QWORD *)(v17 + 24) = v11;
  }
  v18 = *(_DWORD *)(a2 + 128);
  if ( v13 - v18 < 0x7FFFFFFF )
  {
    v6[80] += v13 - v18;
    v8[1338] += v13 - *(_DWORD *)(a2 + 128);
  }
  if ( v7 )
  {
    i = 3072;
    if ( (unsigned int)v10 > 8 || (((_BYTE)v10 * *(_BYTE *)(v11 + 4)) & 7) != 0 )
    {
      *(_DWORD *)(a2 + 128) = 0;
      result = 2147484416LL;
      *(_DWORD *)(v11 + 4) = 0;
      return result;
    }
    v19 = *(_DWORD *)(a2 + 132);
    v20 = *(_QWORD *)(a1 + 64);
    v21 = *(_DWORD *)(a2 + 128) + ((unsigned int)(v10 * v19) >> 3);
    if ( *(_QWORD *)(v20 + 40) )
    {
      v22 = *(_QWORD *)(v20 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
      *(_DWORD *)v22 = 1685218672;
      *(_QWORD *)(v22 + 8) = v10;
      *(_QWORD *)(v22 + 16) = v21;
      *(_QWORD *)(v22 + 24) = a3;
      v19 = *(_DWORD *)(a2 + 132);
    }
    v23 = 0;
    if ( (((_DWORD)v10 * v19) & 0xFFFFFFF8) != 0 )
    {
      do
      {
        if ( (_DWORD)v16 - *(_DWORD *)(a2 + 128) - v23 < 0x7FFFFFFF )
        {
          v24 = v23 * (8 / (unsigned int)v10);
          if ( 8 / (unsigned int)v10 )
          {
            do
            {
              if ( *(_DWORD *)(a2 + 12LL * (v15 + v24) + 148) == -1 )
              {
                *(_DWORD *)(a2 + 12LL * (v15 + v24) + 148) = -1073479680;
                v25 = *(_QWORD *)(a1 + 64);
                if ( *(_QWORD *)(v25 + 40) )
                {
                  v26 = *(_QWORD *)(v25 + 40)
                      + 32LL
                      * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
                  *(_DWORD *)v26 = 1702125932;
                  *(_QWORD *)(v26 + 8) = v16;
                  v27 = *(_DWORD *)(a2 + 128);
                  *(_QWORD *)(v26 + 24) = a3;
                  *(_QWORD *)(v26 + 16) = v23 + v27;
                }
              }
              ++v15;
            }
            while ( v15 < 8 / (unsigned int)v10 );
          }
          v15 = 0;
        }
        ++v23;
      }
      while ( v23 < (unsigned int)(*(_DWORD *)(a2 + 132) * v10) >> 3 );
    }
  }
  else
  {
    v29 = 0;
    for ( i = 1023; v29 < *(_DWORD *)(a2 + 132); ++v29 )
    {
      if ( (_DWORD)v16 - *(_DWORD *)(a2 + 128) - v29 < 0x7FFFFFFF && *(_DWORD *)(a2 + 12LL * v29 + 148) == -1 )
      {
        *(_DWORD *)(a2 + 12LL * v29 + 148) = -1073479680;
        v30 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v30 + 40) )
        {
          v31 = *(_QWORD *)(v30 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v30 + 24)) & *(_DWORD *)(v30 + 32));
          *(_DWORD *)v31 = 1702125932;
          *(_QWORD *)(v31 + 8) = v16;
          v32 = *(_DWORD *)(a2 + 128);
          *(_QWORD *)(v31 + 24) = a3;
          *(_QWORD *)(v31 + 16) = v29 + v32;
        }
      }
    }
  }
  for ( j = 0; j < *(_DWORD *)(v11 + 4); *(_DWORD *)(v11 + v34 + 36) = v47 )
  {
    v34 = 56LL * j;
    v35 = *(_DWORD *)(a2 + 12LL * j + 148);
    if ( v35 != -1 )
      *(_DWORD *)(v11 + v34 + 32) = v35;
    *(_OWORD *)(v11 + v34 + 16) = 0LL;
    *(_OWORD *)(v11 + v34 + 32) = 0LL;
    *(_OWORD *)(v11 + v34 + 48) = 0LL;
    *(_QWORD *)(v11 + v34 + 64) = 0LL;
    v49 = *(_DWORD *)(a2 + 12LL * j + 140);
    PhysicalAddressFromOffset = USBPORT_GetPhysicalAddressFromOffset(a3 + 896, v49, &v53);
    v37 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v37 + 40) )
    {
      v38 = *(_QWORD *)(v37 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v37 + 24)) & *(_DWORD *)(v37 + 32));
      *(_DWORD *)v38 = 1026581097;
      *(_QWORD *)(v38 + 8) = *(unsigned int *)(a2 + 12LL * j + 140);
      *(_QWORD *)(v38 + 16) = v53;
      *(_QWORD *)(v38 + 24) = j;
      v39 = *(_DWORD *)(a2 + 12LL * j + 140);
    }
    else
    {
      v39 = v49;
    }
    if ( j == *(_DWORD *)(v11 + 4) - 1 )
      v40 = *(_DWORD *)(a3 + 356);
    else
      v40 = *(_DWORD *)(a2 + 12LL * (j + 1) + 140);
    v41 = v40 - v39;
    if ( v41 > i )
      v41 = i;
    *(_DWORD *)(v11 + v34 + 16) = v41;
    v42 = *(_DWORD *)(a2 + 128);
    if ( v7 )
    {
      v43 = j / (8 / v50);
      *(_DWORD *)(v11 + v34 + 28) = j % (8 / v50);
    }
    else
    {
      v43 = j;
    }
    *(_DWORD *)(v11 + v34 + 24) = v42 + v43;
    USBPORT_GetPhysicalAddressFromOffset(
      a3 + 896,
      *(_DWORD *)(v11 + v34 + 16) - 1 + *(_DWORD *)(a2 + 12LL * j + 140),
      &v52);
    v44 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v44 + 40) )
    {
      v45 = *(_QWORD *)(v44 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v44 + 24)) & *(_DWORD *)(v44 + 32));
      v46 = v52;
      *(_DWORD *)v45 = 1026646633;
      *(_QWORD *)(v45 + 8) = *(unsigned int *)(a2 + 12LL * j + 140);
      *(_QWORD *)(v45 + 16) = v46;
      *(_QWORD *)(v45 + 24) = (unsigned int)(*(_DWORD *)(a2 + 12LL * j + 140) + *(_DWORD *)(v11 + v34 + 16));
    }
    else
    {
      LODWORD(v46) = v52;
    }
    *(_QWORD *)(v11 + v34 + 48) = PhysicalAddressFromOffset;
    if ( v53 == (_DWORD)v46 )
    {
      *(_DWORD *)(v11 + v34 + 40) = *(_DWORD *)(v11 + v34 + 16);
      v47 = 1;
    }
    else
    {
      v48 = 4096 - (PhysicalAddressFromOffset & 0xFFF);
      *(_DWORD *)(v11 + v34 + 40) = v48;
      *(_QWORD *)(v11 + v34 + 64) = *(_QWORD *)(a3 + 896 + 24LL * (unsigned int)v46 + 32);
      *(_DWORD *)(v11 + v34 + 56) = *(_DWORD *)(v11 + v34 + 16) - v48;
      v47 = 2;
    }
    ++j;
  }
  return 0LL;
}
