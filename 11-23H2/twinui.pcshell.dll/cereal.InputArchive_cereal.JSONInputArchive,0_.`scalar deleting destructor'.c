/*
 * XREFs of ??_G?$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void *__fastcall cereal::InputArchive<cereal::JSONInputArchive,0>::`scalar deleting destructor'(void *a1, char a2)
{
  cereal::InputArchive<cereal::JSONInputArchive,0>::~InputArchive<cereal::JSONInputArchive,0>((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1);
  }
  return a1;
}
