/*
 * XREFs of ??1FEED_LIST_APP_INFO@CSlideshowSourceManager@Personalization@SystemSettings@@QEAA@XZ @ 0x180123EF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Personalization::CSlideshowSourceManager::FEED_LIST_APP_INFO::~FEED_LIST_APP_INFO(
        SystemSettings::Personalization::CSlideshowSourceManager::FEED_LIST_APP_INFO *this)
{
  HSTRING v2; // rcx
  HSTRING v3; // rcx

  v2 = (HSTRING)*((_QWORD *)this + 2);
  if ( v2 )
    WindowsDeleteString(v2);
  v3 = (HSTRING)*((_QWORD *)this + 1);
  if ( v3 )
    WindowsDeleteString(v3);
  if ( *(_QWORD *)this )
    WindowsDeleteString(*(HSTRING *)this);
}
