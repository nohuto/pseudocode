/*
 * XREFs of ??_EJSONOutputArchive@cereal@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1JSONOutputArchive@cereal@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

cereal::JSONOutputArchive *__fastcall cereal::JSONOutputArchive::`vector deleting destructor'(
        cereal::JSONOutputArchive *this,
        char a2)
{
  cereal::JSONOutputArchive::~JSONOutputArchive(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
