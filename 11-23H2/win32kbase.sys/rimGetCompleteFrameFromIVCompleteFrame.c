/*
 * XREFs of rimGetCompleteFrameFromIVCompleteFrame
 * Callers:
 *     ?ivHandleTouchInputPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 * Callees:
 *     ?CompleteFrameFromContainer@RIM@InputTraceLogging@@SAXQEAURIMDEV@@PEBURIMCOMPLETEFRAME@@@Z
 *     ?CopyPointerFromContainer@RIM@InputTraceLogging@@SAXQEAURIMDEV@@AEBUtagPOINTEREVENTINT@@@Z
 *     ?StartFrameFromContainer@RIM@InputTraceLogging@@SAXQEAURIMDEV@@PEBURIMCOMPLETEFRAME@@@Z
 *     _guard_dispatch_icall_nop
 *     ConvertPointCoordinates
 *     memmove
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     Win32AllocPoolZInit
 */

__int64 __fastcall rimGetCompleteFrameFromIVCompleteFrame(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v3; // edi
  unsigned int v6; // ebx
  _QWORD *v7; // r12
  _DWORD *v8; // rax
  _DWORD *v9; // rsi
  _DWORD *v10; // rdi
  __int64 v11; // r14
  _QWORD *v12; // rax
  __int128 v13; // xmm6
  __int128 v14; // xmm7
  __int64 v15; // rax
  __int64 v16; // r14
  __int64 v17; // rax
  __int64 v18; // rdi
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // r12
  __m128i v22; // xmm2
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int64 v26; // rax
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rdx
  unsigned int v31; // ecx
  __int64 v32; // rdi
  __int64 v33; // r14
  __int64 v35; // rcx
  int v36; // eax
  unsigned int v37; // eax
  __int64 v38; // [rsp+28h] [rbp-89h]
  __int64 v39; // [rsp+30h] [rbp-81h]
  __int128 v40; // [rsp+38h] [rbp-79h] BYREF
  int v41[8]; // [rsp+48h] [rbp-69h] BYREF
  __int128 v42; // [rsp+68h] [rbp-49h]
  __int128 v43; // [rsp+78h] [rbp-39h]
  __int128 v44; // [rsp+88h] [rbp-29h]
  __int128 v45; // [rsp+98h] [rbp-19h]
  __int64 v46; // [rsp+A8h] [rbp-9h]
  int v47; // [rsp+118h] [rbp+67h]
  int v49; // [rsp+130h] [rbp+7Fh]

  v3 = *(_DWORD *)(a1 + 16);
  v6 = 0;
  *a3 = 0LL;
  v7 = a3;
  v8 = Win32AllocPoolZInit(v3, 0x66637352u);
  v9 = v8;
  if ( !v8 )
  {
    return v6;
  }
  *v8 = v3;
  v10 = (_DWORD *)(a1 + 176);
  if ( a2 )
  {
    if ( *v10 )
    {
      v11 = *(_QWORD *)(a2 + 24);
    }
    else
    {
      v11 = *(_QWORD *)(a2 + 16);
    }
  }
  else
  {
    v11 = 0LL;
  }
  v12 = v8 + 2;
  v38 = v11;
  v12[1] = v12;
  *v12 = v12;
  *v9 = *(_DWORD *)(a1 + 16);
  v9[6] = *(_DWORD *)(a1 + 20);
  v9[7] = *(_DWORD *)(a1 + 24);
  *((_OWORD *)v9 + 3) = *(_OWORD *)(a1 + 32);
  *((_OWORD *)v9 + 4) = *(_OWORD *)(a1 + 48);
  *((_OWORD *)v9 + 5) = *(_OWORD *)(a1 + 64);
  *((_OWORD *)v9 + 6) = *(_OWORD *)(a1 + 80);
  *((_OWORD *)v9 + 7) = *(_OWORD *)(a1 + 96);
  *((_OWORD *)v9 + 8) = *(_OWORD *)(a1 + 112);
  *((_OWORD *)v9 + 9) = *(_OWORD *)(a1 + 128);
  *((_OWORD *)v9 + 10) = *(_OWORD *)(a1 + 144);
  *((_OWORD *)v9 + 11) = *(_OWORD *)(a1 + 160);
  v39 = 0LL;
  v13 = 0LL;
  *((LARGE_INTEGER *)v9 + 15) = KeQueryPerformanceCounter(0LL);
  v14 = 0LL;
  v9[48] = *v10;
  v9[49] = *(_DWORD *)(a1 + 180);
  v9[50] = *(_DWORD *)(a1 + 184);
  *((_QWORD *)v9 + 26) = *(_QWORD *)(a1 + 192);
  *((_QWORD *)v9 + 29) = v9 + 60;
  *((_QWORD *)v9 + 4) = v11;
  if ( a2 )
  {
    v15 = *(_QWORD *)(a2 + 472);
    if ( v15 )
    {
      v13 = *(_OWORD *)(v15 + 176);
      v39 = *(_QWORD *)(a2 + 472);
      v14 = *(_OWORD *)(v15 + 160);
    }
  }
  InputTraceLogging::RIM::StartFrameFromContainer((struct RIMDEV *const)a2, (const struct RIMCOMPLETEFRAME *)v9);
  v16 = *(_QWORD *)(a1 + 216);
  v17 = 0LL;
  v47 = 0;
  if ( !*(_DWORD *)(a1 + 20) )
  {
LABEL_28:
    v30 = *((_QWORD *)v9 + 29);
    *((_QWORD *)v9 + 27) = v30;
    v31 = 192 * *(_DWORD *)(a1 + 20);
    v9[7] = *(_DWORD *)(a1 + 24);
    if ( *(_QWORD *)(a1 + 208) )
    {
      *((_QWORD *)v9 + 28) = v30 + v31;
    }
    v32 = *(_QWORD *)(a1 + 208);
    v33 = *((_QWORD *)v9 + 28);
    while ( v32 )
    {
      while ( 1 )
      {
        *(_DWORD *)v33 = *(_DWORD *)v32;
        *(_DWORD *)(v33 + 4) = *(_DWORD *)(v32 + 4);
        *(_QWORD *)(v33 + 8) = v33 + 24;
        memmove((void *)(v33 + 24), *(const void **)(v32 + 8), *(unsigned int *)(v32 + 4));
        v35 = 0LL;
        v36 = *(_DWORD *)(v32 + 4) + 7;
        *(_QWORD *)(v33 + 16) = 0LL;
        v37 = (v36 & 0xFFFFFFF8) + 24;
        if ( *(_QWORD *)(v32 + 16) )
        {
          v35 = v33 + v37;
          *(_QWORD *)(v33 + 16) = v35;
        }
        v32 = *(_QWORD *)(v32 + 16);
        v33 = v35;
        if ( !v35 )
        {
          break;
        }
        if ( !v32 )
        {
          goto LABEL_38;
        }
      }
      if ( !v32 )
      {
        break;
      }
LABEL_38:
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1547);
    }
    *v7 = v9;
    v6 = 1;
    InputTraceLogging::RIM::CompleteFrameFromContainer((struct RIMDEV *const)a2, (const struct RIMCOMPLETEFRAME *)v9);
    return v6;
  }
  while ( 1 )
  {
    v18 = 192 * v17;
    *(_DWORD *)(v18 + *((_QWORD *)v9 + 29)) = *(_DWORD *)v16;
    *(_WORD *)(v18 + *((_QWORD *)v9 + 29) + 8) = *(_WORD *)(v16 + 8);
    *(_WORD *)(v18 + *((_QWORD *)v9 + 29) + 10) = *(_WORD *)(v16 + 12);
    *(_DWORD *)(v18 + *((_QWORD *)v9 + 29) + 160) = *(_DWORD *)(v16 + 152);
    v19 = *((_QWORD *)v9 + 29);
    *(_DWORD *)(v18 + v19 + 164) = *(_DWORD *)(v16 + 156);
    v20 = *(_DWORD *)(v16 + 16);
    v49 = v20;
    if ( v20 == 2 || v20 == 5 )
    {
      v19 = *((_QWORD *)v9 + 29);
      *(_DWORD *)(v18 + v19 + 112) = *(_DWORD *)(v16 + 104);
      *(_DWORD *)(v18 + v19 + 116) = *(_DWORD *)(v16 + 108);
      *(_OWORD *)(v18 + v19 + 120) = *(_OWORD *)(v16 + 112);
      *(_OWORD *)(v18 + v19 + 136) = *(_OWORD *)(v16 + 128);
      *(_DWORD *)(v18 + v19 + 152) = *(_DWORD *)(v16 + 144);
      *(_DWORD *)(v18 + v19 + 156) = *(_DWORD *)(v16 + 148);
    }
    else if ( v20 == 3 )
    {
      v19 = *((_QWORD *)v9 + 29);
      *(_DWORD *)(v18 + v19 + 112) = *(_DWORD *)(v16 + 104);
      *(_DWORD *)(v18 + v19 + 116) = *(_DWORD *)(v16 + 108);
      *(_DWORD *)(v18 + v19 + 120) = *(_DWORD *)(v16 + 112);
      *(_DWORD *)(v18 + v19 + 124) = *(_DWORD *)(v16 + 116);
      *(_DWORD *)(v18 + v19 + 128) = *(_DWORD *)(v16 + 120);
      *(_DWORD *)(v18 + v19 + 132) = *(_DWORD *)(v16 + 124);
    }
    v21 = *((_QWORD *)v9 + 29);
    v22 = *(__m128i *)(v16 + 16);
    v23 = *(_OWORD *)(v16 + 48);
    v42 = *(_OWORD *)(v16 + 32);
    v24 = *(_OWORD *)(v16 + 64);
    v43 = v23;
    v25 = *(_OWORD *)(v16 + 80);
    v44 = v24;
    *(_QWORD *)&v24 = *(_QWORD *)(v16 + 96);
    *(_DWORD *)(v18 + v21 + 20) = v22.m128i_i32[1];
    *(_DWORD *)(v18 + v21 + 16) = _mm_cvtsi128_si32(v22);
    v45 = v25;
    *(_DWORD *)(v18 + v21 + 28) = _mm_srli_si128(v22, 8).m128i_i32[1];
    *(_QWORD *)(v18 + v21 + 32) = v38;
    *(_QWORD *)(v18 + v21 + 48) = *((_QWORD *)&v42 + 1);
    *(_QWORD *)(v18 + v21 + 64) = *((_QWORD *)&v43 + 1);
    v26 = *((_QWORD *)v9 + 29) + 16LL;
    v46 = v24;
    *(_QWORD *)&v40 = v18 + v26;
    if ( !qword_1C028EE48 || (int)qword_1C028EE48(v19, 2LL) < 0 )
    {
      return 0LL;
    }
    if ( !(qword_1C028EE50 ? qword_1C028EE50(v42, v40) : 0) )
    {
      return 0LL;
    }
    if ( v49 == 5 || !v39 )
    {
      *(_QWORD *)(v18 + v21 + 56) = v43;
      *(_QWORD *)(v18 + v21 + 72) = v44;
    }
    else
    {
      v28 = *(_QWORD *)(v18 + v21 + 48);
      v40 = v13;
      *(_OWORD *)v41 = v14;
      ConvertPointCoordinates(v28, v41, (int *)&v40, (_QWORD *)(v18 + v21 + 56));
      v29 = *(_QWORD *)(v18 + v21 + 64);
      *(_OWORD *)v41 = v13;
      v40 = v14;
      ConvertPointCoordinates(v29, (int *)&v40, v41, (_QWORD *)(v18 + v21 + 72));
    }
    *(_QWORD *)(v18 + v21 + 80) = *((_QWORD *)&v44 + 1);
    *(_OWORD *)(v18 + v21 + 88) = v45;
    *(_DWORD *)(v18 + v21 + 104) = v46;
    InputTraceLogging::RIM::CopyPointerFromContainer(
      (struct RIMDEV *const)a2,
      (const struct tagPOINTEREVENTINT *)(v18 + *((_QWORD *)v9 + 29) + 8LL));
    v16 += 176LL;
    v17 = (unsigned int)(v47 + 1);
    v47 = v17;
    if ( (unsigned int)v17 >= *(_DWORD *)(a1 + 20) )
    {
      v7 = a3;
      goto LABEL_28;
    }
  }
}
