/*
 * XREFs of ?_ace@StringAce@@YAPEAGPEBG00@Z @ 0x18001353C
 * Callers:
 *     ?Allow@StringAce@@YAPEAGPEBGK@Z @ 0x1800132F4 (-Allow@StringAce@@YAPEAGPEBGK@Z.c)
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x18001CB98 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 * Callees:
 *     ?Append@StringBuffer@@QEAAJPEBG@Z @ 0x18000E210 (-Append@StringBuffer@@QEAAJPEBG@Z.c)
 *     ??3@YAXPEAX@Z @ 0x18000FFE8 (--3@YAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int16 *__fastcall StringAce::_ace(
        StringAce *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  void *Block; // [rsp+20h] [rbp-10h] BYREF
  int v8; // [rsp+28h] [rbp-8h]
  int v9; // [rsp+2Ch] [rbp-4h]

  if ( !a2 || !a3 )
    return 0LL;
  Block = 0LL;
  v8 = 0;
  v9 = 0;
  if ( (int)StringBuffer::Append((StringBuffer *)&Block, L"(") < 0
    || (int)StringBuffer::Append((StringBuffer *)&Block, L"A") < 0
    || (int)StringBuffer::Append((StringBuffer *)&Block, L";;") < 0
    || (int)StringBuffer::Append((StringBuffer *)&Block, a3) < 0
    || (int)StringBuffer::Append((StringBuffer *)&Block, L";;;") < 0
    || (int)StringBuffer::Append((StringBuffer *)&Block, a2) < 0
    || (int)StringBuffer::Append((StringBuffer *)&Block, L")") < 0 )
  {
    operator delete(Block);
    return 0LL;
  }
  operator delete(0LL);
  return (unsigned __int16 *)Block;
}
