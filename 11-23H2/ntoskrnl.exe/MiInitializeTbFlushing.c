/*
 * XREFs of MiInitializeTbFlushing
 * Callers:
 *     MiInitSystem
 * Callees:
 *     KeGetTbSize
 *     MiInitializeTbFlush
 */

char MiInitializeTbFlushing()
{
  unsigned __int64 TbSize; // rbx
  char result; // al

  TbSize = KeGetTbSize();
  if ( !TbSize )
  {
    TbSize = 2048LL;
  }
  qword_140C65C50 = -1LL;
  result = MiInitializeTbFlush(TbSize);
  if ( qword_140C65C50 == TbSize && TbSize != 2048 )
  {
    qword_140C65C50 = -1LL;
    return MiInitializeTbFlush(0x800uLL);
  }
  return result;
}
