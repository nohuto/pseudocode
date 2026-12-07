/*
 * XREFs of LogDiagSDC
 * Callers:
 *     DrvSetDisplayConfig
 *     NtUserSetDisplayConfig
 *     xxxUserSetDisplayConfig
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DrvDxgkLogCodePointPacket
 *     memcmp
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 */

void __fastcall LogDiagSDC(
        unsigned int a1,
        __int64 a2,
        int a3,
        int a4,
        int a5,
        int a6,
        __int64 a7,
        char a8,
        _DWORD *a9)
{
  __int64 v10; // r14
  unsigned __int64 v11; // r15
  NSInstrumentation::CLeakTrackingAllocator *v12; // rbx
  int v13; // eax
  __int64 Pool2; // rdi
  int v15; // edx
  int v16; // r8d
  __int64 v17; // rcx
  __int64 DxgkWin32kInterface; // rax
  _QWORD *v19; // rax
  ULONG v20; // edx
  SIZE_T v21; // r10
  POOL_FLAGS v22; // r11
  char v23; // r12
  int v24; // ebx
  __int64 v25; // r8
  _QWORD *v26; // rdx
  __int64 v27; // rax
  ULONG Tag; // [rsp+20h] [rbp-E0h] BYREF
  int v29; // [rsp+28h] [rbp-D8h]
  int v30; // [rsp+2Ch] [rbp-D4h]
  unsigned __int64 v31[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v32; // [rsp+40h] [rbp-C0h] BYREF
  __m128i BackTrace[10]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 Buf1; // [rsp+F0h] [rbp-10h] BYREF

  v29 = a4;
  v30 = a3;
  v10 = a1;
  v11 = 200 * a1 + 88;
  if ( 200 * a1 == -88 )
  {
    goto LABEL_34;
  }
  v12 = gpLeakTrackingAllocator;
  Tag = 1936876615;
  v32 = 260LL;
  *(_QWORD *)&Buf1 = 200 * a1 + 88;
  v13 = *(_DWORD *)gpLeakTrackingAllocator;
  if ( !*(_DWORD *)gpLeakTrackingAllocator )
  {
    Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, (unsigned int)v11, 'srdG');
    if ( Pool2 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v12 + 14);
    }
    goto LABEL_5;
  }
  if ( v13 != 1 )
  {
    if ( v13 == 2 )
    {
      v31[0] = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1936876615, v31) )
      {
        v31[0] = (unsigned __int64)&v32;
        v31[1] = (unsigned __int64)&Tag;
        Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                           (__int64)v12,
                           (__int64)v31,
                           (SIZE_T *)&Buf1);
        goto LABEL_5;
      }
      v23 = 0;
      if ( v11 < 0x1000 || (v11 & 0xFFF) != 0 )
      {
        v21 += 16LL;
        v23 = 1;
        *(_QWORD *)&Buf1 = v21;
      }
      Pool2 = (__int64)ExAllocatePool2(v22, v21, v20);
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v12 + 16);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
        if ( v23 && (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                 (__int64)v12,
                 (unsigned __int64 *)Pool2,
                 v31[0],
                 BackTrace) )
          {
            Pool2 += 16LL;
            goto LABEL_5;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                    (__int64)v12,
                    Pool2,
                    v31[0],
                    BackTrace) )
        {
          goto LABEL_5;
        }
        _InterlockedIncrement64((volatile signed __int64 *)v12 + 17);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
      }
    }
    goto LABEL_29;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x73726447u)
    || v11 + 16 <= v11 )
  {
LABEL_29:
    Pool2 = 0LL;
    goto LABEL_5;
  }
  v19 = ExAllocatePool2((POOL_FLAGS)(v32 & 0xFFFFFFFFFFFFFFFDuLL), v11 + 16, Tag);
  Pool2 = (__int64)v19;
  if ( !v19
    || (_InterlockedIncrement64((volatile signed __int64 *)v12 + 14),
        *v19 = 1936876615LL,
        Pool2 = (__int64)(v19 + 2),
        v19 == (_QWORD *)-16LL) )
  {
    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
      *((NSInstrumentation::CPointerHashTable **)v12 + 1),
      0x73726447uLL);
  }
