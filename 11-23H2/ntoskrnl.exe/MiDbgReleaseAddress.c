/*
 * XREFs of MiDbgReleaseAddress
 * Callers:
 *     MiDbgCopyMemory
 * Callees:
 *     KeFlushSingleCurrentTb
 *     KeFlushSingleTb
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiGetLeafVa
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiRealVaToFlushType
 *     MiWritePteShadow
 */

void __fastcall MiDbgReleaseAddress(unsigned __int64 a1, __int64 *a2, char a3)
{
  __int64 v3; // rbx
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rax
  __int64 *v8; // rdi
  int v9; // ebp
  unsigned __int64 LeafVa; // rax
  unsigned int v11; // edx
  bool v12; // zf

  v3 = *a2;
  if ( !*a2 )
  {
    return;
  }
  if ( (unsigned int)MI_IS_PHYSICAL_ADDRESS(a1) )
  {
    v6 = (a1 >> 18) & 0x3FFFFFF8;
    v7 = 0xFFFFF6FB40000000uLL;
  }
  else
  {
    v6 = (a1 >> 9) & 0x7FFFFFFFF8LL;
    v7 = 0xFFFFF68000000000uLL;
  }
  v8 = (__int64 *)(v7 + v6);
  _InterlockedIncrement(&dword_140C68114);
  v9 = 0;
  if ( MiPteInShadowRange((unsigned __int64)v8) )
  {
    if ( MiPteHasShadow() )
    {
      v9 = 1;
      if ( HIBYTE(word_140C66DBC) )
      {
        goto LABEL_5;
      }
      v12 = (v3 & 1) == 0;
    }
    else
    {
      if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
      {
        goto LABEL_5;
      }
      v12 = (v3 & 1) == 0;
    }
    if ( !v12 )
    {
      v3 |= 0x8000000000000000uLL;
    }
  }
LABEL_5:
  *v8 = v3;
  if ( v9 )
  {
    MiWritePteShadow((__int64)v8);
  }
  _InterlockedDecrement(&dword_140C68114);
  LeafVa = MiGetLeafVa(a1);
  v11 = MiRealVaToFlushType(LeafVa);
  if ( (a3 & 4) != 0 )
  {
    KeFlushSingleCurrentTb(a1, v11);
  }
  else
  {
    KeFlushSingleTb(a1, v11, 2);
  }
}
