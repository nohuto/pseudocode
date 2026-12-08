/*
 * XREFs of ?BuildReportDescriptor@@YAHGGPEAUtagUSAGE_PROPERTIES@@KKPEAU_HIDP_DEVICE_DESC@@@Z
 * Callers:
 *     RIMIDE_InitializeDeviceInjection
 *     RIMIDE_InitializePointerDeviceInjection
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?BuildDeviceHeader@@YAHPEAEKPEAKGG@Z
 *     ?BuildMainItem@@YAHPEAEKPEAKUtagUSAGE_PROPERTIES@@PEAU1@W4_HIDP_REPORT_TYPE@@PEAH1@Z
 *     ?CloneLogicalCollection@@YAHPEAEKPEAKK@Z
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 *     rimHidP_GetCollectionDescription
 */

__int64 __fastcall BuildReportDescriptor(
        unsigned __int16 a1,
        __int16 a2,
        struct tagUSAGE_PROPERTIES *a3,
        unsigned int a4,
        unsigned int a5,
        struct _HIDP_DEVICE_DESC *a6)
{
  unsigned int v6; // r10d
  unsigned int v7; // r14d
  struct tagUSAGE_PROPERTIES *v8; // r13
  __int64 v9; // rsi
  char v10; // r15
  __int128 v11; // xmm1
  unsigned __int64 v12; // rcx
  int v13; // r12d
  int v14; // eax
  bool v15; // zf
  unsigned int v16; // eax
  NSInstrumentation::CLeakTrackingAllocator *v17; // rdi
  SIZE_T v18; // rbx
  int v19; // eax
  __int64 Pool2; // rbx
  _QWORD *v21; // rax
  ULONG v22; // r10d
  char v23; // r11
  unsigned int v24; // eax
  struct tagUSAGE_PROPERTIES *v25; // rdi
  __int128 v26; // xmm1
  unsigned int v27; // r14d
  unsigned int v28; // edi
  unsigned int v29; // r12d
  char v30; // r15
  unsigned int v31; // edi
  unsigned int v32; // eax
  __int128 v33; // xmm1
  unsigned int v34; // ecx
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rcx
  unsigned int v38; // edx
  struct _HIDP_DEVICE_DESC *v39; // r9
  enum _HIDP_REPORT_TYPE v41; // [rsp+28h] [rbp-D8h]
  unsigned int v42; // [rsp+40h] [rbp-C0h]
  unsigned int v43; // [rsp+44h] [rbp-BCh] BYREF
  ULONG Tag; // [rsp+48h] [rbp-B8h] BYREF
  int v45; // [rsp+50h] [rbp-B0h]
  int v46; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v47; // [rsp+58h] [rbp-A8h] BYREF
  SIZE_T v48[2]; // [rsp+60h] [rbp-A0h] BYREF
  struct tagUSAGE_PROPERTIES v49; // [rsp+70h] [rbp-90h] BYREF
  tagUSAGE_PROPERTIES v50; // [rsp+90h] [rbp-70h] BYREF
  struct tagUSAGE_PROPERTIES v51; // [rsp+B0h] [rbp-50h] BYREF
  __m128i BackTrace[14]; // [rsp+D0h] [rbp-30h] BYREF
  char v54; // [rsp+1C8h] [rbp+C8h]

  v54 = a2;
  v6 = a5;
  v7 = 0;
  a5 = 0;
  v8 = a3;
  v43 = 0;
  LODWORD(v9) = 0;
  v10 = 0;
  v46 = 1;
  v11 = *(_OWORD *)&a3->unit;
  *(_OWORD *)&v50.level = *(_OWORD *)&a3->level;
  *(_OWORD *)&v50.unit = v11;
  if ( v6 || a1 != 13 || (unsigned __int16)(a2 - 4) > 1u )
  {
    v13 = 1;
    if ( v6 )
    {
      v13 = v6;
    }
    v45 = v13;
    v12 = 35LL * a4 * v13;
    if ( v12 > 0xFFFFFFFF )
    {
      return 0LL;
    }
    v14 = v13 + 13;
  }
  else
  {
    v12 = 35LL * a4;
    if ( v12 > 0xFFFFFFFF )
    {
      return 0LL;
    }
    v13 = 1;
    v45 = 1;
    v14 = 23;
  }
  v15 = (_DWORD)v12 + v14 == 0;
  v16 = v12 + v14;
  v42 = v16;
  if ( !v15 )
  {
    v17 = gpLeakTrackingAllocator;
    v18 = v16;
    Tag = 2020635477;
    v47 = 260LL;
    v19 = *(_DWORD *)gpLeakTrackingAllocator;
    v48[0] = v18;
    if ( !v19 )
    {
      Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, (unsigned int)v18, 'xpsU');
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v17 + 14);
      }
