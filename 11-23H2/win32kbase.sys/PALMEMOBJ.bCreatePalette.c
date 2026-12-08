/*
 * XREFs of ?bCreatePalette@PALMEMOBJ@@QEAAHKKPEBKKKKKH@Z
 * Callers:
 *     ?CreateSurfacePal@@YAHVXEPALOBJ@@KKK@Z
 *     ?vDynamicSwitchPalettes@@YAXPEAVSURFACE@@PEAVPDEV@@1@Z
 *     bInitPALOBJ
 *     EngCreatePalette
 *     GreCreatePalette
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ??0HmgInsertObjectHelper@@QEAA@XZ
 *     ??1HmgInsertObjectHelper@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?FreePaletteMemory@XEPALOBJ@@QEAAXXZ
 *     ?HmgInsertObjectInternal@@YAPEAUHOBJ__@@PEAXKE@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 */

__int64 __fastcall PALMEMOBJ::bCreatePalette(
        PALMEMOBJ *this,
        int a2,
        ULONG a3,
        const unsigned int *a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        unsigned int a8,
        ULONG a9)
{
  SIZE_T v12; // r12
  struct HOBJ__ *inserted; // r13
  unsigned int v14; // ebx
  unsigned int v15; // r14d
  unsigned int v16; // edi
  __int64 v17; // rcx
  PVOID v18; // rax
  NSInstrumentation::CLeakTrackingAllocator *v19; // r13
  int v20; // eax
  __int64 Pool2; // r12
  _DWORD *v22; // r8
  int i; // eax
  int v24; // ecx
  int v25; // edx
  unsigned int v26; // ecx
  int v27; // edx
  unsigned int v28; // eax
  _DWORD *v29; // r9
  int j; // ecx
  int v31; // eax
  int v32; // r8d
  unsigned int v33; // eax
  int v34; // ecx
  _DWORD *v35; // r8
  int k; // r9d
  int v37; // eax
  int v38; // edx
  unsigned int v39; // eax
  int v40; // r8d
  ULONG v41; // r14d
  __int64 v42; // rax
  int v43; // ecx
  _DWORD *v44; // rdx
  int v45; // ecx
  __int64 v46; // rbx
  unsigned __int16 v47; // dx
  int v49; // r15d
  int v50; // r15d
  _DWORD *v51; // rcx
  const unsigned int *v52; // r8
  ULONG n; // eax
  ULONG m; // edx
  int v55; // eax
  _QWORD *v56; // rax
  ULONG v57; // edx
  unsigned int v58; // [rsp+20h] [rbp-158h]
  ULONG Tag[4]; // [rsp+28h] [rbp-150h] BYREF
  unsigned __int64 v60; // [rsp+38h] [rbp-140h] BYREF
  __int64 v61; // [rsp+40h] [rbp-138h] BYREF
  SIZE_T v62; // [rsp+48h] [rbp-130h] BYREF
  __int64 v63; // [rsp+50h] [rbp-128h]
  _QWORD v64[3]; // [rsp+60h] [rbp-118h] BYREF
  _BYTE v65[32]; // [rsp+78h] [rbp-100h] BYREF
  __int64 v66; // [rsp+98h] [rbp-E0h]
  __m128i BackTrace[13]; // [rsp+A0h] [rbp-D8h] BYREF
  char v68; // [rsp+188h] [rbp+10h]
  ULONG v69; // [rsp+190h] [rbp+18h]

  v69 = a3;
  Tag[3] = a9;
  v63 = *(_QWORD *)(SGDGetSessionState() + 24);
  v12 = 4LL;
  if ( a2 == 2 )
  {
    v58 = a8 & 0x3100300;
    inserted = 0LL;
    v69 = 0;
    v14 = a5;
    if ( !a5 )
    {
      return 0LL;
    }
    v15 = a7;
    if ( !a7 )
    {
      return 0LL;
    }
    v16 = a6;
    if ( !a6 )
    {
      return 0LL;
    }
    goto LABEL_5;
  }
  if ( a2 != 1 )
  {
    if ( a2 != 4 && a2 != 8 && a2 != 16 )
    {
      return 0LL;
    }
    v58 = a8 & 0x3100100 | 0x200;
    inserted = 0LL;
    v69 = 0;
    if ( a2 != 16 )
    {
      if ( a2 == 4 )
      {
        v14 = 255;
        v16 = 65280;
        v15 = 16711680;
      }
      else
      {
        v14 = 16711680;
        v16 = 65280;
        v15 = 255;
      }
LABEL_5:
      v12 = 52LL;
      goto LABEL_6;
    }
LABEL_75:
    v15 = a7;
    v16 = a6;
    v14 = a5;
LABEL_6:
    v17 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(SGDGetSessionState() + 24) + 6504LL) + 8LL);
    if ( v17 )
    {
      v18 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v17 + 48));
    }
    else
    {
      v18 = 0LL;
    }
    *(_QWORD *)this = v18;
    if ( !v18 )
    {
      return 0LL;
    }
    if ( (_DWORD)v12 )
    {
      Tag[0] = 1819304263;
      v61 = 260LL;
      v19 = gpLeakTrackingAllocator;
      v62 = v12;
      v20 = *(_DWORD *)gpLeakTrackingAllocator;
      if ( !*(_DWORD *)gpLeakTrackingAllocator )
      {
        Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, v12, 'lpaG');
        if ( Pool2 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)v19 + 14);
        }
        goto LABEL_13;
      }
      if ( v20 == 1 )
      {
        if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x6C706147u)
          && v12 + 16 >= v12 )
        {
          v56 = ExAllocatePool2((POOL_FLAGS)(v61 & 0xFFFFFFFFFFFFFFFDuLL), v12 + 16, Tag[0]);
          Pool2 = (__int64)v56;
          if ( v56 )
          {
            _InterlockedIncrement64((volatile signed __int64 *)v19 + 14);
            *v56 = 1819304263LL;
            Pool2 = (__int64)(v56 + 2);
            if ( v56 != (_QWORD *)-16LL )
            {
LABEL_13:
              inserted = 0LL;
              goto LABEL_14;
            }
          }
          NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
            *((NSInstrumentation::CPointerHashTable **)v19 + 1),
            0x6C706147uLL);
          inserted = 0LL;
