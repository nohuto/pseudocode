/*
 * XREFs of ??_G?$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

__int64 *__fastcall cereal::InputArchive<cereal::JSONInputArchive,0>::`scalar deleting destructor'(
        __int64 *Block,
        char a2)
{
  cereal::InputArchive<cereal::JSONInputArchive,0>::~InputArchive<cereal::JSONInputArchive,0>(Block);
  if ( (a2 & 1) != 0 )
  {
    operator delete(Block);
  }
  return Block;
}
