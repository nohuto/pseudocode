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
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  char *SessionVm; // rax
  int v10; // r13d
  __int64 v11; // r12
  __int64 v12; // rdi
  LONG *SharedVm; // rbx
  KIRQL v14; // al
  unsigned __int64 v15; // rbx
  __int64 *v16; // r12
  int v17; // edx
  unsigned __int64 v18; // rbp
  unsigned int v19; // r14d
  __int64 v20; // r15
  unsigned __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v24; // r9
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // [rsp+20h] [rbp-58h]
  KIRQL v28; // [rsp+80h] [rbp+8h]
  unsigned __int64 v29; // [rsp+88h] [rbp+10h]
  char *v30; // [rsp+90h] [rbp+18h]
  __int64 *v31; // [rsp+98h] [rbp+20h] BYREF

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
  v27 = ((v2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v5 = v27;
  if ( (unsigned int)MiGetSystemRegionType(v2) == 1 )
  {
    SessionVm = (char *)MiGetSessionVm(v7, v6, v8);
  }
  else
  {
    SessionVm = MiGetAnyMultiplexedVm(1);
  }
  v30 = SessionVm;
  v10 = *(_DWORD *)(v4 + 56) & 0x800;
  v11 = (__int64)SessionVm;
  v12 = 0LL;
  v31 = MiFreePrivateFixupEntryForSystemImage(v2, 0);
  SharedVm = (LONG *)MiGetSharedVm(v11);
  v14 = ExAcquireSpinLockExclusive(SharedVm);
  SharedVm[1] = 0;
  v15 = v4 + 128;
  v28 = v14;
  v29 = v4 + 128;
  if ( v4 != -128LL )
  {
    v16 = v31;
    while ( 1 )
    {
      v17 = *(_DWORD *)(v15 + 52) & 0x3FFFFFFF;
      v18 = (unsigned int)(*(_DWORD *)(v15 + 44) - v17);
      if ( (*(_BYTE *)(v15 + 32) & 0x3Eu) >= 8 )
      {
        v5 += 8LL * (unsigned int)(*(_DWORD *)(v15 + 44) - v17);
      }
      else
      {
        if ( !MiGetSubsectionDriverProtos((_QWORD *)v15) )
        {
          v19 = 0;
          if ( !v18 )
          {
            goto LABEL_21;
          }
          while ( 1 )
          {
            v20 = v12;
            if ( v16
              && ((*(char *)(((unsigned __int64)(unsigned int)((__int64)(v5 - v27) >> 3) >> 3) + *(_QWORD *)(v16[5] + 8)) >> (((__int64)(v5 - v27) >> 3) & 7)) & 1) != 0 )
            {
              goto LABEL_29;
            }
            v21 = MI_READ_PTE_LOCK_FREE(v5);
            v31 = (__int64 *)v21;
            if ( v21 )
            {
              break;
            }
LABEL_19:
            ++v19;
            v5 += 8LL;
            if ( v19 >= v18 )
            {
              v15 = v29;
              goto LABEL_21;
            }
          }
          if ( !v10 )
          {
            if ( (v21 & 1) != 0 )
            {
              MI_READ_PTE_LOCK_FREE((unsigned __int64)&v31);
              if ( (MiGetWsleContents(0xFFFFFFFFFFLL, (__int64)(v5 << 25) >> 16) & 0xF) != 9 )
              {
                v25 = *(_QWORD *)(v24 + 40);
                if ( v25 < 0 )
                {
                  if ( (v25 & 0x10000000000LL) != 0 || (v26 = *(_QWORD *)(v24 + 8), v26 < 0) || !v26 )
                  {
                    if ( (*(_DWORD *)(v24 + 16) & 0x400LL) != 0 )
                    {
                      goto LABEL_19;
                    }
                  }
                }
              }
            }
            else if ( (v21 & 0x400) != 0 )
            {
              ++v12;
              if ( !MI_PROTO_FORMAT_COMBINED(v21, v22) )
              {
                v12 = v20;
              }
              goto LABEL_19;
            }
          }
LABEL_29:
          ++v12;
          goto LABEL_19;
        }
        v5 += 8 * v18;
      }
      v12 += v18;
LABEL_21:
      v15 = *(_QWORD *)(v15 + 16);
      v29 = v15;
      if ( !v15 )
      {
        v11 = (__int64)v30;
        v14 = v28;
        break;
      }
    }
  }
  MiUnlockWorkingSetExclusive(v11, v14);
  return v12;
}
