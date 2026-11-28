/*
 * XREFs of USBPORT_Core_AllocateAbortRequest @ 0x1C0010DA8
 * Callers:
 *     USBPORT_AxQueueAbortRequest @ 0x1C0010F24 (USBPORT_AxQueueAbortRequest.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_ReferenceEndpoint @ 0x1C0010668 (USBPORT_ReferenceEndpoint.c)
 */

_QWORD *__fastcall USBPORT_Core_AllocateAbortRequest(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  ULONG_PTR v6; // r14
  _QWORD *v10; // rdi
  __int64 Pool2; // rax
  _QWORD *v13; // rbx
  __m128i *v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rax
  __m128i v17; // xmm0
  __int16 v19; // ax
  __int64 v20; // rsi
  __int64 v21; // rax
  ULONG_PTR v22; // [rsp+20h] [rbp-38h]
  __int64 v23; // [rsp+60h] [rbp+8h] BYREF

  v6 = *(_QWORD *)(a1 + 64);
  v10 = 0LL;
  v23 = 0LL;
  USBPORT_AssertSig(v6, *(_DWORD *)v6, 0x4F444648u);
  Pool2 = ExAllocatePool2(64LL, 216LL, 1885500277LL);
  v13 = (_QWORD *)Pool2;
  if ( Pool2 )
  {
    LODWORD(v22) = 2018656833;
    if ( (USBPORT_ReferenceEndpoint(a1, a2, (int)&v23, Pool2, v22) & 0xC0000000) == 0xC0000000 )
    {
      ExFreePoolWithTag(v13, 0x70627375u);
    }
    else
    {
      v14 = (__m128i *)(v13 + 23);
      v13[15] = v23;
      v15 = a5;
      v13[14] = a2;
      v13[10] = v15;
      v16 = a6;
      v13[9] = a4;
      v13[11] = a3;
      v13[12] = v16;
      *((_DWORD *)v13 + 16) = 1483891297;
      v13[20] = v13 + 19;
      v13[19] = v13 + 19;
      *v13 = 0LL;
      v13[1] = 0LL;
      v13[2] = 0LL;
      v13[3] = 0LL;
      v13[4] = 0LL;
      v13[5] = 0LL;
      v13[6] = 0LL;
      v13[7] = 0LL;
      v13[13] = KeGetCurrentThread();
      v13[21] = 0LL;
      v10 = v13;
      *((_WORD *)v13 + 88) = *(_WORD *)(v6 + 1364);
      *((_WORD *)v13 + 89) = *(_WORD *)(v6 + 1366);
      if ( a3 )
      {
        *((_WORD *)v13 + 90) = *(_WORD *)(a3 + 140);
        v19 = *(_WORD *)(a3 + 142);
        v20 = a3 - (_QWORD)v13;
        *((_WORD *)v13 + 91) = v19;
        v21 = 16LL;
        do
        {
          v14->m128i_i16[0] = *(__int16 *)((char *)v14[4].m128i_i16 + v20);
          v14 = (__m128i *)((char *)v14 + 2);
          --v21;
        }
        while ( v21 );
      }
      else
      {
        *((_DWORD *)v13 + 45) = -1;
        v17 = _mm_shuffle_epi32(_mm_cvtsi32_si128(0x3F003Fu), 0);
        *v14 = v17;
        *(__m128i *)(v13 + 25) = v17;
      }
    }
  }
  return v10;
}
