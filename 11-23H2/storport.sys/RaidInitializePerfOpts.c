/*
 * XREFs of RaidInitializePerfOpts
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     _guard_dispatch_icall_nop
 *     McTemplateK0qqdqqqq_EtwWriteTransfer
 *     memset_0
 *     RaidInitializeDma
 *     RaidIsDmaInitialized
 *     WPP_SF_
 */

__int64 __fastcall RaidInitializePerfOpts(__int64 a1, char a2, __int64 i)
{
  __int64 v3; // rsi
  char v4; // r10
  char v5; // r9
  char v6; // r15
  __int64 v7; // rbx
  char v9; // dl
  int v10; // ebp
  bool v11; // r12
  unsigned int v12; // edi
  WPP_TRACE_CONTROL_BLOCK *v13; // rcx
  unsigned __int16 v14; // dx
  __int64 *v15; // rax
  unsigned int v16; // eax
  int v17; // r14d
  __int64 *v18; // r15
  char v19; // dl
  __int64 v20; // rcx
  __int64 v21; // r9
  __int64 v22; // rcx
  __int64 v23; // rax
  int (__fastcall *v24)(__int64, int *); // rax
  char v25; // al
  int v26; // eax
  WPP_TRACE_CONTROL_BLOCK *v27; // rcx
  unsigned __int16 v28; // dx
  unsigned int v29; // ecx
  unsigned int v30; // r14d
  int v31; // ecx
  unsigned int v32; // r15d
  unsigned int v33; // eax
  USHORT ActiveGroupCount; // ax
  char v35; // r11
  unsigned int v36; // r15d
  __int64 v37; // rdx
  unsigned __int16 epi16; // r10
  unsigned __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // r9
  unsigned int v42; // edx
  unsigned int v43; // eax
  unsigned int v44; // ecx
  unsigned int v45; // eax
  __int64 v46; // rcx
  char v48; // [rsp+50h] [rbp-A8h]
  char v49; // [rsp+51h] [rbp-A7h]
  char v50; // [rsp+52h] [rbp-A6h]
  int v51; // [rsp+60h] [rbp-98h] BYREF
  _BYTE v52[148]; // [rsp+64h] [rbp-94h] BYREF
  char v53; // [rsp+100h] [rbp+8h]
  char v54; // [rsp+110h] [rbp+18h]
  char v55; // [rsp+118h] [rbp+20h]

  v3 = 0LL;
  v4 = 0;
  v49 = 0;
  v5 = 0;
  v48 = 0;
  v6 = 0;
  v55 = 0;
  v7 = i;
  v53 = 0;
  LOBYTE(i) = 0;
  v54 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v50 = 0;
  v12 = 0;
  if ( !a1 )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      goto LABEL_7;
    }
    v14 = 22;
LABEL_6:
    WPP_SF_(v13->Logger, v14, (__int64)&WPP_8c24bdd9ebcf387ab12248bfb6384bf4_Traceguids);
