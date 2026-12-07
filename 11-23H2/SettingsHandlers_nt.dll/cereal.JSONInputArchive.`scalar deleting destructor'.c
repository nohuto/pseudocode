/*
 * XREFs of ??_GJSONInputArchive@cereal@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1JSONInputArchive@cereal@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

cereal::JSONInputArchive *__fastcall cereal::JSONInputArchive::`scalar deleting destructor'(
        cereal::JSONInputArchive *this,
        char a2)
{
  cereal::JSONInputArchive::~JSONInputArchive(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
