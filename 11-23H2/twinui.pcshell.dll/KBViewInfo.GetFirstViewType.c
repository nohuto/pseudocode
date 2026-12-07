/*
 * XREFs of ?GetFirstViewType@KBViewInfo@@QEBAIXZ
 * Callers:
 *     ?AnimateInputView@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@PEAUHWND__@@_N@Z
 *     ?GetFirstViewTypeIfExists@TouchKeyboardExperienceManager@@AEAA_NIAEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@Z
 *     ?IsValid@KBViewInfo@@QEBA_NXZ
 *     ?SetViewInfoCloakAndReportVisibilityChanged@TouchKeyboardExperienceManager@@AEAAXPEAUKBViewInfo@@_N@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall KBViewInfo::GetFirstViewType(KBViewInfo *this)
{
  if ( *((_QWORD *)this + 7) )
  {
    return *(unsigned int *)(**((_QWORD **)this + 6) + 16LL);
  }
  else
  {
    return 0xFFFFFFFFLL;
  }
}
