/*
 * XREFs of ??_E?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@UEAAPEAXI@Z @ 0x180221080
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@UEAA@XZ @ 0x18006CC08 (--1-$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

_QWORD *__fastcall cereal::OutputArchive<cereal::JSONOutputArchive,0>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  cereal::OutputArchive<cereal::JSONOutputArchive,0>::~OutputArchive<cereal::JSONOutputArchive,0>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
