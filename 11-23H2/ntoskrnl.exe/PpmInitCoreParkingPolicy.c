/*
 * XREFs of PpmInitCoreParkingPolicy
 * Callers:
 *     PoInitSystem
 * Callees:
 *     <none>
 */

_BYTE *PpmInitCoreParkingPolicy()
{
  __int64 v0; // rcx
  _BYTE *result; // rax

  v0 = 2LL;
  byte_140C395B4 = 100;
  byte_140C3976C = 100;
  result = &unk_140C3976E;
  do
  {
    *(result - 440) = 100;
    *result = 100;
    *(result - 461) = 0;
    *(result - 21) = 0;
    ++result;
    --v0;
  }
  while ( v0 );
  word_140C395A8 = 0;
  word_140C39760 = 0;
  dword_140C395B0 = 1;
  dword_140C39768 = 1;
  dword_140C395AC = 1;
  dword_140C39764 = 1;
  word_140C395A4 = 24902;
  word_140C3975C = 24902;
  byte_140C395A6 = 20;
  byte_140C3975E = 20;
  word_140C396DC = 0;
  word_140C39894 = 0;
  byte_140C396DE = 0;
  byte_140C39896 = 0;
  return result;
}
