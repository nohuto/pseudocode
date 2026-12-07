/*
 * XREFs of rimProcessKeyboardInput
 * Callers:
 *     rimProcessDeviceBufferAndStartRead
 * Callees:
 *     rimStackAttachAndProcessInput
 */

void __fastcall rimProcessKeyboardInput(__int64 a1, __m128i *a2)
{
  __int32 v3; // eax

  if ( (*(_QWORD *)(a1 + 832) || *(_DWORD *)(a1 + 1056))
    && (v3 = a2[11].m128i_i32[2], (v3 & 0x2000) != 0)
    && (v3 & 0x80000) != 0
    && (v3 & 0x1000000) == 0 )
  {
    if ( (v3 & 0x400000) == 0 )
    {
      a2[11].m128i_i32[2] = v3 | 0x400000;
      ZwSetEvent(*(HANDLE *)(a1 + 344), 0LL);
    }
    *(_BYTE *)(a1 + 776) = 1;
  }
  else
  {
    rimStackAttachAndProcessInput(a1, (unsigned __int64)a2, (__m128i *)a2[31].m128i_i64, a2 + 16, 0);
  }
}
