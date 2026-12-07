/*
 * XREFs of ??_EStreamResourceConsumer@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1StreamResourceConsumer@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

StreamResourceConsumer *__fastcall StreamResourceConsumer::`vector deleting destructor'(
        StreamResourceConsumer *this,
        char a2)
{
  StreamResourceConsumer::~StreamResourceConsumer(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xA8);
  }
  return this;
}
