/*
 * XREFs of ??_GCHybridPropertyStore@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CHybridPropertyStore@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CHybridPropertyStore *__fastcall CHybridPropertyStore::`scalar deleting destructor'(
        CHybridPropertyStore *this,
        char a2)
{
  CHybridPropertyStore::~CHybridPropertyStore(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