LABEL_5:
  if ( !Pool2 )
  {
LABEL_34:
    WdLogSingleEntry1(6LL, v11);
    DrvDxgkLogCodePointPacket(3LL, v30, v29, a6);
    return;
  }
  *(_DWORD *)(Pool2 + 40) = 0;
  *(_QWORD *)(Pool2 + 32) = 0LL;
  v15 = v30;
  v16 = v29;
  *(_DWORD *)Pool2 = 47;
  *(_DWORD *)(Pool2 + 4) = v11;
  *(_QWORD *)(Pool2 + 8) = 0LL;
  *(_OWORD *)(Pool2 + 16) = 0LL;
  *(_DWORD *)(Pool2 + 60) = a5;
  *(_DWORD *)(Pool2 + 64) = a6;
  *(_DWORD *)(Pool2 + 72) = v15;
  *(_DWORD *)(Pool2 + 52) = v10;
  *(_DWORD *)(Pool2 + 68) = v16;
  v17 = (a2 == 0) | (a8 != 0 ? 8 : 0) | 2u;
  *(_DWORD *)(Pool2 + 48) = v17;
  if ( a9 )
  {
    v24 = v17 | (16 * (*a9 & 3));
    *(_DWORD *)(Pool2 + 48) = v24;
    Buf1 = 0LL;
    v17 = memcmp(&Buf1, a9 + 1, 0x10uLL) == 0 ? 0x40 : 0;
    *(_DWORD *)(Pool2 + 48) = v17 | v24;
  }
  *(_QWORD *)(Pool2 + 80) = a7;
  *(_DWORD *)(Pool2 + 76) = 200;
  if ( a2 && (_DWORD)v10 )
  {
    v17 = Pool2 + 104;
    v25 = v10;
    v26 = (_QWORD *)(a2 + 16);
    do
    {
      *(_QWORD *)(v17 - 16) = *(v26 - 2);
      *(_QWORD *)(v17 - 8) = *(v26 - 1);
      v27 = *v26;
      v26 += 27;
      *(_QWORD *)v17 = v27;
      *(_DWORD *)(v17 + 8) = *((_DWORD *)v26 - 52);
      *(_DWORD *)(v17 + 12) = *((_DWORD *)v26 - 51);
      *(_OWORD *)(v17 + 16) = *(_OWORD *)(v26 - 25);
      *(_OWORD *)(v17 + 32) = *(_OWORD *)(v26 - 23);
      *(_OWORD *)(v17 + 48) = *(_OWORD *)(v26 - 21);
      *(_DWORD *)(v17 + 64) = *((_DWORD *)v26 - 38);
      *(_DWORD *)(v17 + 68) = *((_DWORD *)v26 - 37);
      *(_QWORD *)(v17 + 72) = *(v26 - 18);
      *(_DWORD *)(v17 + 80) = *((_DWORD *)v26 - 34);
      *(_BYTE *)(v17 + 84) = *((_BYTE *)v26 - 132);
      *(_BYTE *)(v17 + 85) = *((_BYTE *)v26 - 131);
      *(_DWORD *)(v17 + 88) = *((_DWORD *)v26 - 32);
      *(_DWORD *)(v17 + 92) = *((_DWORD *)v26 - 31);
      *(_DWORD *)(v17 + 96) = *((_DWORD *)v26 - 30);
      *(_QWORD *)(v17 + 100) = *(_QWORD *)((char *)v26 - 116);
      *(_QWORD *)(v17 + 108) = *(_QWORD *)((char *)v26 - 108);
      *(_QWORD *)(v17 + 116) = *(_QWORD *)((char *)v26 - 100);
      *(_OWORD *)(v17 + 124) = *(_OWORD *)((char *)v26 - 92);
      *(_DWORD *)(v17 + 140) = *((_DWORD *)v26 - 19);
      *(_DWORD *)(v17 + 144) = *((_DWORD *)v26 - 18);
      *(_DWORD *)(v17 + 148) = *((_DWORD *)v26 - 17);
      *(_QWORD *)(v17 + 152) = *(v26 - 8);
      *(_QWORD *)(v17 + 160) = *(v26 - 7);
      *(_DWORD *)(v17 + 168) = *((_DWORD *)v26 - 12);
      *(_QWORD *)(v17 + 172) = *(_QWORD *)((char *)v26 - 36);
      *(_DWORD *)(v17 + 180) = *((_DWORD *)v26 - 5);
      v17 += 200LL;
      --v25;
    }
    while ( v25 );
  }
  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v17);
  (*(void (__fastcall **)(__int64))(DxgkWin32kInterface + 304))(Pool2);
  NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)Pool2);
}
