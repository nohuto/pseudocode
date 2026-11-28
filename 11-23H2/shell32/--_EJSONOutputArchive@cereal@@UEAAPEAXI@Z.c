/*
 * XREFs of ??_EJSONOutputArchive@cereal@@UEAAPEAXI@Z @ 0x18027F8F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1JSONOutputArchive@cereal@@UEAA@XZ @ 0x1800800CC (--1JSONOutputArchive@cereal@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

cereal::JSONOutputArchive *__fastcall cereal::JSONOutputArchive::`vector deleting destructor'(
        cereal::JSONOutputArchive *this,
        char a2)
{
  cereal::JSONOutputArchive::~JSONOutputArchive(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
