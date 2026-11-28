/*
 * XREFs of ??_GJSONInputArchive@cereal@@UEAAPEAXI@Z @ 0x18027F900
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1JSONInputArchive@cereal@@UEAA@XZ @ 0x18027F034 (--1JSONInputArchive@cereal@@UEAA@XZ.c)
 */

cereal::JSONInputArchive *__fastcall cereal::JSONInputArchive::`scalar deleting destructor'(
        cereal::JSONInputArchive *this,
        char a2)
{
  cereal::JSONInputArchive::~JSONInputArchive(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
