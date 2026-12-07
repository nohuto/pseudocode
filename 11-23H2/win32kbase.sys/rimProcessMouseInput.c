/*
 * XREFs of rimProcessMouseInput
 * Callers:
 *     rimProcessDeviceBufferAndStartRead
 * Callees:
 *     rimStackAttachAndProcessInput
 */

void __fastcall rimProcessMouseInput(__int64 a1, unsigned __int64 a2)
{
  int v3; // eax

  if ( (*(_QWORD *)(a1 + 832) || *(_DWORD *)(a1 + 1056))
    && (v3 = *(_DWORD *)(a2 + 184), (v3 & 0x2000) != 0)
    && (v3 & 0x80000) != 0
    && (v3 & 0x1000000) == 0 )
  {
    if ( (v3 & 0x400000) == 0 )
    {
      *(_DWORD *)(a2 + 184) = v3 | 0x400000;
      ZwSetEvent(*(HANDLE *)(a1 + 344), 0LL);
    }
    *(_BYTE *)(a1 + 776) = 1;
  }
  else
  {
    rimStackAttachAndProcessInput(a1, a2, (_QWORD *)(a2 + 468), (__m128i *)(a2 + 256), 0);
  }
}
