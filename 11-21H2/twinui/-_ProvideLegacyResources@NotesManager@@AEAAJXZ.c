/*
 * XREFs of ?_ProvideLegacyResources@NotesManager@@AEAAJXZ @ 0x1802E81B0
 * Callers:
 *     ?_OnViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802E7BFC (-_OnViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006279C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e7f9994aef42071d61dab87e386fbc98___ @ 0x1800B7EC0 (Windows--Internal--ComTaskPool--QueueTask__lambda_e7f9994aef42071d61dab87e386fbc98___.c)
 */

__int64 __fastcall NotesManager::_ProvideLegacyResources(NotesManager *this)
{
  __int64 v2; // rcx
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF
  NotesManager *v5; // [rsp+38h] [rbp+10h] BYREF

  if ( !_interlockedbittestandset((volatile signed __int32 *)this + 66, 0) )
  {
    v4 = 0;
    if ( SHRegGetDWORD(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\PenWorkspace\\Notes",
           (const WCHAR *)L"LegacyStickyNotesResourcesCopied",
           &v4) == -2147024894
      || v4 )
    {
      v5 = this;
      Windows::Internal::ComTaskPool::QueueTask__lambda_e7f9994aef42071d61dab87e386fbc98___(v2, &v5);
    }
  }
  return 0LL;
}