LABEL_14:
          *(_QWORD *)(*(_QWORD *)this + 128LL) = Pool2;
          if ( !*(_QWORD *)(*(_QWORD *)this + 128LL) )
          {
LABEL_125:
            XEPALOBJ::FreePaletteMemory(this);
            return 0LL;
          }
          *(_DWORD *)(*(_QWORD *)this + 24LL) = v58 | a2;
          *(_DWORD *)(*(_QWORD *)this + 28LL) = v69;
          *(_DWORD *)(*(_QWORD *)this + 32LL) = _InterlockedIncrement((volatile signed __int32 *)(v63 + 3848));
          *(_QWORD *)(*(_QWORD *)this + 40LL) = 0LL;
          *(_QWORD *)(*(_QWORD *)this + 48LL) = 0LL;
          *(_DWORD *)(*(_QWORD *)this + 60LL) = 0;
          *(_DWORD *)(*(_QWORD *)this + 56LL) = 0;
          *(_QWORD *)(*(_QWORD *)this + 72LL) = 0LL;
          *(_QWORD *)(*(_QWORD *)this + 80LL) = 0LL;
          *(_QWORD *)(*(_QWORD *)this + 88LL) = 0LL;
          *(_DWORD *)(*(_QWORD *)this + 36LL) = 0;
          *(_QWORD *)(*(_QWORD *)this + 104LL) = 0LL;
          *(_QWORD *)(*(_QWORD *)this + 120LL) = *(_QWORD *)this;
          *(_QWORD *)(*(_QWORD *)this + 112LL) = *(_QWORD *)(*(_QWORD *)this + 128LL);
          if ( a2 == 2 )
          {
            goto LABEL_16;
          }
          v49 = a2 - 1;
          if ( v49 )
          {
            v50 = v49 - 3;
            if ( !v50 || v50 == 4 )
            {
LABEL_16:
              **(_DWORD **)(*(_QWORD *)this + 112LL) = v14;
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)this + 112LL) + 4LL) = v16;
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)this + 112LL) + 8LL) = v15;
              if ( v14 == 255 && v16 == 65280 && v15 == 16711680 )
              {
                *(_DWORD *)(*(_QWORD *)this + 24LL) |= 4u;
              }
              else if ( v14 == 63488 && v16 == 2016 && v15 == 31 )
              {
                *(_DWORD *)(*(_QWORD *)this + 24LL) |= 0x400000u;
              }
              else if ( v14 == 31744 && v16 == 992 && v15 == 31 )
              {
                *(_DWORD *)(*(_QWORD *)this + 24LL) |= 0x200000u;
              }
              v22 = *(_DWORD **)(*(_QWORD *)this + 112LL);
              for ( i = 0; (v14 & 1) == 0; ++i )
              {
                v14 >>= 1;
              }
              v24 = i;
              do
              {
                v25 = v24;
                v14 >>= 1;
                ++v24;
              }
              while ( (v14 & 1) != 0 );
              v26 = v24 - i;
              v22[9] = v26;
              if ( v26 > 8 )
              {
                i = v25 - 7;
              }
              v22[6] = i;
              v27 = 8;
              if ( v26 > 8 )
              {
                v28 = 0;
              }
              else
              {
                v28 = 8 - v26;
              }
              v22[3] = v28;
              v29 = *(_DWORD **)(*(_QWORD *)this + 112LL);
              for ( j = 0; (v16 & 1) == 0; ++j )
              {
                v16 >>= 1;
              }
              v31 = j;
              do
              {
                v32 = v31;
                v16 >>= 1;
                ++v31;
              }
              while ( (v16 & 1) != 0 );
              v33 = v31 - j;
              v29[10] = v33;
              if ( v33 > 8 )
              {
                j = v32 - 7;
              }
              v29[7] = j;
              v34 = 16;
              if ( v33 <= 8 )
              {
                v27 = 16 - v33;
              }
              v29[4] = v27;
              v35 = *(_DWORD **)(*(_QWORD *)this + 112LL);
              for ( k = 0; (v15 & 1) == 0; ++k )
              {
                v15 >>= 1;
              }
              v37 = k;
              do
              {
                v38 = v37;
                v15 >>= 1;
                ++v37;
              }
              while ( (v15 & 1) != 0 );
              v39 = v37 - k;
              v35[11] = v39;
              if ( v39 > 8 )
              {
                k = v38 - 7;
              }
              v35[8] = k;
              if ( v39 <= 8 )
              {
                v34 = 24 - v39;
              }
              v35[5] = v34;
            }
          }
          else
          {
            v51 = *(_DWORD **)(*(_QWORD *)this + 112LL);
            v52 = a4;
            if ( a4 )
            {
              for ( m = 0; ; ++m )
              {
                Tag[2] = m;
                if ( m >= v69 )
                {
                  break;
                }
                v55 = *v52++;
                *v51++ = v55;
                v64[2] = v51;
              }
              v40 = 4;
              v41 = a9;
LABEL_44:
              v42 = *(_QWORD *)this;
              if ( *(_DWORD *)(*(_QWORD *)this + 28LL) )
              {
                v45 = 2;
                v40 = 1;
LABEL_49:
                *(_DWORD *)(v42 + 100) = v40;
                *(_DWORD *)(*(_QWORD *)this + 96LL) = v45;
                HmgInsertObjectHelper::HmgInsertObjectHelper((HmgInsertObjectHelper *)v65);
                v46 = *(_QWORD *)this;
                if ( !v66 )
                {
                  v47 = 11;
                  if ( !v41 )
                  {
                    v47 = 3;
                  }
                  inserted = HmgInsertObjectInternal(*(void **)this, v47, 8);
                  if ( inserted )
                  {
                    v66 = v46;
                  }
                }
                HmgInsertObjectHelper::~HmgInsertObjectHelper((HmgInsertObjectHelper *)v65);
                if ( inserted )
                {
                  return 1LL;
                }
                goto LABEL_125;
              }
              v43 = *(_DWORD *)(v42 + 24);
              if ( (v43 & 2) == 0 )
              {
                if ( (v43 & 8) != 0 )
                {
                  v40 = 6;
                }
                else
                {
                  v40 = 8 - ((v43 & 0x10) != 0);
                }
                goto LABEL_48;
              }
              v44 = *(_DWORD **)(v42 + 112);
              if ( v44[2] == 31 )
              {
                if ( v44[1] == 2016 && *v44 == 63488 )
                {
                  v40 = 3;
                  goto LABEL_48;
                }
                if ( v44[1] == 992 && *v44 == 31744 )
                {
                  goto LABEL_48;
                }
              }
              v40 = 5;
LABEL_48:
              v45 = v40;
              goto LABEL_49;
            }
            for ( n = 0; n < v69; ++n )
            {
              *v51++ = 0;
            }
          }
          v40 = 4;
          v41 = a9;
          goto LABEL_44;
        }
      }
      else if ( v20 == 2 )
      {
        v60 = 0LL;
        if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1819304263, &v60) )
        {
          v64[0] = &v61;
          v64[1] = Tag;
          Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                             (__int64)v19,
                             (__int64)v64,
                             &v62);
          inserted = 0LL;
          goto LABEL_14;
        }
        v68 = 0;
        if ( v12 < 0x1000 || (v12 & 0xFFF) != 0 )
        {
          v68 = 1;
          v12 += 16LL;
          v62 = v12;
        }
        Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, v12, v57);
        if ( Pool2 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)v19 + 16);
          NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
          if ( v68 && (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
          {
            if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                   (__int64)v19,
                   (unsigned __int64 *)Pool2,
                   v60,
                   BackTrace) )
            {
              Pool2 += 16LL;
              inserted = 0LL;
              goto LABEL_14;
            }
          }
          else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                      (__int64)v19,
                      Pool2,
                      v60,
                      BackTrace) )
          {
            inserted = 0LL;
            goto LABEL_14;
          }
          _InterlockedIncrement64((volatile signed __int64 *)v19 + 17);
          _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
        }
      }
      inserted = 0LL;
    }
    Pool2 = 0LL;
    goto LABEL_14;
  }
  v12 = 4 * a3 + 4;
  v58 = a8 & 0x3102F00;
  if ( a3 )
  {
    inserted = 0LL;
    goto LABEL_75;
  }
  return 0LL;
}