LABEL_31:
      if ( Pool2 )
      {
        goto LABEL_34;
      }
      return (unsigned int)v9;
    }
    if ( v19 == 1 )
    {
      if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x78707355u)
        || v18 + 16 < v18 )
      {
        return (unsigned int)v9;
      }
      v21 = ExAllocatePool2((POOL_FLAGS)(v47 & 0xFFFFFFFFFFFFFFFDuLL), v18 + 16, Tag);
      Pool2 = (__int64)v21;
      if ( !v21
        || (_InterlockedIncrement64((volatile signed __int64 *)v17 + 14),
            *v21 = 2020635477LL,
            Pool2 = (__int64)(v21 + 2),
            v21 == (_QWORD *)-16LL) )
      {
        NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
          *((NSInstrumentation::CPointerHashTable **)v17 + 1),
          0x78707355uLL);
      }
      goto LABEL_31;
    }
    if ( v19 != 2 )
    {
      return (unsigned int)v9;
    }
    *(_QWORD *)&v49.level = 0LL;
    if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(
            gpLeakTrackingAllocator,
            2020635477,
            (unsigned __int64 *)&v49.level) )
    {
      *(_QWORD *)&v49.level = &v47;
      *(_QWORD *)&v49.logicalMinimum = &Tag;
      Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                         (__int64)v17,
                         (__int64)&v49,
                         v48);
      goto LABEL_31;
    }
    if ( v18 < 0x1000 || (v18 & 0xFFF) != 0 )
    {
      v18 += 16LL;
      LOBYTE(v7) = v23;
      v48[0] = v18;
    }
    Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, v18, v22);
    if ( !Pool2 )
    {
      return (unsigned int)v9;
    }
    _InterlockedIncrement64((volatile signed __int64 *)v17 + 16);
    NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
    if ( (_BYTE)v7 && (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
    {
      v7 = 0;
      if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
             (__int64)v17,
             (unsigned __int64 *)Pool2,
             *(__int64 *)&v49.level,
             BackTrace) )
      {
        Pool2 += 16LL;
        goto LABEL_31;
      }
    }
    else
    {
      v7 = 0;
      if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
             (__int64)v17,
             Pool2,
             *(__int64 *)&v49.level,
             BackTrace) )
      {
LABEL_34:
        BuildDeviceHeader((unsigned __int8 *)Pool2, v42, &a5, a1, v54);
        v24 = a4;
        if ( a4 )
        {
          v25 = v8;
          do
          {
            if ( v25->level == 1 )
            {
              v26 = *(_OWORD *)&v25->unit;
              *(_OWORD *)&v49.level = *(_OWORD *)&v25->level;
              *(_OWORD *)&v49.unit = v26;
              LODWORD(v9) = BuildMainItem((unsigned __int8 *)Pool2, v42, &a5, &v49, &v50, v41, &v46, &v43);
              if ( !(_DWORD)v9 )
              {
                goto LABEL_55;
              }
              v10 += v43;
              v24 = a4;
            }
            ++v7;
            ++v25;
          }
          while ( v7 < v24 );
          if ( (_DWORD)v9 )
          {
            v27 = a5;
            v28 = 0;
            *(_BYTE *)(a5 + Pool2) = -64;
            a5 = v27 + 1;
            v29 = v13 - 1;
            if ( v29 )
            {
              do
              {
                if ( !(_DWORD)v9 )
                {
                  break;
                }
                LODWORD(v9) = CloneLogicalCollection((unsigned __int8 *)Pool2, v42, &a5, v27);
                ++v28;
              }
              while ( v28 < v29 );
              v8 = a3;
            }
            v30 = v45 * v10;
            v31 = 0;
            v32 = a4;
            do
            {
              if ( !v8->level )
              {
                v33 = *(_OWORD *)&v8->unit;
                *(_OWORD *)&v51.level = *(_OWORD *)&v8->level;
                *(_OWORD *)&v51.unit = v33;
                LODWORD(v9) = BuildMainItem((unsigned __int8 *)Pool2, v42, &a5, &v51, &v50, v41, &v46, &v43);
                if ( !(_DWORD)v9 )
                {
                  goto LABEL_55;
                }
                v30 += v43;
                v32 = a4;
              }
              ++v31;
              ++v8;
            }
            while ( v31 < v32 );
            if ( (_DWORD)v9 )
            {
              if ( (v30 & 7) != 0 )
              {
                v34 = a5;
                *(_BYTE *)(a5 + Pool2) = 117;
                *(_BYTE *)(v34 + 1 + Pool2) = 8 - (v30 & 7);
                v35 = v34 + 2;
                *(_BYTE *)(v35 + Pool2) = -107;
                v36 = (unsigned int)(v35 + 1);
                *(_BYTE *)(v36 + Pool2) = 1;
                v37 = (unsigned int)(v36 + 1);
                *(_BYTE *)(v37 + Pool2) = -127;
                LODWORD(v37) = v37 + 1;
                *(_BYTE *)((unsigned int)v37 + Pool2) = 3;
                v38 = v37 + 1;
              }
              else
              {
                v38 = a5;
              }
              v39 = a6;
              *(_BYTE *)(v38 + Pool2) = -64;
              v9 = (int)rimHidP_GetCollectionDescription(Pool2, v38 + 1, 1LL, (__int64)v39) >= 0;
            }
          }
        }
LABEL_55:
        NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)Pool2);
        return (unsigned int)v9;
      }
    }
    _InterlockedAdd64((volatile signed __int64 *)v17 + 17, 1uLL);
    _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
    return (unsigned int)v9;
  }
  return 0LL;
}
