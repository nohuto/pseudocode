/*
 * XREFs of ??_E?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

__int64 *__fastcall cereal::OutputArchive<cereal::JSONOutputArchive,0>::`vector deleting destructor'(
        __int64 *Block,
        char a2)
{
  cereal::OutputArchive<cereal::JSONOutputArchive,0>::~OutputArchive<cereal::JSONOutputArchive,0>(Block);
  if ( (a2 & 1) != 0 )
  {
    operator delete(Block);
  }
  return Block;
}
