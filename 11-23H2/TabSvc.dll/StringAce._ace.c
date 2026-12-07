/*
 * XREFs of ?_ace@StringAce@@YAPEAGPEBG00@Z
 * Callers:
 *     ?Allow@StringAce@@YAPEAGPEBGK@Z
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?Append@StringBuffer@@QEAAJPEBG@Z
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
  {
    return 0LL;
  }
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
