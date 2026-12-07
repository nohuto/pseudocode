/*
 * XREFs of ??_GCLocalMmcssWorkQueue@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLocalMmcssWorkQueue@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CLocalMmcssWorkQueue *__fastcall CLocalMmcssWorkQueue::`scalar deleting destructor'(
        CLocalMmcssWorkQueue *this,
        char a2)
{
  CLocalMmcssWorkQueue::~CLocalMmcssWorkQueue(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
