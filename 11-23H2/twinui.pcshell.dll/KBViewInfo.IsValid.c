/*
 * XREFs of ?IsValid@KBViewInfo@@QEBA_NXZ
 * Callers:
 *     ?FindFrameWrapper@TouchKeyboardExperienceManager@@AEAAJPEAUIApplicationFrame@@AEAV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z
 *     ?FindViewInfo@TouchKeyboardExperienceManager@@AEAAJIAEAV?$shared_ptr@UKBViewInfo@@@std@@@Z
 *     ?FindViewInfo@TouchKeyboardExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@AEAV?$shared_ptr@UKBViewInfo@@@std@@@Z
 *     ?GetApplicationViewIdIfExists@TouchKeyboardExperienceManager@@AEAA_NIAEAI@Z
 *     ?GetFirstViewTypeIfExists@TouchKeyboardExperienceManager@@AEAA_NIAEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@Z
 * Callees:
 *     ?GetFirstViewType@KBViewInfo@@QEBAIXZ
 */

char __fastcall KBViewInfo::IsValid(KBViewInfo *this)
{
  char v1; // dl
  __int64 v2; // rcx

  v1 = 0;
  if ( !*((_BYTE *)this + 32)
    && *((_BYTE *)this + 33)
    && (unsigned int)KBViewInfo::GetFirstViewType(this) != -1
    && *(_DWORD *)(v2 + 104) != -1 )
  {
    return 1;
  }
  return v1;
}
