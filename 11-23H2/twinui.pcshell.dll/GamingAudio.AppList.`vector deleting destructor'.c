/*
 * XREFs of ??_EAppList@GamingAudio@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1AppList@GamingAudio@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

GamingAudio::AppList *__fastcall GamingAudio::AppList::`vector deleting destructor'(
        GamingAudio::AppList *this,
        char a2)
{
  GamingAudio::AppList::~AppList(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