LABEL_7:
    v12 = -1056964602;
    goto LABEL_130;
  }
  if ( !v7 )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      goto LABEL_7;
    }
    v14 = 23;
    goto LABEL_6;
  }
  v15 = *(__int64 **)(a1 - 16);
  v3 = *v15;
  if ( (*(_BYTE *)(*v15 + 104) & 0x10) == 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x18u, (__int64)&WPP_8c24bdd9ebcf387ab12248bfb6384bf4_Traceguids);
    }
    v12 = -1056964607;
    goto LABEL_130;
  }
  if ( (Microsoft_Windows_StorPortEnableBits & 0x10) != 0 )
  {
    McTemplateK0qqdqqqq_EtwWriteTransfer(
      a1,
      &EventAdapterInitPerfConfigData,
      i,
      *(_DWORD *)v7,
      *(_DWORD *)(v7 + 4),
      *(_DWORD *)(v7 + 8),
      *(_DWORD *)(v7 + 12),
      *(_DWORD *)(v7 + 16),
      *(_DWORD *)(v7 + 20),
      *(_DWORD *)(v7 + 24));
    v9 = 0;
    LOBYTE(i) = 0;
    v5 = 0;
    v4 = 0;
  }
  v16 = *(_DWORD *)v7;
  v17 = 3;
  if ( *(_DWORD *)v7 )
  {
    v11 = *(_DWORD *)(v7 + 4) >= 0xCu;
  }
  if ( v16 >= 2 && *(_DWORD *)(v7 + 4) >= 0x18u )
  {
    v9 = 1;
    v17 = 7;
    v50 = 1;
  }
  if ( v16 >= 3 && *(_DWORD *)(v7 + 4) >= 0x28u )
  {
    LOBYTE(i) = 1;
    v54 = 1;
    v17 |= 0x18u;
  }
  if ( v16 >= 4 && *(_DWORD *)(v7 + 4) >= 0x28u )
  {
    v4 = 1;
    v48 = 1;
    v17 |= 0x20u;
  }
  if ( v16 >= 5 && *(_DWORD *)(v7 + 4) >= 0x28u )
  {
    if ( !KeGetCurrentIrql() )
    {
      memset_0(v52, 0, 0x54uLL);
      v51 = 1;
      if ( *(_BYTE *)(v3 + 4306) )
      {
        v18 = (__int64 *)(v3 + 760);
        if ( !RaidIsDmaInitialized((_QWORD *)(v3 + 760)) )
        {
          RaidInitializeDma(v20, *(_DEVICE_OBJECT **)(v3 + 32), v3 + 344, v21, v19 & (*(_BYTE *)(v3 + 108) >> 2));
        }
        if ( v3 != -760
          && (v22 = *v18) != 0
          && (v23 = *(_QWORD *)(v22 + 8)) != 0
          && *(int *)(v3 + 788) >= 3
          && (v24 = *(int (__fastcall **)(__int64, int *))(v23 + 128)) != 0LL
          && v24(v22, &v51) >= 0 )
        {
          v6 = 0;
          if ( (v52[16] & 2) != 0 )
          {
            v17 |= 0x40u;
          }
        }
        else
        {
          v6 = 0;
        }
      }
    }
    v9 = v50;
    LOBYTE(i) = v54;
    v5 = 1;
    v4 = v48;
    v55 = 1;
  }
  if ( *(_DWORD *)v7 >= 6u && *(_DWORD *)(v7 + 4) >= 0x28u )
  {
    v6 = 1;
    v53 = 1;
    v17 |= 0x80u;
  }
  if ( *(_DWORD *)v7 < 7u || *(_DWORD *)(v7 + 4) < 0x28u )
  {
    v25 = 0;
  }
  else
  {
    v25 = 1;
    v17 |= 0x100u;
    v49 = 1;
  }
  if ( !v11 && !v9 && !(_BYTE)i && !v4 && !v5 && !v6 && !v25 )
  {
    if ( !a2 )
    {
      v12 = -1056964602;
      goto LABEL_130;
    }
    *(_DWORD *)v7 = 1;
    *(_DWORD *)(v7 + 4) = 12;
    goto LABEL_66;
  }
  if ( a2 )
  {
LABEL_66:
    *(_DWORD *)(v7 + 8) = v17;
    v10 = v17;
    v12 = 0;
    goto LABEL_130;
  }
  v26 = *(_DWORD *)(v7 + 8);
  if ( (~v17 & v26) != 0 )
  {
    v27 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      goto LABEL_73;
    }
    v28 = 25;
LABEL_72:
    WPP_SF_(v27->Logger, v28, (__int64)&WPP_8c24bdd9ebcf387ab12248bfb6384bf4_Traceguids);
