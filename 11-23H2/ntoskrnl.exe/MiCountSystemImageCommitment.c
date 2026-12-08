/*
 * XREFs of MiCountSystemImageCommitment
 * Callers:
 *     MiSessionUpdateImageCharges
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     MI_IS_PHYSICAL_ADDRESS
 *     MI_PROTO_FORMAT_COMBINED
 *     MI_READ_PTE_LOCK_FREE
 *     MiFreePrivateFixupEntryForSystemImage
 *     MiGetAnyMultiplexedVm
 *     MiGetSessionVm
 *     MiGetSharedVm
 *     MiGetSubsectionDriverProtos
 *     MiGetSystemRegionType
 *     MiGetWsleContents
 *     MiSectionControlArea
 *     MiUnlockWorkingSetExclusive
 */

unsigned __int64 __fastcall MiCountSystemImageCommitment(__int64 a1)
{
  unsigned __int64 v2; // rbp
  __int64 v3; // rcx
  unsigned __int64 v4; // r14
  unsigned __int64 v5; // rsi
  unsigned __int64 SessionVm; // rax
  int v7; // r13d
  _MMSUPPORT_FULL *v8; // r12
  unsigned __int64 v9; // rdi
  LONG *SharedVm; // rbx
  KIRQL v11; // al
  unsigned __int64 v12; // rbx
  __int64 *v13; // r12
  int v14; // edx
  unsigned __int64 v15; // rbp
  unsigned int v16; // r14d
  unsigned __int64 v17; // r15
  unsigned __int64 v18; // rax
  __int64 v20; // r9
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // [rsp+20h] [rbp-58h]
  KIRQL v24; // [rsp+80h] [rbp+8h]
  unsigned __int64 v25; // [rsp+88h] [rbp+10h]
  _MMSUPPORT_FULL *v26; // [rsp+90h] [rbp+18h]
  __int64 *v27; // [rsp+98h] [rbp+20h] BYREF

  v2 = *(_QWORD *)(a1 + 48);
  if ( (*(_DWORD *)(a1 + 196) & 0x12) != 0 )
  {
    return (unsigned __int64)*(unsigned int *)(a1 + 64) >> 12;
  }
  if ( (unsigned int)MI_IS_PHYSICAL_ADDRESS(*(_QWORD *)(a1 + 48)) )
  {
    return (unsigned __int64)*(unsigned int *)(a1 + 64) >> 12;
  }
  v3 = *(_QWORD *)(a1 + 112);
  if ( !v3 )
  {
    return (unsigned __int64)*(unsigned int *)(a1 + 64) >> 12;
  }
  v4 = MiSectionControlArea(v3);
  if ( !*(_QWORD *)(v4 + 144) )
  {
    return (unsigned __int64)*(unsigned int *)(a1 + 64) >> 12;
  }
  v23 = ((v2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v5 = v23;
  if ( (unsigned int)MiGetSystemRegionType(v2) == 1 )
  {
    SessionVm = MiGetSessionVm();
  }
  else
  {
    SessionVm = (unsigned __int64)MiGetAnyMultiplexedVm(1);
  }
  v26 = (_MMSUPPORT_FULL *)SessionVm;
  v7 = *(_DWORD *)(v4 + 56) & 0x800;
  v8 = (_MMSUPPORT_FULL *)SessionVm;
  v9 = 0LL;
  v27 = MiFreePrivateFixupEntryForSystemImage(v2, 0);
  SharedVm = (LONG *)MiGetSharedVm(v8);
  v11 = ExAcquireSpinLockExclusive(SharedVm);
  SharedVm[1] = 0;
  v12 = v4 + 128;
  v24 = v11;
  v25 = v4 + 128;
  if ( v4 != -128LL )
  {
    v13 = v27;
    while ( 1 )
    {
      v14 = *(_DWORD *)(v12 + 52) & 0x3FFFFFFF;
      v15 = (unsigned int)(*(_DWORD *)(v12 + 44) - v14);
      if ( (*(_BYTE *)(v12 + 32) & 0x3Eu) >= 8 )
      {
        v5 += 8LL * (unsigned int)(*(_DWORD *)(v12 + 44) - v14);
      }
      else
      {
        if ( !MiGetSubsectionDriverProtos((_QWORD *)v12) )
        {
          v16 = 0;
          if ( !v15 )
          {
            goto LABEL_21;
          }
          while ( 1 )
          {
            v17 = v9;
            if ( v13
              && ((*(char *)(((unsigned __int64)(unsigned int)((__int64)(v5 - v23) >> 3) >> 3) + *(_QWORD *)(v13[5] + 8)) >> (((__int64)(v5 - v23) >> 3) & 7)) & 1) != 0 )
            {
              goto LABEL_29;
            }
            v18 = MI_READ_PTE_LOCK_FREE(v5);
            v27 = (__int64 *)v18;
            if ( v18 )
            {
              break;
            }
LABEL_19:
            ++v16;
            v5 += 8LL;
            if ( v16 >= v15 )
            {
              v12 = v25;
              goto LABEL_21;
            }
          }
          if ( !v7 )
          {
            if ( (v18 & 1) != 0 )
            {
              MI_READ_PTE_LOCK_FREE((unsigned __int64)&v27);
              if ( (MiGetWsleContents(0xFFFFFFFFFFLL, (__int64)(v5 << 25) >> 16) & 0xF) != 9 )
              {
                v21 = *(_QWORD *)(v20 + 40);
                if ( v21 < 0 )
                {
                  if ( (v21 & 0x10000000000LL) != 0 || (v22 = *(_QWORD *)(v20 + 8), v22 < 0) || !v22 )
                  {
                    if ( (*(_DWORD *)(v20 + 16) & 0x400LL) != 0 )
                    {
                      goto LABEL_19;
                    }
                  }
                }
              }
            }
            else if ( (v18 & 0x400) != 0 )
            {
              ++v9;
              if ( !MI_PROTO_FORMAT_COMBINED(v18) )
              {
                v9 = v17;
              }
              goto LABEL_19;
            }
          }
LABEL_29:
          ++v9;
          goto LABEL_19;
        }
        v5 += 8 * v15;
      }
      v9 += v15;
LABEL_21:
      v12 = *(_QWORD *)(v12 + 16);
      v25 = v12;
      if ( !v12 )
      {
        v8 = v26;
        v11 = v24;
        break;
      }
    }
  }
  MiUnlockWorkingSetExclusive(v8, v11);
  return v9;
}
