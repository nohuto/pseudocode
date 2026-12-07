/*
 * XREFs of ?GetCurrentPadding@CCrossProcessBaseEndpoint@@UEAAXPEA_JPEAUAE_CURRENT_POSITION@@@Z
 * Callers:
 *     ?GetCurrentPadding@CCrossProcessBaseClientEndpoint@@UEAAJPEAI@Z
 * Callees:
 *     ?IsValidOffset@CCrossProcessBaseEndpoint@@IEAA_N_J@Z
 *     McTemplateU0pqxxxx_EventWriteTransfer
 *     McTemplateU0pqxxxxffff_EventWriteTransfer
 */

void __fastcall CCrossProcessBaseEndpoint::GetCurrentPadding(
        CCrossProcessBaseEndpoint *this,
        __int64 *a2,
        struct AE_CURRENT_POSITION *a3,
        __int64 a4)
{
  __int64 v4; // r8
  signed __int64 v7; // rsi
  CCrossProcessBaseEndpoint *v8; // rbp
  signed __int64 v9; // rbx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned int v14; // edi
  int v15; // r8d
  __int64 v16; // rax
  __int64 v17; // rdx
  double v18; // xmm1_8
  __int64 v19; // rcx

  v4 = *((_QWORD *)this + 8);
  v7 = _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 16), 0LL, 0LL);
  v8 = (CCrossProcessBaseEndpoint *)((char *)this - 8);
  v9 = _InterlockedCompareExchange64((volatile signed __int64 *)(*((_QWORD *)this + 8) + 24LL), 0LL, 0LL);
  if ( CCrossProcessBaseEndpoint::IsValidOffset((CCrossProcessBaseEndpoint *)((char *)this - 8), v7, v4, a4)
    && CCrossProcessBaseEndpoint::IsValidOffset(v8, v9, v10, v11) )
  {
    if ( v7 >= v9 )
    {
      v14 = v7 - v9;
    }
    else
    {
      if ( (byte_1400D09C1 & 4) != 0 )
      {
        McTemplateU0pqxxxx_EventWriteTransfer(v13, v12, (__int64)v8, 4, 0, v7, v9, 0);
      }
      v14 = 0;
      ShipAssert(65537LL, 0LL);
    }
    if ( (byte_1400D09C1 & 4) != 0 )
    {
      McTemplateU0pqxxxx_EventWriteTransfer(
        v9 / *((unsigned int *)this + 20),
        v7 % *((unsigned int *)this + 20),
        (__int64)v8,
        3,
        0,
        v7 / *((unsigned int *)this + 20),
        v9 / *((unsigned int *)this + 20),
        v14 / *((_DWORD *)this + 20));
    }
    HIDWORD(v17) = 0;
    v15 = v14 / *((_DWORD *)this + 20);
    v16 = *((_QWORD *)this + 9);
    LODWORD(v17) = *(_DWORD *)(v16 + 188) % (unsigned int)*(unsigned __int16 *)(v16 + 192);
    v18 = (double)v15
        * 10000000.0
        / (double)(int)(*(_DWORD *)(v16 + 188) / (unsigned int)*(unsigned __int16 *)(v16 + 192))
        + 0.5;
    v19 = (unsigned int)(int)v18;
    *a2 = v19;
    if ( (byte_1400D09C1 & 4) != 0 )
    {
      McTemplateU0pqxxxxffff_EventWriteTransfer(v19, v17, 0LL, 100, v7, v9, (int)v18, v15, 0, 0, 0, 0);
    }
  }
  else
  {
    *a2 = 0LL;
  }
}