LABEL_73:
    v12 = -1056964607;
    goto LABEL_130;
  }
  if ( (v26 & 2) != 0 )
  {
    v10 = 2;
    *(_DWORD *)(v3 + 4600) = -*(_DWORD *)(v7 + 12);
  }
  v29 = *(_DWORD *)(v7 + 8);
  if ( (v29 & 1) != 0 )
  {
    *(_WORD *)(v3 + 4596) |= 1u;
    v10 |= 1u;
    if ( *(_BYTE *)(v3 + 4305) == 1 && *(_QWORD *)(v3 + 4616) && *(_QWORD *)(v3 + 4296) )
    {
      v30 = 0;
      v31 = *(unsigned __int16 *)(*(_QWORD *)(v3 + 4288) + 4LL);
      v32 = v31 - 1;
      if ( v9 && (*(_DWORD *)(v7 + 8) & 4) != 0 )
      {
        v30 = *(_DWORD *)(v7 + 16);
        v33 = *(_DWORD *)(v7 + 20);
        if ( v30 > v33 || v33 > v32 )
        {
          v27 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            goto LABEL_73;
          }
          v28 = 26;
          goto LABEL_72;
        }
        v32 = *(_DWORD *)(v7 + 20);
        LOWORD(v31) = v33 - v30 + 1;
        v10 |= 4u;
      }
      *(_WORD *)(v3 + 4596) = (4 * v31) | 3;
      ActiveGroupCount = KeQueryActiveGroupCount();
      v35 = v54;
      v36 = v32 + 1;
      *(_WORD *)(v3 + 4598) = ActiveGroupCount;
      if ( v30 < v36 )
      {
        v37 = 16LL * v30;
        do
        {
          epi16 = _mm_extract_epi16(*(__m128i *)(v37 + *(_QWORD *)(v3 + 4296)), 4);
          v39 = *(_QWORD *)(v37 + *(_QWORD *)(v3 + 4296));
          if ( epi16 != 0xFFFF )
          {
            if ( v54 && (*(_BYTE *)(v7 + 8) & 0xC) == 0xC )
            {
              v10 |= 8u;
              *(_WORD *)(*(_QWORD *)(v7 + 32) + v37 + 8) = epi16;
              *(_QWORD *)(v37 + *(_QWORD *)(v7 + 32)) = v39;
            }
            if ( v30 < 0xFF )
            {
              for ( i = 0LL; v39; v39 >>= 1 )
              {
                if ( (v39 & 1) != 0 )
                {
                  v40 = *(_QWORD *)(v3 + 4616);
                  v41 = (unsigned int)i + (epi16 << 6);
                  if ( *(_BYTE *)(v41 + v40) == 0xFF )
                  {
                    *(_BYTE *)(v41 + v40) = v30;
                  }
                }
                i = (unsigned int)(i + 1);
              }
            }
          }
          ++v30;
          v37 += 16LL;
        }
        while ( v30 < v36 );
      }
      v6 = v53;
      v5 = v55;
    }
    else
    {
      v35 = v54;
    }
    v29 = *(_DWORD *)(v7 + 8);
  }
  else
  {
    if ( v9 && (v29 & 4) != 0 || (v29 & 0x20) != 0 )
    {
      goto LABEL_73;
    }
    v35 = v54;
  }
  if ( v35 && (v29 & 8) != 0 )
  {
    v10 |= 8u;
    *(_DWORD *)(v7 + 24) = *(_DWORD *)(v3 + 4592);
    goto LABEL_113;
  }
  v42 = v29;
  if ( v35 )
  {
LABEL_113:
    v42 = v29;
    if ( (v29 & 0x10) != 0 )
    {
      if ( (v10 & 1) == 0 )
      {
        v12 = -1056964607;
        goto LABEL_130;
      }
      v10 |= 0x10u;
      *(_BYTE *)(v3 + 4307) |= 1u;
      v42 = *(_DWORD *)(v7 + 8);
    }
  }
  v43 = v42;
  if ( v48 && (v42 & 0x20) != 0 )
  {
    v10 |= 0x20u;
    *(_BYTE *)(v3 + 4307) |= 2u;
    v43 = *(_DWORD *)(v7 + 8);
  }
  v44 = v43;
  if ( v5 && (v43 & 0x40) != 0 )
  {
    v10 |= 0x40u;
    *(_BYTE *)(v3 + 4307) |= 4u;
    v44 = *(_DWORD *)(v7 + 8);
  }
  v45 = v44;
  if ( v6 && (v44 & 0x80u) != 0 )
  {
    v10 |= 0x80u;
    *(_BYTE *)(v3 + 4307) |= 8u;
    v45 = *(_DWORD *)(v7 + 8);
  }
  v46 = v45;
  if ( v49 && (v45 & 0x100) != 0 )
  {
    *(_BYTE *)(v3 + 4307) |= 0x10u;
    v46 = *(unsigned int *)(v7 + 8);
    v10 |= 0x100u;
  }
  if ( (Microsoft_Windows_StorPortEnableBits & 0x10) != 0 )
  {
    McTemplateK0qqdqqqq_EtwWriteTransfer(
      v46,
      &EventAdapterFinalPerfConfigData,
      i,
      *(_DWORD *)v7,
      *(_DWORD *)(v7 + 4),
      v46,
      *(_DWORD *)(v7 + 12),
      *(_DWORD *)(v7 + 16),
      *(_DWORD *)(v7 + 20),
      *(_DWORD *)(v7 + 24));
  }
LABEL_130:
  if ( v10 != *(_DWORD *)(v7 + 8) )
  {
    if ( (v10 & 2) != 0 )
    {
      *(_DWORD *)(v3 + 4600) = 0;
    }
    if ( (v10 & 1) != 0 )
    {
      *(_BYTE *)(v3 + 4307) &= ~1u;
      *(_WORD *)(v3 + 4596) = 0;
    }
    if ( (v10 & 0x20) != 0 )
    {
      *(_BYTE *)(v3 + 4307) &= ~2u;
    }
  }
  return v12;
}
